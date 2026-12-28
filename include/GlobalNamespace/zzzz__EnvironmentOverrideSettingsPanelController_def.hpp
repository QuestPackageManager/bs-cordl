#pragma once
// IWYU pragma private; include "GlobalNamespace/EnvironmentOverrideSettingsPanelController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__EnvironmentType_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(EnvironmentOverrideSettingsPanelController)
namespace BeatSaber::Analytics::Settings {
class SettingsChangeAnalytics;
}
namespace GlobalNamespace {
class EnvironmentInfoSO;
}
namespace GlobalNamespace {
class EnvironmentOverrideSettingsPanelController_Elements;
}
namespace GlobalNamespace {
class EnvironmentOverrideSettingsPanelController___c;
}
namespace GlobalNamespace {
class EnvironmentsListModel;
}
namespace GlobalNamespace {
class IAnalyticsModel;
}
namespace GlobalNamespace {
class IRefreshable;
}
namespace GlobalNamespace {
class OverrideEnvironmentSettings;
}
namespace HMUI {
class DropdownWithTableView;
}
namespace HMUI {
class PanelAnimationSO;
}
namespace HMUI {
class SimpleTextDropdown;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace TMPro {
class TextMeshProUGUI;
}
namespace UnityEngine::UI {
class Toggle;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class EnvironmentOverrideSettingsPanelController;
}
namespace GlobalNamespace {
class EnvironmentOverrideSettingsPanelController_Elements;
}
namespace GlobalNamespace {
class EnvironmentOverrideSettingsPanelController___c;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::EnvironmentOverrideSettingsPanelController*);
MARK_REF_T(::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements*);
MARK_REF_T(::GlobalNamespace::EnvironmentOverrideSettingsPanelController___c*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnvironmentOverrideSettingsPanelController*, "", "EnvironmentOverrideSettingsPanelController");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements*, "", "EnvironmentOverrideSettingsPanelController/Elements");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnvironmentOverrideSettingsPanelController___c*, "", "EnvironmentOverrideSettingsPanelController/<>c");
// Dependencies EnvironmentType, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnvironmentOverrideSettingsPanelController/Elements
class CORDL_TYPE EnvironmentOverrideSettingsPanelController_Elements : public ::System::Object {
public:
  // Declarations
  /// @brief Field <environmentInfos>k__BackingField, offset 0x30, size 0x8
  __declspec(property(
      get = __cordl_internal_get__environmentInfos_k__BackingField,
      put = __cordl_internal_set__environmentInfos_k__BackingField)) ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* _environmentInfos_k__BackingField;

  __declspec(property(get = get_environmentInfos, put = set_environmentInfos)) ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* environmentInfos;

  /// @brief Field environmentType, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_environmentType, put = __cordl_internal_set_environmentType)) ::GlobalNamespace::EnvironmentType environmentType;

  /// @brief Field label, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_label, put = __cordl_internal_set_label)) ::UnityW<::TMPro::TextMeshProUGUI> label;

  /// @brief Field localizationKey, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_localizationKey, put = __cordl_internal_set_localizationKey)) ::StringW localizationKey;

  /// @brief Field simpleTextDropdown, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_simpleTextDropdown, put = __cordl_internal_set_simpleTextDropdown)) ::UnityW<::HMUI::SimpleTextDropdown> simpleTextDropdown;

  static inline ::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements* New_ctor();

  constexpr ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* const& __cordl_internal_get__environmentInfos_k__BackingField() const;

  constexpr ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::EnvironmentInfoSO>>*& __cordl_internal_get__environmentInfos_k__BackingField();

  constexpr ::GlobalNamespace::EnvironmentType const& __cordl_internal_get_environmentType() const;

  constexpr ::GlobalNamespace::EnvironmentType& __cordl_internal_get_environmentType();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get_label() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get_label();

  constexpr ::StringW const& __cordl_internal_get_localizationKey() const;

  constexpr ::StringW& __cordl_internal_get_localizationKey();

  constexpr ::UnityW<::HMUI::SimpleTextDropdown> const& __cordl_internal_get_simpleTextDropdown() const;

  constexpr ::UnityW<::HMUI::SimpleTextDropdown>& __cordl_internal_get_simpleTextDropdown();

  constexpr void __cordl_internal_set__environmentInfos_k__BackingField(::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* value);

