#pragma once
// IWYU pragma private; include "GlobalNamespace/EnterPlayerGuestNameViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__ViewController_def.hpp"
#include "System/zzzz__MulticastDelegate_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(EnterPlayerGuestNameViewController)
namespace GlobalNamespace {
class EnterPlayerGuestNameViewController_FinishDelegate;
}
namespace GlobalNamespace {
class EnterPlayerGuestNameViewController___c__DisplayClass11_0;
}
namespace GlobalNamespace {
class EnterPlayerGuestNameViewController___c__DisplayClass11_1;
}
namespace GlobalNamespace {
class GuestNameButtonsListItem;
}
namespace GlobalNamespace {
class GuestNameButtonsListItemsList;
}
namespace GlobalNamespace {
class PlayerDataModel;
}
namespace GlobalNamespace {
class StringSignal;
}
namespace HMUI {
class InputFieldView;
}
namespace HMUI {
class UIKeyboard;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class AsyncCallback;
}
namespace System {
class IAsyncResult;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace GlobalNamespace {
class EnterPlayerGuestNameViewController;
}
namespace GlobalNamespace {
class EnterPlayerGuestNameViewController_FinishDelegate;
}
namespace GlobalNamespace {
class EnterPlayerGuestNameViewController___c__DisplayClass11_0;
}
namespace GlobalNamespace {
class EnterPlayerGuestNameViewController___c__DisplayClass11_1;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::EnterPlayerGuestNameViewController*);
MARK_REF_T(::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate*);
MARK_REF_T(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0*);
MARK_REF_T(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_1*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnterPlayerGuestNameViewController*, "", "EnterPlayerGuestNameViewController");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate*, "", "EnterPlayerGuestNameViewController/FinishDelegate");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0*, "", "EnterPlayerGuestNameViewController/<>c__DisplayClass11_0");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_1*, "", "EnterPlayerGuestNameViewController/<>c__DisplayClass11_1");
// Dependencies System.MulticastDelegate
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnterPlayerGuestNameViewController/FinishDelegate
class CORDL_TYPE EnterPlayerGuestNameViewController_FinishDelegate : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x5e59b14, size 0x28, virtual true, abstract: false, final false
  inline ::System::IAsyncResult* BeginInvoke(::GlobalNamespace::EnterPlayerGuestNameViewController* viewController, ::StringW playerName, ::System::AsyncCallback* callback, ::System::Object* object);

  /// @brief Method EndInvoke, addr 0x5e59b3c, size 0xc, virtual true, abstract: false, final false
  inline void EndInvoke(::System::IAsyncResult* result);

  /// @brief Method Invoke, addr 0x5e59b00, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::GlobalNamespace::EnterPlayerGuestNameViewController* viewController, ::StringW playerName);

  static inline ::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x5e599b8, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnterPlayerGuestNameViewController_FinishDelegate();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnterPlayerGuestNameViewController_FinishDelegate", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnterPlayerGuestNameViewController_FinishDelegate(EnterPlayerGuestNameViewController_FinishDelegate&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnterPlayerGuestNameViewController_FinishDelegate", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnterPlayerGuestNameViewController_FinishDelegate(EnterPlayerGuestNameViewController_FinishDelegate const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6553 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnterPlayerGuestNameViewController/<>c__DisplayClass11_0
class CORDL_TYPE EnterPlayerGuestNameViewController___c__DisplayClass11_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>4__this, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::EnterPlayerGuestNameViewController> __4__this;

  /// @brief Field guestPlayerNames, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_guestPlayerNames, put = __cordl_internal_set_guestPlayerNames)) ::System::Collections::Generic::List_1<::StringW>* guestPlayerNames;

  static inline ::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0* New_ctor();

  /// @brief Method <DidActivate>b__0, addr 0x5e59b48, size 0x150, virtual false, abstract: false, final false
  inline void _DidActivate_b__0(int32_t idx, ::GlobalNamespace::GuestNameButtonsListItem* item);

  constexpr ::UnityW<::GlobalNamespace::EnterPlayerGuestNameViewController> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::EnterPlayerGuestNameViewController>& __cordl_internal_get___4__this();

  constexpr ::System::Collections::Generic::List_1<::StringW>* const& __cordl_internal_get_guestPlayerNames() const;

  constexpr ::System::Collections::Generic::List_1<::StringW>*& __cordl_internal_get_guestPlayerNames();

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::EnterPlayerGuestNameViewController> value);

  constexpr void __cordl_internal_set_guestPlayerNames(::System::Collections::Generic::List_1<::StringW>* value);

  /// @brief Method .ctor, addr 0x5e5980c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnterPlayerGuestNameViewController___c__DisplayClass11_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnterPlayerGuestNameViewController___c__DisplayClass11_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnterPlayerGuestNameViewController___c__DisplayClass11_0(EnterPlayerGuestNameViewController___c__DisplayClass11_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnterPlayerGuestNameViewController___c__DisplayClass11_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnterPlayerGuestNameViewController___c__DisplayClass11_0(EnterPlayerGuestNameViewController___c__DisplayClass11_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6554 };

  /// @brief Field <>4__this, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::EnterPlayerGuestNameViewController> _____4__this;

  /// @brief Field guestPlayerNames, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::StringW>* ___guestPlayerNames;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0, _____4__this) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0, ___guestPlayerNames) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnterPlayerGuestNameViewController/<>c__DisplayClass11_1
