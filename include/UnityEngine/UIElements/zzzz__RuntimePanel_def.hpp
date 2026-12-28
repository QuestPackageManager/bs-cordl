#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/RuntimePanel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__BaseRuntimePanel_def.hpp"
CORDL_MODULE_EXPORT(RuntimePanel)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class IDisposable;
}
namespace UnityEngine::UIElements {
template <typename TEventType, typename TCallbackArgs> class EventCallback_2;
}
namespace UnityEngine::UIElements {
class EventDispatcher;
}
namespace UnityEngine::UIElements {
class FocusEvent;
}
namespace UnityEngine::UIElements {
class IPanel;
}
namespace UnityEngine::UIElements {
class IRuntimePanel;
}
namespace UnityEngine::UIElements {
class PanelSettings;
}
namespace UnityEngine::UIElements {
class RuntimePanel___c;
}
namespace UnityEngine::UIElements {
class UIDocument;
}
namespace UnityEngine {
class ScriptableObject;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class RuntimePanel;
}
namespace UnityEngine::UIElements {
class RuntimePanel___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::RuntimePanel*);
MARK_REF_T(::UnityEngine::UIElements::RuntimePanel___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::RuntimePanel*, "UnityEngine.UIElements", "RuntimePanel");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::RuntimePanel___c*, "UnityEngine.UIElements", "RuntimePanel/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.RuntimePanel/<>c
class CORDL_TYPE RuntimePanel___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::RuntimePanel___c* __9;

  /// @brief Field <>9__8_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__8_0,
                      put = setStaticF___9__8_0)) ::UnityEngine::UIElements::EventCallback_2<::UnityEngine::UIElements::FocusEvent*, ::UnityEngine::UIElements::RuntimePanel*>* __9__8_0;

  static inline ::UnityEngine::UIElements::RuntimePanel___c* New_ctor();

  /// @brief Method <.ctor>b__8_0, addr 0x726d4d8, size 0x14, virtual false, abstract: false, final false
  inline void __ctor_b__8_0(::UnityEngine::UIElements::FocusEvent* e, ::UnityEngine::UIElements::RuntimePanel* p);

  /// @brief Method .ctor, addr 0x726d4d4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::RuntimePanel___c* getStaticF___9();

  static inline ::UnityEngine::UIElements::EventCallback_2<::UnityEngine::UIElements::FocusEvent*, ::UnityEngine::UIElements::RuntimePanel*>* getStaticF___9__8_0();

  static inline void setStaticF___9(::UnityEngine::UIElements::RuntimePanel___c* value);

  static inline void setStaticF___9__8_0(::UnityEngine::UIElements::EventCallback_2<::UnityEngine::UIElements::FocusEvent*, ::UnityEngine::UIElements::RuntimePanel*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimePanel___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RuntimePanel___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RuntimePanel___c(RuntimePanel___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RuntimePanel___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RuntimePanel___c(RuntimePanel___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4626 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::RuntimePanel___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.BaseRuntimePanel
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.RuntimePanel
class CORDL_TYPE RuntimePanel : public ::UnityEngine::UIElements::BaseRuntimePanel {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::RuntimePanel___c;

  /// @brief Field m_PanelSettings, offset 0x220, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PanelSettings, put = __cordl_internal_set_m_PanelSettings)) ::UnityW<::UnityEngine::UIElements::PanelSettings> m_PanelSettings;

  __declspec(property(get = get_panelSettings)) ::UnityW<::UnityEngine::UIElements::PanelSettings> panelSettings;

  /// @brief Field s_EmptyDocumentList, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_EmptyDocumentList,
                      put = setStaticF_s_EmptyDocumentList)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UIElements::UIDocument>>* s_EmptyDocumentList;

  /// @brief Field s_EventDispatcher, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_EventDispatcher, put = setStaticF_s_EventDispatcher)) ::UnityEngine::UIElements::EventDispatcher* s_EventDispatcher;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Convert operator to "::UnityEngine::UIElements::IPanel"
  constexpr operator ::UnityEngine::UIElements::IPanel*() noexcept;

  /// @brief Convert operator to "::UnityEngine::UIElements::IRuntimePanel"
  constexpr operator ::UnityEngine::UIElements::IRuntimePanel*() noexcept;

  /// @brief Method Create, addr 0x726ce84, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::RuntimePanel* Create(::UnityEngine::ScriptableObject* ownerObject);

  static inline ::UnityEngine::UIElements::RuntimePanel* New_ctor(::UnityEngine::ScriptableObject* ownerObject);

  /// @brief Method OnElementFocus, addr 0x726d378, size 0x68, virtual false, abstract: false, final false
  inline void OnElementFocus(::UnityEngine::UIElements::FocusEvent* evt);

  /// @brief Method Update, addr 0x726d2d8, size 0xa0, virtual true, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::UnityEngine::UIElements::PanelSettings> const& __cordl_internal_get_m_PanelSettings() const;

  constexpr ::UnityW<::UnityEngine::UIElements::PanelSettings>& __cordl_internal_get_m_PanelSettings();

  constexpr void __cordl_internal_set_m_PanelSettings(::UnityW<::UnityEngine::UIElements::PanelSettings> value);

  /// @brief Method .ctor, addr 0x726cfc8, size 0x310, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::ScriptableObject* ownerObject);

  static inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UIElements::UIDocument>>* getStaticF_s_EmptyDocumentList();

  static inline ::UnityEngine::UIElements::EventDispatcher* getStaticF_s_EventDispatcher();

  /// @brief Method get_panelSettings, addr 0x726cfc0, size 0x8, virtual true, abstract: false, final true
  inline ::UnityW<::UnityEngine::UIElements::PanelSettings> get_panelSettings();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// @brief Convert to "::UnityEngine::UIElements::IPanel"
  constexpr ::UnityEngine::UIElements::IPanel* i___UnityEngine__UIElements__IPanel() noexcept;

  /// @brief Convert to "::UnityEngine::UIElements::IRuntimePanel"
  constexpr ::UnityEngine::UIElements::IRuntimePanel* i___UnityEngine__UIElements__IRuntimePanel() noexcept;

  static inline void setStaticF_s_EmptyDocumentList(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UIElements::UIDocument>>* value);

  static inline void setStaticF_s_EventDispatcher(::UnityEngine::UIElements::EventDispatcher* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimePanel();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RuntimePanel", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RuntimePanel(RuntimePanel&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RuntimePanel", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RuntimePanel(RuntimePanel const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4627 };

  /// @brief Field m_PanelSettings, offset: 0x220, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UIElements::PanelSettings> ___m_PanelSettings;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::RuntimePanel, ___m_PanelSettings) == 0x220, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::RuntimePanel) == 0x228, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
