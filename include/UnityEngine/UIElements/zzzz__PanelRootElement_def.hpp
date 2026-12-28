#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/PanelRootElement.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__VisualElement_def.hpp"
CORDL_MODULE_EXPORT(PanelRootElement)
// Forward declare root types
namespace UnityEngine::UIElements {
class PanelRootElement;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::PanelRootElement*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PanelRootElement*, "UnityEngine.UIElements", "PanelRootElement");
// [VisibleToOtherModules(new[] { "UnityEditor.UIToolkitAuthoringModule" })]
// Dependencies UnityEngine.UIElements.VisualElement
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PanelRootElement
class CORDL_TYPE PanelRootElement : public ::UnityEngine::UIElements::VisualElement {
public:
  // Declarations
  static inline ::UnityEngine::UIElements::PanelRootElement* New_ctor();

  /// @brief Method .ctor, addr 0x7292904, size 0xfc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PanelRootElement();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PanelRootElement", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PanelRootElement(PanelRootElement&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PanelRootElement", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PanelRootElement(PanelRootElement const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4697 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PanelRootElement) == 0x2c8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
