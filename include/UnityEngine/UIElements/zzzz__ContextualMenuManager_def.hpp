#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ContextualMenuManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ContextualMenuManager)
namespace UnityEngine::UIElements {
class DropdownMenu;
}
namespace UnityEngine::UIElements {
class EventBase;
}
namespace UnityEngine::UIElements {
class IEventHandler;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class ContextualMenuManager;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::ContextualMenuManager*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ContextualMenuManager*, "UnityEngine.UIElements", "ContextualMenuManager");
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.ContextualMenuManager
class CORDL_TYPE ContextualMenuManager : public ::System::Object {
public:
  // Declarations
  /// @brief Field <displayMenuHandledOSX>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__displayMenuHandledOSX_k__BackingField,
                      put = __cordl_internal_set__displayMenuHandledOSX_k__BackingField)) bool _displayMenuHandledOSX_k__BackingField;

  __declspec(property(get = get_displayMenuHandledOSX, put = set_displayMenuHandledOSX)) bool displayMenuHandledOSX;

  /// @brief Method AfterPointerUp, addr 0x70c6324, size 0x8, virtual false, abstract: false, final false
  inline void AfterPointerUp();

  /// @brief Method BeforePointerDown, addr 0x70c631c, size 0x8, virtual false, abstract: false, final false
  inline void BeforePointerDown();

  /// @brief Method CheckIfEventMatches, addr 0x70c5f08, size 0x8, virtual true, abstract: false, final false
  inline bool CheckIfEventMatches(::UnityEngine::UIElements::EventBase* evt);

  /// @brief Method DisplayMenu, addr 0x70c5f10, size 0x78, virtual false, abstract: false, final false
  inline void DisplayMenu(::UnityEngine::UIElements::EventBase* triggerEvent, ::UnityEngine::UIElements::IEventHandler* target);

  /// @brief Method DisplayMenu, addr 0x70c5f88, size 0x338, virtual false, abstract: false, final false
  inline void DisplayMenu(::UnityEngine::UIElements::EventBase* triggerEvent, ::UnityEngine::UIElements::IEventHandler* target, ::UnityEngine::UIElements::DropdownMenu* menu);

  /// @brief Method DoDisplayMenu, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void DoDisplayMenu(::UnityEngine::UIElements::DropdownMenu* menu, ::UnityEngine::UIElements::EventBase* triggerEvent);

  static inline ::UnityEngine::UIElements::ContextualMenuManager* New_ctor();

  /// @brief Method ResetPointerDown, addr 0x70c62c0, size 0x5c, virtual false, abstract: false, final false
  static inline void ResetPointerDown(int32_t pointerId);

  constexpr bool const& __cordl_internal_get__displayMenuHandledOSX_k__BackingField() const;

  constexpr bool& __cordl_internal_get__displayMenuHandledOSX_k__BackingField();

  constexpr void __cordl_internal_set__displayMenuHandledOSX_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x70c632c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_displayMenuHandledOSX, addr 0x70c5ef8, size 0x8, virtual false, abstract: false, final false
  inline bool get_displayMenuHandledOSX();

  /// [CompilerGenerated]
  /// @brief Method set_displayMenuHandledOSX, addr 0x70c5f00, size 0x8, virtual false, abstract: false, final false
  inline void set_displayMenuHandledOSX(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ContextualMenuManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ContextualMenuManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ContextualMenuManager(ContextualMenuManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ContextualMenuManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ContextualMenuManager(ContextualMenuManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4102 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <displayMenuHandledOSX>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____displayMenuHandledOSX_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::ContextualMenuManager, ____displayMenuHandledOSX_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::ContextualMenuManager) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
