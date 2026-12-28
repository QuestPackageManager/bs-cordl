#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/BaseFieldMouseDragger.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BaseFieldMouseDragger)
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine {
struct Rect;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class BaseFieldMouseDragger;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::BaseFieldMouseDragger*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::BaseFieldMouseDragger*, "UnityEngine.UIElements", "BaseFieldMouseDragger");
// [MovedFrom(true, "UnityEditor.UIElements", "UnityEditor.UIElementsModule", null)]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.BaseFieldMouseDragger
class CORDL_TYPE BaseFieldMouseDragger : public ::System::Object {
public:
  // Declarations
  static inline ::UnityEngine::UIElements::BaseFieldMouseDragger* New_ctor();

  /// @brief Method SetDragZone, addr 0x725b124, size 0x1c, virtual false, abstract: false, final false
  inline void SetDragZone(::UnityEngine::UIElements::VisualElement* dragElement);

  /// @brief Method SetDragZone, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void SetDragZone(::UnityEngine::UIElements::VisualElement* dragElement, ::UnityEngine::Rect hotZone);

  /// @brief Method .ctor, addr 0x725b140, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseFieldMouseDragger();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseFieldMouseDragger", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseFieldMouseDragger(BaseFieldMouseDragger&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseFieldMouseDragger", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseFieldMouseDragger(BaseFieldMouseDragger const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4578 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::BaseFieldMouseDragger) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