class CORDL_TYPE EnterPlayerGuestNameViewController___c__DisplayClass11_1 : public ::System::Object {
public:
  // Declarations
  /// @brief Field CS$<>8__locals1, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_CS$__8__locals1,
                      put = __cordl_internal_set_CS$__8__locals1)) ::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0* CS$__8__locals1;

  /// @brief Field guestPlayerName, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_guestPlayerName, put = __cordl_internal_set_guestPlayerName)) ::StringW guestPlayerName;

  static inline ::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_1* New_ctor();

  /// @brief Method <DidActivate>b__1, addr 0x5e59c9c, size 0x38, virtual false, abstract: false, final false
  inline void _DidActivate_b__1();

  constexpr ::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0* const& __cordl_internal_get_CS$__8__locals1() const;

  constexpr ::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0*& __cordl_internal_get_CS$__8__locals1();

  constexpr ::StringW const& __cordl_internal_get_guestPlayerName() const;

  constexpr ::StringW& __cordl_internal_get_guestPlayerName();

  constexpr void __cordl_internal_set_CS$__8__locals1(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0* value);

  constexpr void __cordl_internal_set_guestPlayerName(::StringW value);

  /// @brief Method .ctor, addr 0x5e59c98, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnterPlayerGuestNameViewController___c__DisplayClass11_1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnterPlayerGuestNameViewController___c__DisplayClass11_1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnterPlayerGuestNameViewController___c__DisplayClass11_1(EnterPlayerGuestNameViewController___c__DisplayClass11_1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnterPlayerGuestNameViewController___c__DisplayClass11_1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnterPlayerGuestNameViewController___c__DisplayClass11_1(EnterPlayerGuestNameViewController___c__DisplayClass11_1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6555 };

  /// @brief Field guestPlayerName, offset: 0x10, size: 0x8, def value: None
  ::StringW ___guestPlayerName;

  /// @brief Field CS$<>8__locals1, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0* ___CS$__8__locals1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_1, ___guestPlayerName) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_1, ___CS$__8__locals1) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_1) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies HMUI.ViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnterPlayerGuestNameViewController
class CORDL_TYPE EnterPlayerGuestNameViewController : public ::HMUI::ViewController {
public:
  // Declarations
  using FinishDelegate = ::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate;

  using __c__DisplayClass11_0 = ::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_0;

  using __c__DisplayClass11_1 = ::GlobalNamespace::EnterPlayerGuestNameViewController___c__DisplayClass11_1;

