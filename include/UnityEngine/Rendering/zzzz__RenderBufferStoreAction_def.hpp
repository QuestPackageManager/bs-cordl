#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderBufferStoreAction.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderBufferStoreAction)
// Forward declare root types
namespace UnityEngine::Rendering {
struct RenderBufferStoreAction;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderBufferStoreAction);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderBufferStoreAction, "UnityEngine.Rendering", "RenderBufferStoreAction");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderBufferStoreAction
struct CORDL_TYPE RenderBufferStoreAction {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RenderBufferStoreAction_Unwrapped
  enum struct __RenderBufferStoreAction_Unwrapped : int32_t {
    __E_Store = static_cast<int32_t>(0x0),
    __E_Resolve = static_cast<int32_t>(0x1),
    __E_StoreAndResolve = static_cast<int32_t>(0x2),
    __E_DontCare = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RenderBufferStoreAction_Unwrapped() const noexcept {
    return static_cast<__RenderBufferStoreAction_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderBufferStoreAction();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RenderBufferStoreAction(int32_t value__) noexcept;

  /// @brief Field DontCare value: I32(3)
  static ::UnityEngine::Rendering::RenderBufferStoreAction const DontCare;

  /// @brief Field Resolve value: I32(1)
  static ::UnityEngine::Rendering::RenderBufferStoreAction const Resolve;

  /// @brief Field Store value: I32(0)
  static ::UnityEngine::Rendering::RenderBufferStoreAction const Store;

  /// @brief Field StoreAndResolve value: I32(2)
  static ::UnityEngine::Rendering::RenderBufferStoreAction const StoreAndResolve;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10312 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderBufferStoreAction, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderBufferStoreAction) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