  constexpr void __cordl_internal_set_environmentType(::GlobalNamespace::EnvironmentType value);

  constexpr void __cordl_internal_set_label(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set_localizationKey(::StringW value);

  constexpr void __cordl_internal_set_simpleTextDropdown(::UnityW<::HMUI::SimpleTextDropdown> value);

  /// @brief Method .ctor, addr 0x5d60530, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_environmentInfos, addr 0x5d60520, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* get_environmentInfos();

  /// [CompilerGenerated]
  /// @brief Method set_environmentInfos, addr 0x5d60528, size 0x8, virtual false, abstract: false, final false
  inline void set_environmentInfos(::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnvironmentOverrideSettingsPanelController_Elements();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentOverrideSettingsPanelController_Elements", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnvironmentOverrideSettingsPanelController_Elements(EnvironmentOverrideSettingsPanelController_Elements&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentOverrideSettingsPanelController_Elements", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnvironmentOverrideSettingsPanelController_Elements(EnvironmentOverrideSettingsPanelController_Elements const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6950 };

  /// @brief Field label, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ___label;

  /// @brief Field simpleTextDropdown, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::HMUI::SimpleTextDropdown> ___simpleTextDropdown;

  /// @brief Field environmentType, offset: 0x20, size: 0x4, def value: None
  ::GlobalNamespace::EnvironmentType ___environmentType;

  /// @brief Field localizationKey, offset: 0x28, size: 0x8, def value: None
  ::StringW ___localizationKey;

  /// [CompilerGenerated]
  /// @brief Field <environmentInfos>k__BackingField, offset: 0x30, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::EnvironmentInfoSO>>* ____environmentInfos_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements, ___label) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements, ___simpleTextDropdown) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements, ___environmentType) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements, ___localizationKey) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements, ____environmentInfos_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnvironmentOverrideSettingsPanelController/<>c
class CORDL_TYPE EnvironmentOverrideSettingsPanelController___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::GlobalNamespace::EnvironmentOverrideSettingsPanelController___c* __9;

  /// @brief Field <>9__11_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__11_0, put = setStaticF___9__11_0)) ::System::Func_2<::UnityW<::GlobalNamespace::EnvironmentInfoSO>, ::StringW>* __9__11_0;

  static inline ::GlobalNamespace::EnvironmentOverrideSettingsPanelController___c* New_ctor();

  /// @brief Method <SetData>b__11_0, addr 0x5d6058c, size 0x14, virtual false, abstract: false, final false
  inline ::StringW _SetData_b__11_0(::GlobalNamespace::EnvironmentInfoSO* x);

  /// @brief Method .ctor, addr 0x5d60588, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::GlobalNamespace::EnvironmentOverrideSettingsPanelController___c* getStaticF___9();

  static inline ::System::Func_2<::UnityW<::GlobalNamespace::EnvironmentInfoSO>, ::StringW>* getStaticF___9__11_0();

  static inline void setStaticF___9(::GlobalNamespace::EnvironmentOverrideSettingsPanelController___c* value);

  static inline void setStaticF___9__11_0(::System::Func_2<::UnityW<::GlobalNamespace::EnvironmentInfoSO>, ::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnvironmentOverrideSettingsPanelController___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentOverrideSettingsPanelController___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnvironmentOverrideSettingsPanelController___c(EnvironmentOverrideSettingsPanelController___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentOverrideSettingsPanelController___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnvironmentOverrideSettingsPanelController___c(EnvironmentOverrideSettingsPanelController___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6951 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies EnvironmentOverrideSettingsPanelController::Elements, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnvironmentOverrideSettingsPanelController
class CORDL_TYPE EnvironmentOverrideSettingsPanelController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using Elements = ::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements;

  using __c = ::GlobalNamespace::EnvironmentOverrideSettingsPanelController___c;

  /// @brief Field _analyticsModel, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__analyticsModel, put = __cordl_internal_set__analyticsModel)) ::GlobalNamespace::IAnalyticsModel* _analyticsModel;

  /// @brief Field _dismissPanelAnimation, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__dismissPanelAnimation, put = __cordl_internal_set__dismissPanelAnimation)) ::UnityW<::HMUI::PanelAnimationSO> _dismissPanelAnimation;

  /// @brief Field _elements, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__elements, put = __cordl_internal_set__elements)) ::ArrayW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements*> _elements;

  /// @brief Field _elementsGO, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__elementsGO, put = __cordl_internal_set__elementsGO)) ::UnityW<::UnityEngine::GameObject> _elementsGO;

  /// @brief Field _environmentListModel, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentListModel, put = __cordl_internal_set__environmentListModel)) ::GlobalNamespace::EnvironmentsListModel* _environmentListModel;

  /// @brief Field _initialized, offset 0x68, size 0x1
  __declspec(property(get = __cordl_internal_get__initialized, put = __cordl_internal_set__initialized)) bool _initialized;

  /// @brief Field _overrideEnvironmentSettings, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__overrideEnvironmentSettings,
                      put = __cordl_internal_set__overrideEnvironmentSettings)) ::GlobalNamespace::OverrideEnvironmentSettings* _overrideEnvironmentSettings;

  /// @brief Field _overrideEnvironmentsToggle, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__overrideEnvironmentsToggle, put = __cordl_internal_set__overrideEnvironmentsToggle)) ::UnityW<::UnityEngine::UI::Toggle> _overrideEnvironmentsToggle;

  /// @brief Field _presentPanelAnimation, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__presentPanelAnimation, put = __cordl_internal_set__presentPanelAnimation)) ::UnityW<::HMUI::PanelAnimationSO> _presentPanelAnimation;

  /// @brief Field _settingsChangeAnalytics, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__settingsChangeAnalytics,
                      put = __cordl_internal_set__settingsChangeAnalytics)) ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* _settingsChangeAnalytics;

  /// @brief Convert operator to "::GlobalNamespace::IRefreshable"
  constexpr operator ::GlobalNamespace::IRefreshable*() noexcept;

  /// @brief Method HandleDropDownDidSelectCellWithIdx, addr 0x5d5ff44, size 0x2e8, virtual false, abstract: false, final false
  inline void HandleDropDownDidSelectCellWithIdx(::HMUI::DropdownWithTableView* dropDownWithTableView, int32_t idx);

  /// @brief Method HandleOverrideEnvironmentsToggleValueChanged, addr 0x5d6022c, size 0x2d4, virtual false, abstract: false, final false
  inline void HandleOverrideEnvironmentsToggleValueChanged(bool isOn);

  static inline ::GlobalNamespace::EnvironmentOverrideSettingsPanelController* New_ctor();

  /// @brief Method OnDestroy, addr 0x5d5fbfc, size 0x1e4, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method OnDisable, addr 0x5d5fba8, size 0x54, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method Refresh, addr 0x5d5fde0, size 0x164, virtual true, abstract: false, final true
  inline void Refresh();

  /// @brief Method SetData, addr 0x5d5f840, size 0x368, virtual false, abstract: false, final false
  inline void SetData(::GlobalNamespace::OverrideEnvironmentSettings* overrideEnvironmentSettings);

  /// [CompilerGenerated]
  /// @brief Method <HandleOverrideEnvironmentsToggleValueChanged>b__16_0, addr 0x5d60504, size 0x1c, virtual false, abstract: false, final false
  inline void _HandleOverrideEnvironmentsToggleValueChanged_b__16_0();

  constexpr ::GlobalNamespace::IAnalyticsModel* const& __cordl_internal_get__analyticsModel() const;

  constexpr ::GlobalNamespace::IAnalyticsModel*& __cordl_internal_get__analyticsModel();

  constexpr ::UnityW<::HMUI::PanelAnimationSO> const& __cordl_internal_get__dismissPanelAnimation() const;

  constexpr ::UnityW<::HMUI::PanelAnimationSO>& __cordl_internal_get__dismissPanelAnimation();

  constexpr ::ArrayW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements*> const& __cordl_internal_get__elements() const;

  constexpr ::ArrayW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements*>& __cordl_internal_get__elements();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__elementsGO() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__elementsGO();

  constexpr ::GlobalNamespace::EnvironmentsListModel* const& __cordl_internal_get__environmentListModel() const;

  constexpr ::GlobalNamespace::EnvironmentsListModel*& __cordl_internal_get__environmentListModel();

  constexpr bool const& __cordl_internal_get__initialized() const;

  constexpr bool& __cordl_internal_get__initialized();

  constexpr ::GlobalNamespace::OverrideEnvironmentSettings* const& __cordl_internal_get__overrideEnvironmentSettings() const;

  constexpr ::GlobalNamespace::OverrideEnvironmentSettings*& __cordl_internal_get__overrideEnvironmentSettings();

  constexpr ::UnityW<::UnityEngine::UI::Toggle> const& __cordl_internal_get__overrideEnvironmentsToggle() const;

  constexpr ::UnityW<::UnityEngine::UI::Toggle>& __cordl_internal_get__overrideEnvironmentsToggle();

  constexpr ::UnityW<::HMUI::PanelAnimationSO> const& __cordl_internal_get__presentPanelAnimation() const;

  constexpr ::UnityW<::HMUI::PanelAnimationSO>& __cordl_internal_get__presentPanelAnimation();

  constexpr ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* const& __cordl_internal_get__settingsChangeAnalytics() const;

  constexpr ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics*& __cordl_internal_get__settingsChangeAnalytics();

  constexpr void __cordl_internal_set__analyticsModel(::GlobalNamespace::IAnalyticsModel* value);

  constexpr void __cordl_internal_set__dismissPanelAnimation(::UnityW<::HMUI::PanelAnimationSO> value);

  constexpr void __cordl_internal_set__elements(::ArrayW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements*> value);

  constexpr void __cordl_internal_set__elementsGO(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__environmentListModel(::GlobalNamespace::EnvironmentsListModel* value);

  constexpr void __cordl_internal_set__initialized(bool value);

  constexpr void __cordl_internal_set__overrideEnvironmentSettings(::GlobalNamespace::OverrideEnvironmentSettings* value);

  constexpr void __cordl_internal_set__overrideEnvironmentsToggle(::UnityW<::UnityEngine::UI::Toggle> value);

  constexpr void __cordl_internal_set__presentPanelAnimation(::UnityW<::HMUI::PanelAnimationSO> value);

  constexpr void __cordl_internal_set__settingsChangeAnalytics(::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* value);

  /// @brief Method .ctor, addr 0x5d60500, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::GlobalNamespace::IRefreshable"
  constexpr ::GlobalNamespace::IRefreshable* i___GlobalNamespace__IRefreshable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnvironmentOverrideSettingsPanelController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentOverrideSettingsPanelController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnvironmentOverrideSettingsPanelController(EnvironmentOverrideSettingsPanelController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentOverrideSettingsPanelController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnvironmentOverrideSettingsPanelController(EnvironmentOverrideSettingsPanelController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6952 };

  /// [SerializeField]
  /// @brief Field _overrideEnvironmentsToggle, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Toggle> ____overrideEnvironmentsToggle;

  /// [SerializeField]
  /// @brief Field _elementsGO, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____elementsGO;

  /// [SerializeField]
  /// @brief Field _elements, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::EnvironmentOverrideSettingsPanelController_Elements*> ____elements;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _presentPanelAnimation, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::HMUI::PanelAnimationSO> ____presentPanelAnimation;

  /// [SerializeField]
  /// @brief Field _dismissPanelAnimation, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::HMUI::PanelAnimationSO> ____dismissPanelAnimation;

  /// [Inject]
  /// @brief Field _environmentListModel, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::EnvironmentsListModel* ____environmentListModel;

  /// [Inject]
  /// @brief Field _analyticsModel, offset: 0x50, size: 0x8, def value: None
  ::GlobalNamespace::IAnalyticsModel* ____analyticsModel;

  /// [Inject]
  /// @brief Field _settingsChangeAnalytics, offset: 0x58, size: 0x8, def value: None
  ::BeatSaber::Analytics::Settings::SettingsChangeAnalytics* ____settingsChangeAnalytics;

  /// @brief Field _overrideEnvironmentSettings, offset: 0x60, size: 0x8, def value: None
  ::GlobalNamespace::OverrideEnvironmentSettings* ____overrideEnvironmentSettings;

  /// @brief Field _initialized, offset: 0x68, size: 0x1, def value: None
  bool ____initialized;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____overrideEnvironmentsToggle) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____elementsGO) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____elements) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____presentPanelAnimation) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____dismissPanelAnimation) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____environmentListModel) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____analyticsModel) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____settingsChangeAnalytics) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____overrideEnvironmentSettings) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController, ____initialized) == 0x68, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnvironmentOverrideSettingsPanelController) == 0x70, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
