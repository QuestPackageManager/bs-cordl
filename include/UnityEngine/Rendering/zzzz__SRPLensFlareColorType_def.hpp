#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/SRPLensFlareColorType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SRPLensFlareColorType)
// Forward declare root types
namespace UnityEngine::Rendering {
struct SRPLensFlareColorType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::SRPLensFlareColorType);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::SRPLensFlareColorType, "UnityEngine.Rendering", "SRPLensFlareColorType");
// [GenerateHLSL((UnityEngine.Rendering.PackingRules)0, true, false, false, 1, false, false, false, -1,
// ".\\Library\\PackageCache\\com.unity.render-pipelines.core@c3bbbae46ff1\\Runtime\\PostProcessing\\LensFlareDataSRP.cs")] Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.SRPLensFlareColorType
struct CORDL_TYPE SRPLensFlareColorType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SRPLensFlareColorType_Unwrapped
  enum struct __SRPLensFlareColorType_Unwrapped : int32_t {
    __E_Constant = static_cast<int32_t>(0x0),
    __E_RadialGradient = static_cast<int32_t>(0x1),
    __E_AngularGradient = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SRPLensFlareColorType_Unwrapped() const noexcept {
    return static_cast<__SRPLensFlareColorType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SRPLensFlareColorType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SRPLensFlareColorType(int32_t value__) noexcept;

  /// @brief Field AngularGradient value: I32(2)
  static ::UnityEngine::Rendering::SRPLensFlareColorType const AngularGradient;

  /// @brief Field Constant value: I32(0)
  static ::UnityEngine::Rendering::SRPLensFlareColorType const Constant;

  /// @brief Field RadialGradient value: I32(1)
  static ::UnityEngine::Rendering::SRPLensFlareColorType const RadialGradient;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9055 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::SRPLensFlareColorType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::SRPLensFlareColorType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
