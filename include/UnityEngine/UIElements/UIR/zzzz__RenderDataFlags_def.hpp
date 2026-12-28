#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UIR/RenderDataFlags.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderDataFlags)
// Forward declare root types
namespace UnityEngine::UIElements::UIR {
struct RenderDataFlags;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::UIR::RenderDataFlags);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::RenderDataFlags, "UnityEngine.UIElements.UIR", "RenderDataFlags");
// [Flags]
// Dependencies
namespace UnityEngine::UIElements::UIR {
// Is value type: true
// CS Name: UnityEngine.UIElements.UIR.RenderDataFlags
struct CORDL_TYPE RenderDataFlags {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RenderDataFlags_Unwrapped
  enum struct __RenderDataFlags_Unwrapped : int32_t {
    __E_IsGroupTransform = static_cast<int32_t>(0x1),
    __E_IsIgnoringDynamicColorHint = static_cast<int32_t>(0x2),
    __E_HasExtraData = static_cast<int32_t>(0x4),
    __E_HasExtraMeshes = static_cast<int32_t>(0x8),
    __E_IsSubTreeQuad = static_cast<int32_t>(0x10),
    __E_IsNestedRenderTreeRoot = static_cast<int32_t>(0x20),
    __E_IsClippingRectDirty = static_cast<int32_t>(0x40),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RenderDataFlags_Unwrapped() const noexcept {
    return static_cast<__RenderDataFlags_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderDataFlags();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RenderDataFlags(int32_t value__) noexcept;

  /// @brief Field HasExtraData value: I32(4)
  static ::UnityEngine::UIElements::UIR::RenderDataFlags const HasExtraData;

  /// @brief Field HasExtraMeshes value: I32(8)
  static ::UnityEngine::UIElements::UIR::RenderDataFlags const HasExtraMeshes;

  /// @brief Field IsClippingRectDirty value: I32(64)
  static ::UnityEngine::UIElements::UIR::RenderDataFlags const IsClippingRectDirty;

  /// @brief Field IsGroupTransform value: I32(1)
  static ::UnityEngine::UIElements::UIR::RenderDataFlags const IsGroupTransform;

  /// @brief Field IsIgnoringDynamicColorHint value: I32(2)
  static ::UnityEngine::UIElements::UIR::RenderDataFlags const IsIgnoringDynamicColorHint;

  /// @brief Field IsNestedRenderTreeRoot value: I32(32)
  static ::UnityEngine::UIElements::UIR::RenderDataFlags const IsNestedRenderTreeRoot;

  /// @brief Field IsSubTreeQuad value: I32(16)
  static ::UnityEngine::UIElements::UIR::RenderDataFlags const IsSubTreeQuad;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5435 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::RenderDataFlags, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::RenderDataFlags) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
