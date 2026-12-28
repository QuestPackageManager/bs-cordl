#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/APVLeakReductionMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(APVLeakReductionMode)
// Forward declare root types
namespace UnityEngine::Rendering {
struct APVLeakReductionMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::APVLeakReductionMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::APVLeakReductionMode, "UnityEngine.Rendering", "APVLeakReductionMode");
// [GenerateHLSL((UnityEngine.Rendering.PackingRules)0, true, false, false, 1, false, false, false, -1,
// ".\\Library\\PackageCache\\com.unity.render-pipelines.core@c3bbbae46ff1\\Runtime\\Lighting\\ProbeVolume\\ShaderVariablesProbeVolumes.cs")] Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.APVLeakReductionMode
struct CORDL_TYPE APVLeakReductionMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __APVLeakReductionMode_Unwrapped
  enum struct __APVLeakReductionMode_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Performance = static_cast<int32_t>(0x1),
    __E_Quality = static_cast<int32_t>(0x2),
    __E_ValidityBased = static_cast<int32_t>(0x1),
    __E_ValidityAndNormalBased = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __APVLeakReductionMode_Unwrapped() const noexcept {
    return static_cast<__APVLeakReductionMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr APVLeakReductionMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr APVLeakReductionMode(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::Rendering::APVLeakReductionMode const None;

  /// @brief Field Performance value: I32(1)
  static ::UnityEngine::Rendering::APVLeakReductionMode const Performance;

  /// @brief Field Quality value: I32(2)
  static ::UnityEngine::Rendering::APVLeakReductionMode const Quality;

  /// @brief Field ValidityAndNormalBased value: I32(2)
  static ::UnityEngine::Rendering::APVLeakReductionMode const ValidityAndNormalBased;

  /// @brief Field ValidityBased value: I32(1)
  static ::UnityEngine::Rendering::APVLeakReductionMode const ValidityBased;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9037 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::APVLeakReductionMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::APVLeakReductionMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
