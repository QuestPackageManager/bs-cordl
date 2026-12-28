#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/KeyboardEventExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(KeyboardEventExtensions)
namespace UnityEngine::UIElements {
class KeyDownEvent;
}
namespace UnityEngine {
class Event;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class KeyboardEventExtensions;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::KeyboardEventExtensions*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::KeyboardEventExtensions*, "UnityEngine.UIElements", "KeyboardEventExtensions");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.KeyboardEventExtensions
class CORDL_TYPE KeyboardEventExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ShouldSendNavigationMoveEvent, addr 0x7250d6c, size 0xc0, virtual false, abstract: false, final false
  static inline bool ShouldSendNavigationMoveEvent(::UnityEngine::UIElements::KeyDownEvent* e);

  /// [Extension]
  /// @brief Method ShouldSendNavigationMoveEventRuntime, addr 0x72510e0, size 0x44, virtual false, abstract: false, final false
  static inline bool ShouldSendNavigationMoveEventRuntime(::UnityEngine::Event* e);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr KeyboardEventExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "KeyboardEventExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  KeyboardEventExtensions(KeyboardEventExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "KeyboardEventExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  KeyboardEventExtensions(KeyboardEventExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4478 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::KeyboardEventExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