  /// @brief Field _didFinishCallback, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__didFinishCallback,
                      put = __cordl_internal_set__didFinishCallback)) ::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate* _didFinishCallback;

  /// @brief Field _guestNameButtonsListItemsList, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__guestNameButtonsListItemsList, put = __cordl_internal_set__guestNameButtonsListItemsList)) ::UnityW<::GlobalNamespace::GuestNameButtonsListItemsList>
      _guestNameButtonsListItemsList;

  /// @brief Field _nameInputFieldView, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__nameInputFieldView, put = __cordl_internal_set__nameInputFieldView)) ::UnityW<::HMUI::InputFieldView> _nameInputFieldView;

  /// @brief Field _playerDataModel, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__playerDataModel, put = __cordl_internal_set__playerDataModel)) ::UnityW<::GlobalNamespace::PlayerDataModel> _playerDataModel;

  /// @brief Field _playerNameWasEnteredSignal, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__playerNameWasEnteredSignal, put = __cordl_internal_set__playerNameWasEnteredSignal)) ::UnityW<::GlobalNamespace::StringSignal>
      _playerNameWasEnteredSignal;

  /// @brief Field _uiKeyboard, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__uiKeyboard, put = __cordl_internal_set__uiKeyboard)) ::UnityW<::HMUI::UIKeyboard> _uiKeyboard;

  /// @brief Method DidActivate, addr 0x5e595a4, size 0x268, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  /// @brief Method DidDeactivate, addr 0x5e59810, size 0xbc, virtual true, abstract: false, final false
  inline void DidDeactivate(bool removedFromHierarchy, bool screenSystemDisabling);

  /// @brief Method Init, addr 0x5e5959c, size 0x8, virtual false, abstract: false, final false
  inline void Init(::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate* didFinishCallback);

  static inline ::GlobalNamespace::EnterPlayerGuestNameViewController* New_ctor();

  /// @brief Method OkButtonPressed, addr 0x5e598cc, size 0xe8, virtual false, abstract: false, final false
  inline void OkButtonPressed();

  constexpr ::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate* const& __cordl_internal_get__didFinishCallback() const;

  constexpr ::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate*& __cordl_internal_get__didFinishCallback();

  constexpr ::UnityW<::GlobalNamespace::GuestNameButtonsListItemsList> const& __cordl_internal_get__guestNameButtonsListItemsList() const;

  constexpr ::UnityW<::GlobalNamespace::GuestNameButtonsListItemsList>& __cordl_internal_get__guestNameButtonsListItemsList();

  constexpr ::UnityW<::HMUI::InputFieldView> const& __cordl_internal_get__nameInputFieldView() const;

  constexpr ::UnityW<::HMUI::InputFieldView>& __cordl_internal_get__nameInputFieldView();

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel> const& __cordl_internal_get__playerDataModel() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerDataModel>& __cordl_internal_get__playerDataModel();

  constexpr ::UnityW<::GlobalNamespace::StringSignal> const& __cordl_internal_get__playerNameWasEnteredSignal() const;

  constexpr ::UnityW<::GlobalNamespace::StringSignal>& __cordl_internal_get__playerNameWasEnteredSignal();

  constexpr ::UnityW<::HMUI::UIKeyboard> const& __cordl_internal_get__uiKeyboard() const;

  constexpr ::UnityW<::HMUI::UIKeyboard>& __cordl_internal_get__uiKeyboard();

  constexpr void __cordl_internal_set__didFinishCallback(::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate* value);

  constexpr void __cordl_internal_set__guestNameButtonsListItemsList(::UnityW<::GlobalNamespace::GuestNameButtonsListItemsList> value);

  constexpr void __cordl_internal_set__nameInputFieldView(::UnityW<::HMUI::InputFieldView> value);

  constexpr void __cordl_internal_set__playerDataModel(::UnityW<::GlobalNamespace::PlayerDataModel> value);

  constexpr void __cordl_internal_set__playerNameWasEnteredSignal(::UnityW<::GlobalNamespace::StringSignal> value);

  constexpr void __cordl_internal_set__uiKeyboard(::UnityW<::HMUI::UIKeyboard> value);

  /// @brief Method .ctor, addr 0x5e599b4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnterPlayerGuestNameViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnterPlayerGuestNameViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnterPlayerGuestNameViewController(EnterPlayerGuestNameViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnterPlayerGuestNameViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnterPlayerGuestNameViewController(EnterPlayerGuestNameViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6556 };

  /// @brief Field kMaxPlayerNameCompoundLength offset 0xffffffff size 0x4
  static constexpr int32_t kMaxPlayerNameCompoundLength{ static_cast<int32_t>(0x28) };

  /// @brief Field kMaxShowPlayer offset 0xffffffff size 0x4
  static constexpr int32_t kMaxShowPlayer{ static_cast<int32_t>(0x5) };

  /// @brief Field kNoNamePlayerLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kNoNamePlayerLocalizationKey{ u"NO_NAME_PLAYER" };

  /// [SerializeField]
  /// [SignalSender]
  /// @brief Field _playerNameWasEnteredSignal, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::StringSignal> ____playerNameWasEnteredSignal;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _uiKeyboard, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::HMUI::UIKeyboard> ____uiKeyboard;

  /// [SerializeField]
  /// @brief Field _nameInputFieldView, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::HMUI::InputFieldView> ____nameInputFieldView;

  /// [SerializeField]
  /// @brief Field _guestNameButtonsListItemsList, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::GuestNameButtonsListItemsList> ____guestNameButtonsListItemsList;

  /// [Inject]
  /// @brief Field _playerDataModel, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerDataModel> ____playerDataModel;

  /// @brief Field _didFinishCallback, offset: 0xa0, size: 0x8, def value: None
  ::GlobalNamespace::EnterPlayerGuestNameViewController_FinishDelegate* ____didFinishCallback;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController, ____playerNameWasEnteredSignal) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController, ____uiKeyboard) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController, ____nameInputFieldView) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController, ____guestNameButtonsListItemsList) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController, ____playerDataModel) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::EnterPlayerGuestNameViewController, ____didFinishCallback) == 0xa0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnterPlayerGuestNameViewController) == 0xa8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
