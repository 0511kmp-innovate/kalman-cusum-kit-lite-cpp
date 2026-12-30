#pragma once

#include <array>
#include <cstdint>
#include <stdexcept>
#include <string>

namespace sq {

struct ErrorDescriptor {
  std::uint32_t code;
  const char* key;
  const char* severity;
  bool retryable;
  const char* message;
};

inline constexpr std::array<ErrorDescriptor, 64> ERROR_CATALOG = {{
  ErrorDescriptor{
    2200U,
    "ERR_NON_FINITE_INPUT_S1_00",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Input contains NaN or Infinity [slot=0]"
  },
  ErrorDescriptor{
    2201U,
    "ERR_NEGATIVE_MAGNITUDE_S2_01",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Negative magnitude violates domain precondition [slot=1]"
  },
  ErrorDescriptor{
    2202U,
    "ERR_ZERO_DENOMINATOR_S3_02",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Denominator below clamped epsilon floor [slot=2]"
  },
  ErrorDescriptor{
    2203U,
    "ERR_EMPTY_IDENTIFIER_S4_03",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Identifier string is blank or whitespace-only [slot=3]"
  },
  ErrorDescriptor{
    2204U,
    "ERR_IDENTIFIER_TOO_LONG_S1_04",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Identifier exceeds maximum 256-byte limit [slot=4]"
  },
  ErrorDescriptor{
    2205U,
    "ERR_BATCH_CAPACITY_EXCEEDED_S2_05",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Batch queue reached configured MAX_BATCH_LIMIT [slot=5]"
  },
  ErrorDescriptor{
    2206U,
    "ERR_CACHE_EVICTED_LRU_S3_06",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Bounded LRU cache evicted oldest cold key [slot=6]"
  },
  ErrorDescriptor{
    2207U,
    "ERR_TOKEN_BUCKET_EMPTY_S4_07",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Monotonic token bucket exhausted burst allowance [slot=7]"
  },
  ErrorDescriptor{
    2208U,
    "ERR_CIRCUIT_BREAKER_OPEN_S1_08",
    "CRITICAL",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Downstream adapter isolated in OPEN state [slot=8]"
  },
  ErrorDescriptor{
    2209U,
    "ERR_DAG_CYCLE_DETECTED_S2_09",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Kahn topological sort detected contract cycle [slot=9]"
  },
  ErrorDescriptor{
    2210U,
    "ERR_IDEMPOTENCY_CONFLICT_S3_10",
    "WARN",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Duplicate request key diverged in payload digest [slot=10]"
  },
  ErrorDescriptor{
    2211U,
    "ERR_CHECKPOINT_HASH_MISMATCH_S4_11",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Hash-chained audit log verification failed [slot=11]"
  },
  ErrorDescriptor{
    2212U,
    "ERR_POLICY_EXPLICIT_DENY_S1_12",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Explicit deny rule overrides matching allow rule [slot=12]"
  },
  ErrorDescriptor{
    2213U,
    "ERR_EXPIRED_CAPABILITY_S2_13",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Authorization lease timestamp exceeded TTL [slot=13]"
  },
  ErrorDescriptor{
    2214U,
    "ERR_WATERMARK_REGRESSION_S3_14",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Monotonic stream watermark moved backwards beyond max skew [slot=14]"
  },
  ErrorDescriptor{
    2215U,
    "ERR_LEDGER_UNBALANCED_S4_15",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Double-entry debits and credits do not sum to zero [slot=15]"
  },
  ErrorDescriptor{
    2216U,
    "ERR_QUOTA_CEILING_REACHED_S1_16",
    "ERROR",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Allocated spend or byte quota ceiling reached [slot=16]"
  },
  ErrorDescriptor{
    2217U,
    "ERR_UNSUPPORTED_VERSION_S2_17",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Schema version incompatible with runtime parser [slot=17]"
  },
  ErrorDescriptor{
    2218U,
    "ERR_PAYLOAD_CORRUPT_CRC_S3_18",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) CRC32C integrity digest did not match frame header [slot=18]"
  },
  ErrorDescriptor{
    2219U,
    "ERR_INVALID_STATE_TRANSITION_S4_19",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Requested state machine transition is not declared [slot=19]"
  },
  ErrorDescriptor{
    2220U,
    "ERR_NON_FINITE_INPUT_S1_20",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Input contains NaN or Infinity [slot=20]"
  },
  ErrorDescriptor{
    2221U,
    "ERR_NEGATIVE_MAGNITUDE_S2_21",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Negative magnitude violates domain precondition [slot=21]"
  },
  ErrorDescriptor{
    2222U,
    "ERR_ZERO_DENOMINATOR_S3_22",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Denominator below clamped epsilon floor [slot=22]"
  },
  ErrorDescriptor{
    2223U,
    "ERR_EMPTY_IDENTIFIER_S4_23",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Identifier string is blank or whitespace-only [slot=23]"
  },
  ErrorDescriptor{
    2224U,
    "ERR_IDENTIFIER_TOO_LONG_S1_24",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Identifier exceeds maximum 256-byte limit [slot=24]"
  },
  ErrorDescriptor{
    2225U,
    "ERR_BATCH_CAPACITY_EXCEEDED_S2_25",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Batch queue reached configured MAX_BATCH_LIMIT [slot=25]"
  },
  ErrorDescriptor{
    2226U,
    "ERR_CACHE_EVICTED_LRU_S3_26",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Bounded LRU cache evicted oldest cold key [slot=26]"
  },
  ErrorDescriptor{
    2227U,
    "ERR_TOKEN_BUCKET_EMPTY_S4_27",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Monotonic token bucket exhausted burst allowance [slot=27]"
  },
  ErrorDescriptor{
    2228U,
    "ERR_CIRCUIT_BREAKER_OPEN_S1_28",
    "CRITICAL",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Downstream adapter isolated in OPEN state [slot=28]"
  },
  ErrorDescriptor{
    2229U,
    "ERR_DAG_CYCLE_DETECTED_S2_29",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Kahn topological sort detected contract cycle [slot=29]"
  },
  ErrorDescriptor{
    2230U,
    "ERR_IDEMPOTENCY_CONFLICT_S3_30",
    "WARN",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Duplicate request key diverged in payload digest [slot=30]"
  },
  ErrorDescriptor{
    2231U,
    "ERR_CHECKPOINT_HASH_MISMATCH_S4_31",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Hash-chained audit log verification failed [slot=31]"
  },
  ErrorDescriptor{
    2232U,
    "ERR_POLICY_EXPLICIT_DENY_S1_32",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Explicit deny rule overrides matching allow rule [slot=32]"
  },
  ErrorDescriptor{
    2233U,
    "ERR_EXPIRED_CAPABILITY_S2_33",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Authorization lease timestamp exceeded TTL [slot=33]"
  },
  ErrorDescriptor{
    2234U,
    "ERR_WATERMARK_REGRESSION_S3_34",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Monotonic stream watermark moved backwards beyond max skew [slot=34]"
  },
  ErrorDescriptor{
    2235U,
    "ERR_LEDGER_UNBALANCED_S4_35",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Double-entry debits and credits do not sum to zero [slot=35]"
  },
  ErrorDescriptor{
    2236U,
    "ERR_QUOTA_CEILING_REACHED_S1_36",
    "ERROR",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Allocated spend or byte quota ceiling reached [slot=36]"
  },
  ErrorDescriptor{
    2237U,
    "ERR_UNSUPPORTED_VERSION_S2_37",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Schema version incompatible with runtime parser [slot=37]"
  },
  ErrorDescriptor{
    2238U,
    "ERR_PAYLOAD_CORRUPT_CRC_S3_38",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) CRC32C integrity digest did not match frame header [slot=38]"
  },
  ErrorDescriptor{
    2239U,
    "ERR_INVALID_STATE_TRANSITION_S4_39",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Requested state machine transition is not declared [slot=39]"
  },
  ErrorDescriptor{
    2240U,
    "ERR_NON_FINITE_INPUT_S1_40",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Input contains NaN or Infinity [slot=40]"
  },
  ErrorDescriptor{
    2241U,
    "ERR_NEGATIVE_MAGNITUDE_S2_41",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Negative magnitude violates domain precondition [slot=41]"
  },
  ErrorDescriptor{
    2242U,
    "ERR_ZERO_DENOMINATOR_S3_42",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Denominator below clamped epsilon floor [slot=42]"
  },
  ErrorDescriptor{
    2243U,
    "ERR_EMPTY_IDENTIFIER_S4_43",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Identifier string is blank or whitespace-only [slot=43]"
  },
  ErrorDescriptor{
    2244U,
    "ERR_IDENTIFIER_TOO_LONG_S1_44",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Identifier exceeds maximum 256-byte limit [slot=44]"
  },
  ErrorDescriptor{
    2245U,
    "ERR_BATCH_CAPACITY_EXCEEDED_S2_45",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Batch queue reached configured MAX_BATCH_LIMIT [slot=45]"
  },
  ErrorDescriptor{
    2246U,
    "ERR_CACHE_EVICTED_LRU_S3_46",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Bounded LRU cache evicted oldest cold key [slot=46]"
  },
  ErrorDescriptor{
    2247U,
    "ERR_TOKEN_BUCKET_EMPTY_S4_47",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Monotonic token bucket exhausted burst allowance [slot=47]"
  },
  ErrorDescriptor{
    2248U,
    "ERR_CIRCUIT_BREAKER_OPEN_S1_48",
    "CRITICAL",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Downstream adapter isolated in OPEN state [slot=48]"
  },
  ErrorDescriptor{
    2249U,
    "ERR_DAG_CYCLE_DETECTED_S2_49",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Kahn topological sort detected contract cycle [slot=49]"
  },
  ErrorDescriptor{
    2250U,
    "ERR_IDEMPOTENCY_CONFLICT_S3_50",
    "WARN",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Duplicate request key diverged in payload digest [slot=50]"
  },
  ErrorDescriptor{
    2251U,
    "ERR_CHECKPOINT_HASH_MISMATCH_S4_51",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Hash-chained audit log verification failed [slot=51]"
  },
  ErrorDescriptor{
    2252U,
    "ERR_POLICY_EXPLICIT_DENY_S1_52",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Explicit deny rule overrides matching allow rule [slot=52]"
  },
  ErrorDescriptor{
    2253U,
    "ERR_EXPIRED_CAPABILITY_S2_53",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Authorization lease timestamp exceeded TTL [slot=53]"
  },
  ErrorDescriptor{
    2254U,
    "ERR_WATERMARK_REGRESSION_S3_54",
    "WARN",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Monotonic stream watermark moved backwards beyond max skew [slot=54]"
  },
  ErrorDescriptor{
    2255U,
    "ERR_LEDGER_UNBALANCED_S4_55",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Double-entry debits and credits do not sum to zero [slot=55]"
  },
  ErrorDescriptor{
    2256U,
    "ERR_QUOTA_CEILING_REACHED_S1_56",
    "ERROR",
    true,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Allocated spend or byte quota ceiling reached [slot=56]"
  },
  ErrorDescriptor{
    2257U,
    "ERR_UNSUPPORTED_VERSION_S2_57",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Schema version incompatible with runtime parser [slot=57]"
  },
  ErrorDescriptor{
    2258U,
    "ERR_PAYLOAD_CORRUPT_CRC_S3_58",
    "CRITICAL",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) CRC32C integrity digest did not match frame header [slot=58]"
  },
  ErrorDescriptor{
    2259U,
    "ERR_INVALID_STATE_TRANSITION_S4_59",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Requested state machine transition is not declared [slot=59]"
  },
  ErrorDescriptor{
    2260U,
    "ERR_NON_FINITE_INPUT_S1_60",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (State-space model) Input contains NaN or Infinity [slot=60]"
  },
  ErrorDescriptor{
    2261U,
    "ERR_NEGATIVE_MAGNITUDE_S2_61",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (Kalman kernels) Negative magnitude violates domain precondition [slot=61]"
  },
  ErrorDescriptor{
    2262U,
    "ERR_ZERO_DENOMINATOR_S3_62",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (adaptive noise) Denominator below clamped epsilon floor [slot=62]"
  },
  ErrorDescriptor{
    2263U,
    "ERR_EMPTY_IDENTIFIER_S4_63",
    "ERROR",
    false,
    "[012-adaptive-kalman-filter-and-cusum] (CUSUM detector) Identifier string is blank or whitespace-only [slot=63]"
  }
}};

class DomainError : public std::runtime_error {
public:
  DomainError(const std::string& key_prefix, const std::string& detail = "")
      : std::runtime_error(format_msg(key_prefix, detail)),
        key_(key_prefix),
        code_(lookup_code(key_prefix)) {}

  [[nodiscard]] const std::string& key() const noexcept { return key_; }
  [[nodiscard]] std::uint32_t code() const noexcept { return code_; }

private:
  static std::uint32_t lookup_code(const std::string& prefix) noexcept {
    for (const auto& entry : ERROR_CATALOG) {
      if (std::string(entry.key).rfind(prefix, 0) == 0) return entry.code;
    }
    return ERROR_CATALOG[0].code;
  }

  static std::string format_msg(const std::string& prefix, const std::string& detail) {
    for (const auto& entry : ERROR_CATALOG) {
      if (std::string(entry.key).rfind(prefix, 0) == 0) {
        return std::string("[") + entry.key + "] " + entry.message + (detail.empty() ? "" : " :: " + detail);
      }
    }
    return "[" + prefix + "] " + detail;
  }

  std::string key_;
  std::uint32_t code_;
};

}  // namespace sq
