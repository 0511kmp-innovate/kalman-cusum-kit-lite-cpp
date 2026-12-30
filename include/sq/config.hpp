#pragma once

#include <array>
#include <cstddef>
#include <cstdint>

namespace sq {

inline constexpr std::size_t MAX_CACHE_ENTRIES = 2048U;
inline constexpr std::size_t MAX_BATCH_LIMIT = 64U;
inline constexpr std::size_t RATE_LIMIT_PER_SEC = 500U;
inline constexpr double EPSILON_FLOOR = 1e-9;
inline constexpr std::uint32_t PARTITION_COUNT = 2U;

struct RuleVector {
  std::uint32_t rule_id;
  const char* stage_tag;
  double min_primary;
  double max_primary;
  double weight;
  double threshold;
  double ceiling;
  const char* action;
};

inline constexpr std::array<RuleVector, 64> PROFILE_PRESETS = {{
  RuleVector{1U, "config_000", 41.50, 1398.50, 0.2940, 0.6870, 2048.0, "ALLOW"},
  RuleVector{2U, "config_001", 33.00, 3842.00, 0.7780, 0.1510, 6407.0, "CLAMP"},
  RuleVector{3U, "config_002", 32.50, 3248.50, 0.3290, 0.5920, 6069.0, "QUARANTINE"},
  RuleVector{4U, "config_003", 24.00, 1192.00, 0.8130, 0.0570, 928.0, "DENY"},
  RuleVector{5U, "config_004", 23.50, 598.50, 0.3640, 0.4970, 591.0, "ALLOW"},
  RuleVector{6U, "config_005", 15.00, 3041.00, 0.8480, 0.8620, 4949.0, "CLAMP"},
  RuleVector{7U, "config_006", 14.50, 2448.50, 0.3990, 0.4030, 4612.0, "QUARANTINE"},
  RuleVector{8U, "config_007", 6.00, 391.00, 0.8830, 0.7670, 8970.0, "DENY"},
  RuleVector{9U, "config_008", 5.50, 4298.50, 0.4330, 0.3080, 8633.0, "ALLOW"},
  RuleVector{10U, "config_009", 57.00, 2301.00, 0.9180, 0.6730, 3492.0, "CLAMP"},
  RuleVector{11U, "config_010", 56.50, 1708.50, 0.4680, 0.2130, 3154.0, "QUARANTINE"},
  RuleVector{12U, "config_011", 48.00, 4151.00, 0.9530, 0.5780, 7513.0, "DENY"},
  RuleVector{13U, "config_012", 47.50, 3557.50, 0.5030, 0.1180, 7175.0, "ALLOW"},
  RuleVector{14U, "config_013", 39.00, 1501.00, 0.9880, 0.4830, 2034.0, "CLAMP"},
  RuleVector{15U, "config_014", 38.50, 907.50, 0.5380, 0.9240, 1697.0, "QUARANTINE"},
  RuleVector{16U, "config_015", 30.00, 3351.00, 0.1730, 0.3880, 6055.0, "DENY"},
  RuleVector{17U, "config_016", 29.50, 2757.50, 0.5730, 0.8290, 5718.0, "ALLOW"},
  RuleVector{18U, "config_017", 21.00, 701.00, 0.2080, 0.2940, 577.0, "CLAMP"},
  RuleVector{19U, "config_018", 20.50, 4607.50, 0.6080, 0.7340, 9739.0, "QUARANTINE"},
  RuleVector{20U, "config_019", 12.00, 2551.00, 0.2430, 0.1990, 4598.0, "DENY"},
  RuleVector{21U, "config_020", 11.50, 1957.50, 0.6430, 0.6400, 4260.0, "ALLOW"},
  RuleVector{22U, "config_021", 3.00, 4400.00, 0.2770, 0.1040, 8619.0, "CLAMP"},
  RuleVector{23U, "config_022", 54.50, 2403.50, 0.7620, 0.4690, 3478.0, "QUARANTINE"},
  RuleVector{24U, "config_023", 54.00, 1810.00, 0.3120, 0.9100, 3140.0, "DENY"},
  RuleVector{25U, "config_024", 45.50, 4253.50, 0.7970, 0.3740, 7499.0, "ALLOW"},
  RuleVector{26U, "config_025", 45.00, 3660.00, 0.3470, 0.8150, 7161.0, "CLAMP"},
  RuleVector{27U, "config_026", 36.50, 1603.50, 0.8320, 0.2800, 2020.0, "QUARANTINE"},
  RuleVector{28U, "config_027", 36.00, 1010.00, 0.3820, 0.7200, 1683.0, "DENY"},
  RuleVector{29U, "config_028", 27.50, 3452.50, 0.8670, 0.1850, 6041.0, "ALLOW"},
  RuleVector{30U, "config_029", 27.00, 2860.00, 0.4170, 0.6260, 5704.0, "CLAMP"},
  RuleVector{31U, "config_030", 18.50, 802.50, 0.9020, 0.0900, 563.0, "QUARANTINE"},
  RuleVector{32U, "config_031", 18.00, 4710.00, 0.4520, 0.5310, 9725.0, "DENY"},
  RuleVector{33U, "config_032", 9.50, 2652.50, 0.9370, 0.8960, 4584.0, "ALLOW"},
  RuleVector{34U, "config_033", 9.00, 2060.00, 0.4870, 0.4360, 4246.0, "CLAMP"},
  RuleVector{35U, "config_034", 0.50, 4502.50, 0.9720, 0.8010, 8605.0, "QUARANTINE"},
  RuleVector{36U, "config_035", 0.00, 3910.00, 0.5220, 0.3420, 8268.0, "DENY"},
  RuleVector{37U, "config_036", 51.50, 1912.50, 0.1560, 0.7060, 3126.0, "ALLOW"},
  RuleVector{38U, "config_037", 51.00, 1319.00, 0.5570, 0.2470, 2789.0, "CLAMP"},
  RuleVector{39U, "config_038", 42.50, 3762.50, 0.1910, 0.6110, 7147.0, "QUARANTINE"},
  RuleVector{40U, "config_039", 42.00, 3169.00, 0.5920, 0.1520, 6810.0, "DENY"},
  RuleVector{41U, "config_040", 33.50, 1112.50, 0.2260, 0.5170, 1669.0, "ALLOW"},
  RuleVector{42U, "config_041", 33.00, 519.00, 0.6270, 0.0570, 1331.0, "CLAMP"},
  RuleVector{43U, "config_042", 24.50, 2962.50, 0.2610, 0.4220, 5690.0, "QUARANTINE"},
  RuleVector{44U, "config_043", 24.00, 2369.00, 0.6620, 0.8630, 5353.0, "DENY"},
  RuleVector{45U, "config_044", 15.50, 311.50, 0.2960, 0.3270, 9711.0, "ALLOW"},
  RuleVector{46U, "config_045", 7.00, 2755.00, 0.7810, 0.6920, 4570.0, "CLAMP"},
  RuleVector{47U, "config_046", 6.50, 2161.50, 0.3310, 0.2330, 4232.0, "QUARANTINE"},
  RuleVector{48U, "config_047", 58.00, 4665.00, 0.8160, 0.5970, 8591.0, "DENY"},
  RuleVector{49U, "config_048", 57.50, 4071.50, 0.3660, 0.1380, 8254.0, "ALLOW"},
  RuleVector{50U, "config_049", 49.00, 2015.00, 0.8510, 0.5030, 3112.0, "CLAMP"},
  RuleVector{51U, "config_050", 48.50, 1421.50, 0.4010, 0.9430, 2775.0, "QUARANTINE"},
  RuleVector{52U, "config_051", 40.00, 3865.00, 0.8850, 0.4080, 7133.0, "DENY"},
  RuleVector{53U, "config_052", 39.50, 3271.50, 0.4360, 0.8490, 6796.0, "ALLOW"},
  RuleVector{54U, "config_053", 31.00, 1214.00, 0.9200, 0.3130, 1655.0, "CLAMP"},
  RuleVector{55U, "config_054", 30.50, 621.50, 0.4710, 0.7540, 1317.0, "QUARANTINE"},
  RuleVector{56U, "config_055", 22.00, 3064.00, 0.9550, 0.2190, 5676.0, "DENY"},
  RuleVector{57U, "config_056", 21.50, 2471.50, 0.5060, 0.6590, 5339.0, "ALLOW"},
  RuleVector{58U, "config_057", 13.00, 414.00, 0.9900, 0.1240, 9697.0, "CLAMP"},
  RuleVector{59U, "config_058", 12.50, 4321.50, 0.5410, 0.5650, 9360.0, "QUARANTINE"},
  RuleVector{60U, "config_059", 4.00, 2264.00, 0.1750, 0.9290, 4218.0, "DENY"},
  RuleVector{61U, "config_060", 3.50, 1670.50, 0.5760, 0.4700, 3881.0, "ALLOW"},
  RuleVector{62U, "config_061", 55.00, 4174.00, 0.2100, 0.8350, 8240.0, "CLAMP"},
  RuleVector{63U, "config_062", 54.50, 3580.50, 0.6110, 0.3750, 7902.0, "QUARANTINE"},
  RuleVector{64U, "config_063", 46.00, 1524.00, 0.2450, 0.7400, 2761.0, "DENY"}
}};

}  // namespace sq
