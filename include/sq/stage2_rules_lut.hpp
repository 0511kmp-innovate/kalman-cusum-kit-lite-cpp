#pragma once

#include <array>

namespace sq::stages {

struct CalibrationRow {
  const char* tag;
  double weight;
  double threshold;
  double ceiling;
};

inline constexpr std::array<CalibrationRow, 24> CALIBRATION_LUT = {{
  CalibrationRow{"stage2_rules_lut_000", 0.3140, 0.0940, 2178.0},
  CalibrationRow{"stage2_rules_lut_001", 0.7990, 0.4590, 6537.0},
  CalibrationRow{"stage2_rules_lut_002", 0.3490, 0.8990, 6199.0},
  CalibrationRow{"stage2_rules_lut_003", 0.8340, 0.3640, 1058.0},
  CalibrationRow{"stage2_rules_lut_004", 0.3840, 0.8050, 721.0},
  CalibrationRow{"stage2_rules_lut_005", 0.8690, 0.2690, 5079.0},
  CalibrationRow{"stage2_rules_lut_006", 0.4190, 0.7100, 4742.0},
  CalibrationRow{"stage2_rules_lut_007", 0.9040, 0.1750, 9101.0},
  CalibrationRow{"stage2_rules_lut_008", 0.4540, 0.6150, 8763.0},
  CalibrationRow{"stage2_rules_lut_009", 0.9390, 0.0800, 3622.0},
  CalibrationRow{"stage2_rules_lut_010", 0.4890, 0.5210, 3284.0},
  CalibrationRow{"stage2_rules_lut_011", 0.9730, 0.8850, 7643.0},
  CalibrationRow{"stage2_rules_lut_012", 0.6080, 0.3500, 2502.0},
  CalibrationRow{"stage2_rules_lut_013", 0.1580, 0.7910, 2164.0},
  CalibrationRow{"stage2_rules_lut_014", 0.6430, 0.2550, 6523.0},
  CalibrationRow{"stage2_rules_lut_015", 0.1930, 0.6960, 6185.0},
  CalibrationRow{"stage2_rules_lut_016", 0.6780, 0.1610, 1044.0},
  CalibrationRow{"stage2_rules_lut_017", 0.2280, 0.6010, 707.0},
  CalibrationRow{"stage2_rules_lut_018", 0.7130, 0.0660, 5065.0},
  CalibrationRow{"stage2_rules_lut_019", 0.2630, 0.5070, 4728.0},
  CalibrationRow{"stage2_rules_lut_020", 0.7480, 0.8710, 9087.0},
  CalibrationRow{"stage2_rules_lut_021", 0.2980, 0.4120, 8749.0},
  CalibrationRow{"stage2_rules_lut_022", 0.7830, 0.7770, 3608.0},
  CalibrationRow{"stage2_rules_lut_023", 0.3330, 0.3170, 3270.0}
}};

}  // namespace sq::stages
