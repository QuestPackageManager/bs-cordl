#pragma once
// IWYU pragma private; include "GlobalNamespace/UIExtensionMethods.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(UIExtensionMethods)
namespace UnityEngine {
class RectTransform;
}
namespace UnityEngine {
struct Rect;
}
// Forward declare root types
namespace GlobalNamespace {
class UIExtensionMethods;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::UIExtensionMethods*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::UIExtensionMethods*, "", "UIExtensionMethods");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: UIExtensionMethods
class CORDL_TYPE UIExtensionMethods : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method CopySizeAndPositionFrom, addr 0x5c8c3b0, size 0xcc, virtual false, abstract: false, final false
  static inline void CopySizeAndPositionFrom(::UnityEngine::RectTransform* target, ::UnityEngine::RectTransform* source);

  /// [Extension]
  /// @brief Method GetWorldRect, addr 0x5c8c47c, size 0x10c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rect GetWorldRect(::UnityEngine::RectTransform* target);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UIExtensionMethods();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UIExtensionMethods", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UIExtensionMethods(UIExtensionMethods&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UIExtensionMethods", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UIExtensionMethods(UIExtensionMethods const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22120 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::UIExtensionMethods) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
