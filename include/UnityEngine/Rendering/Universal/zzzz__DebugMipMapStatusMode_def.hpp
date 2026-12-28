#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/DebugMipMapStatusMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DebugMipMapStatusMode)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct DebugMipMapStatusMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::DebugMipMapStatusMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::DebugMipMapStatusMode, "UnityEngine.Rendering.Universal", "DebugMipMapStatusMode");
// [GenerateHLSL((UnityEngine.Rendering.PackingRules)0, true, false, false, 1, false, false, false, -1,
// ".\\Library\\PackageCache\\com.unity.render-pipelines.universal@8a9b4021522a\\ShaderLibrary\\Debug\\DebugViewEnums.cs")] Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.DebugMipMapStatusMode
struct CORDL_TYPE DebugMipMapStatusMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __DebugMipMapStatusMode_Unwrapped
  enum struct __DebugMipMapStatusMode_Unwrapped : int32_t {
    __E_Material = static_cast<int32_t>(0x0),
    __E_Texture = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __DebugMipMapStatusMode_Unwrapped() const noexcept {
    return static_cast<__DebugMipMapStatusMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr DebugMipMapStatusMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr DebugMipMapStatusMode(int32_t value__) noexcept;

  /// @brief Field Material value: I32(0)
  static ::UnityEngine::Rendering::Universal::DebugMipMapStatusMode const Material;

  /// @brief Field Texture value: I32(1)
  static ::UnityEngine::Rendering::Universal::DebugMipMapStatusMode const Texture;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24195 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::DebugMipMapStatusMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::DebugMipMapStatusMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
