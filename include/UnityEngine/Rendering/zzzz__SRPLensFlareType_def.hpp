#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/SRPLensFlareType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SRPLensFlareType)
// Forward declare root types
namespace UnityEngine::Rendering {
struct SRPLensFlareType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::SRPLensFlareType);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::SRPLensFlareType, "UnityEngine.Rendering", "SRPLensFlareType");
// [GenerateHLSL((UnityEngine.Rendering.PackingRules)0, true, false, false, 1, false, false, false, -1,
// ".\\Library\\PackageCache\\com.unity.render-pipelines.core@c3bbbae46ff1\\Runtime\\PostProcessing\\LensFlareDataSRP.cs")] Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.SRPLensFlareType
struct CORDL_TYPE SRPLensFlareType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SRPLensFlareType_Unwrapped
  enum struct __SRPLensFlareType_Unwrapped : int32_t {
    __E_Image = static_cast<int32_t>(0x0),
    __E_Circle = static_cast<int32_t>(0x1),
    __E_Polygon = static_cast<int32_t>(0x2),
    __E_Ring = static_cast<int32_t>(0x3),
    __E_LensFlareDataSRP = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SRPLensFlareType_Unwrapped() const noexcept {
    return static_cast<__SRPLensFlareType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SRPLensFlareType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SRPLensFlareType(int32_t value__) noexcept;

  /// @brief Field Circle value: I32(1)
  static ::UnityEngine::Rendering::SRPLensFlareType const Circle;

  /// @brief Field Image value: I32(0)
  static ::UnityEngine::Rendering::SRPLensFlareType const Image;

  /// @brief Field LensFlareDataSRP value: I32(4)
  static ::UnityEngine::Rendering::SRPLensFlareType const LensFlareDataSRP;

  /// @brief Field Polygon value: I32(2)
  static ::UnityEngine::Rendering::SRPLensFlareType const Polygon;

  /// @brief Field Ring value: I32(3)
  static ::UnityEngine::Rendering::SRPLensFlareType const Ring;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9054 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::SRPLensFlareType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::SRPLensFlareType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
