#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderTextureSubElement.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderTextureSubElement)
// Forward declare root types
namespace UnityEngine::Rendering {
struct RenderTextureSubElement;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderTextureSubElement);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderTextureSubElement, "UnityEngine.Rendering", "RenderTextureSubElement");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderTextureSubElement
struct CORDL_TYPE RenderTextureSubElement {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RenderTextureSubElement_Unwrapped
  enum struct __RenderTextureSubElement_Unwrapped : int32_t {
    __E_Color = static_cast<int32_t>(0x0),
    __E_Depth = static_cast<int32_t>(0x1),
    __E_Stencil = static_cast<int32_t>(0x2),
    __E_Default = static_cast<int32_t>(0x3),
    __E_ShadingRate = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RenderTextureSubElement_Unwrapped() const noexcept {
    return static_cast<__RenderTextureSubElement_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderTextureSubElement();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RenderTextureSubElement(int32_t value__) noexcept;

  /// @brief Field Color value: I32(0)
  static ::UnityEngine::Rendering::RenderTextureSubElement const Color;

  /// @brief Field Default value: I32(3)
  static ::UnityEngine::Rendering::RenderTextureSubElement const Default;

  /// @brief Field Depth value: I32(1)
  static ::UnityEngine::Rendering::RenderTextureSubElement const Depth;

  /// @brief Field ShadingRate value: I32(4)
  static ::UnityEngine::Rendering::RenderTextureSubElement const ShadingRate;

  /// @brief Field Stencil value: I32(2)
  static ::UnityEngine::Rendering::RenderTextureSubElement const Stencil;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10354 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderTextureSubElement, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderTextureSubElement) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
