#include <array>
#include <cassert>
#include <cmath>
#include <cstdint>
#include <iostream>
#include <limits>
#include <string>

#include "sq/stage1_schema.hpp"
#include "sq/stage2_dag.hpp"
#include "sq/stage2_policy.hpp"
#include "sq/stage2_quarantine.hpp"
#include "sq/stage3_journal.hpp"
#include "sq/stage3_kernel.hpp"
#include "sq/stage3_novel_engine.hpp"
#include "sq/stage3_orchestrator.hpp"
#include "sq/stage3_state_machine.hpp"
#include "sq/stage4_circuit_breaker.hpp"
#include "sq/stage4_exporter.hpp"
#include "sq/stage4_lru_cache.hpp"
#include "sq/stage4_telemetry.hpp"
#include "sq/stage4_token_bucket.hpp"

int run_test_domain_novel() {
  const auto k = sq::novel::kalman_step(0.0, 1.0, 10.0, 0.01, 0.1);
  assert(k.p_next < 1.0 && k.k_gain > 0.5);
  const auto tbl = sq::novel::maglev_table({"b0", "b1", "b2"}, 17U);
  assert(tbl.size() == 17U);
  return 0;
}

#ifndef SQ_COMBINED_TESTS
int main() {
  const int rc = run_test_domain_novel();
  std::cout << "run_test_domain_novel: PASS\n";
  return rc;
}
#endif
