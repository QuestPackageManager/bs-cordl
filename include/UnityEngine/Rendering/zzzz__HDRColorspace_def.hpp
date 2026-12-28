#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/HDRColorspace.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(HDRColorspace)
// Forward declare root types
namespace UnityEngine::Rendering {
struct HDRColorspace;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::HDRColorspace);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::HDRColorspace, "UnityEngine.Rendering", "HDRColorspace");
// [GenerateHLSL((UnityEngine.Rendering.PackingRules)0, true, false, false, 1, false, false, false, -1,
// ".\\Library\\PackageCache\\com.unity.render-pipelines.core@c3bbbae46ff1\\Runtime\\PostProcessing\\HDROutputDefines.cs")] Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.HDRColorspace
struct CORDL_TYPE HDRColorspace {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __HDRColorspace_Unwrapped
  enum struct __HDRColorspace_Unwrapped : int32_t {
    __E_Rec709 = static_cast<int32_t>(0x0),
    __E_Rec2020 = static_cast<int32_t>(0x1),
    __E_P3D65 = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __HDRColorspace_Unwrapped() const noexcept {
    return static_cast<__HDRColorspace_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr HDRColorspace();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr HDRColorspace(int32_t value__) noexcept;

  /// @brief Field P3D65 value: I32(2)
  static ::UnityEngine::Rendering::HDRColorspace const P3D65;

  /// @brief Field Rec2020 value: I32(1)
  static ::UnityEngine::Rendering::HDRColorspace const Rec2020;

  /// @brief Field Rec709 value: I32(0)
  static ::UnityEngine::Rendering::HDRColorspace const Rec709;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9042 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::HDRColorspace, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::HDRColorspace) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
