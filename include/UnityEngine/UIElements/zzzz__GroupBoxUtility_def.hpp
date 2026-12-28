#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/GroupBoxUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__IGroupBoxOption_def.hpp"
#include "UnityEngine/UIElements/zzzz__VisualElement_def.hpp"
CORDL_MODULE_EXPORT(GroupBoxUtility)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System {
class Type;
}
namespace UnityEngine::UIElements {
class BaseVisualElementPanel;
}
namespace UnityEngine::UIElements {
class DetachFromPanelEvent;
}
namespace UnityEngine::UIElements {
class IGroupBoxOption;
}
namespace UnityEngine::UIElements {
class IGroupBox;
}
namespace UnityEngine::UIElements {
class IGroupManager;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class GroupBoxUtility;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::GroupBoxUtility*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::GroupBoxUtility*, "UnityEngine.UIElements", "GroupBoxUtility");
// [Extension]
// Dependencies System.Object, UnityEngine.UIElements.IGroupBoxOption, UnityEngine.UIElements.VisualElement
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.GroupBoxUtility
class CORDL_TYPE GroupBoxUtility : public ::System::Object {
public:
  // Declarations
  /// @brief Field k_GenericGroupBoxType, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_GenericGroupBoxType, put = setStaticF_k_GenericGroupBoxType)) ::System::Type* k_GenericGroupBoxType;

  /// @brief Field s_GroupManagers, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_GroupManagers,
                      put =
                          setStaticF_s_GroupManagers)) ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBox*, ::UnityEngine::UIElements::IGroupManager*>* s_GroupManagers;

  /// @brief Field s_GroupOptionManagerCache, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_GroupOptionManagerCache,
                      put = setStaticF_s_GroupOptionManagerCache)) ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBoxOption*, ::UnityEngine::UIElements::IGroupManager*>*
      s_GroupOptionManagerCache;

  /// @brief Method FindOrCreateGroupManager, addr 0x7272274, size 0x49c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::IGroupManager* FindOrCreateGroupManager(::UnityEngine::UIElements::IGroupBox* groupBox);

  /// @brief Method OnGroupBoxDetachedFromPanel, addr 0x7272784, size 0xc0, virtual false, abstract: false, final false
  static inline void OnGroupBoxDetachedFromPanel(::UnityEngine::UIElements::DetachFromPanelEvent* evt);

  /// [Extension]
  /// @brief Method OnOptionSelected, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::UIElements::VisualElement*> && ::cordl_internals::type_constraint<T, ::UnityEngine::UIElements::IGroupBoxOption*>)
  static inline void OnOptionSelected(T selectedOption);

  /// @brief Method OnPanelDestroyed, addr 0x7272844, size 0xe8, virtual false, abstract: false, final false
  static inline void OnPanelDestroyed(::UnityEngine::UIElements::BaseVisualElementPanel* panel);

  /// [Extension]
  /// @brief Method RegisterGroupBoxOption, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::UIElements::VisualElement*> && ::cordl_internals::type_constraint<T, ::UnityEngine::UIElements::IGroupBoxOption*>)
  static inline void RegisterGroupBoxOption(T option);

  /// [Extension]
  /// @brief Method UnregisterGroupBoxOption, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::UIElements::VisualElement*> && ::cordl_internals::type_constraint<T, ::UnityEngine::UIElements::IGroupBoxOption*>)
  static inline void UnregisterGroupBoxOption(T option);

  static inline ::System::Type* getStaticF_k_GenericGroupBoxType();

  static inline ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBox*, ::UnityEngine::UIElements::IGroupManager*>* getStaticF_s_GroupManagers();

  static inline ::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBoxOption*, ::UnityEngine::UIElements::IGroupManager*>* getStaticF_s_GroupOptionManagerCache();

  static inline void setStaticF_k_GenericGroupBoxType(::System::Type* value);

  static inline void setStaticF_s_GroupManagers(::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBox*, ::UnityEngine::UIElements::IGroupManager*>* value);

  static inline void setStaticF_s_GroupOptionManagerCache(::System::Collections::Generic::Dictionary_2<::UnityEngine::UIElements::IGroupBoxOption*, ::UnityEngine::UIElements::IGroupManager*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GroupBoxUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GroupBoxUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GroupBoxUtility(GroupBoxUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GroupBoxUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GroupBoxUtility(GroupBoxUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4641 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::GroupBoxUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
