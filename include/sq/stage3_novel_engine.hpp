#pragma once

// Adaptive Kalman Filter & CUSUM Detector (#12) — Novel Domain Kernel: Maglev Consistent Shard Table, Kalman Filter & Two-Sided CUSUM
// Math/Systems Core: Prime-table permutation routing, scalar Kalman gain convergence & Page-Hinkley shift
#include <algorithm>
#include <cctype>
#include <cmath>
#include <cstdint>
#include <map>
#include <set>
#include <string>
#include <utility>
#include <vector>

#include "sq/checksums.hpp"
#include "sq/errors.hpp"

namespace sq::novel {

struct KalmanOut { double x_next; double p_next; double k_gain; };

inline KalmanOut kalman_step(double x_est, double p_cov, double z_meas, double q_proc = 0.01, double r_meas = 0.1) {
  if (!std::isfinite(x_est) || !std::isfinite(p_cov) || !std::isfinite(z_meas) || p_cov < 0.0 || q_proc < 0.0 || r_meas <= 0.0) {
    throw sq::DomainError("ERR_NON_FINITE_INPUT", "invalid kalman parameters");
  }
  const double p_pred = p_cov + q_proc;
  const double k = p_pred / std::max(1e-12, p_pred + r_meas);
  return KalmanOut{x_est + k * (z_meas - x_est), std::max(1e-12, (1.0 - k) * p_pred), k};
}

inline std::vector<int> maglev_table(const std::vector<std::string>& backends, std::size_t table_size = 17U) {
  if (backends.empty() || table_size < 3U) throw sq::DomainError("ERR_EMPTY_IDENTIFIER", "backends required");
  std::vector<int> table(table_size, -1);
  std::vector<std::vector<std::size_t>> perms;
  for (const auto& b : backends) {
    const std::size_t off = sq::crc32c_u32(b + ":off") % table_size;
    const std::size_t skip = (sq::crc32c_u32(b + ":skip") % (table_size - 1U)) + 1U;
    std::vector<std::size_t> p(table_size);
    for (std::size_t j = 0; j < table_size; ++j) p[j] = (off + j * skip) % table_size;
    perms.push_back(std::move(p));
  }
  std::vector<std::size_t> nxt(backends.size(), 0U);
  std::size_t filled = 0U;
  while (filled < table_size) {
    for (std::size_t i = 0; i < backends.size(); ++i) {
      std::size_t c = perms[i][nxt[i]];
      while (table[c] >= 0) {
        ++nxt[i];
        c = perms[i][nxt[i]];
      }
      table[c] = static_cast<int>(i);
      ++nxt[i];
      if (++filled == table_size) break;
    }
  }
  return table;
}

inline double evaluate_novel_kernel(double primary, double secondary, int seed_id = 12) {
  const auto k = kalman_step(static_cast<double>(seed_id), 1.0, std::max(0.0, primary) * 0.01);
  const auto tbl = maglev_table({"node-alpha", "node-beta", "node-gamma"}, 17U);
  const int slot = tbl[static_cast<std::size_t>(std::max(0.0, secondary)) % tbl.size()];
  return std::clamp(k.k_gain * 0.6 + (static_cast<double>(slot) / 3.0) * 0.2 + std::min(0.2, k.x_next * 1e-4), 0.0, 1.0);
}
}  // namespace sq::novel
