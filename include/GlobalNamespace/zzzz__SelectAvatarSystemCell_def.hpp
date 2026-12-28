#pragma once
// IWYU pragma private; include "GlobalNamespace/SelectAvatarSystemCell.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__TableCell_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncVoidMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_1_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SelectAvatarSystemCell)
namespace BeatSaber::AvatarCore {
class AvatarSelectionView;
}
namespace BeatSaber::AvatarCore {
class AvatarSystemCollection;
}
namespace BeatSaber::AvatarCore {
class IAvatarSystemMetadata;
}
namespace GlobalNamespace {
struct SelectAvatarSystemCell__Load_d__14;
}
namespace GlobalNamespace {
struct SelectAvatarSystemCell__ReloadIsCreated_d__17;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System {
template <typename T> class Action_1;
}
// Forward declare root types
namespace GlobalNamespace {
class SelectAvatarSystemCell;
}
namespace GlobalNamespace {
struct SelectAvatarSystemCell__Load_d__14;
}
namespace GlobalNamespace {
struct SelectAvatarSystemCell__ReloadIsCreated_d__17;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SelectAvatarSystemCell*);
MARK_VAL_T(::GlobalNamespace::SelectAvatarSystemCell__Load_d__14);
MARK_VAL_T(::GlobalNamespace::SelectAvatarSystemCell__ReloadIsCreated_d__17);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SelectAvatarSystemCell*, "", "SelectAvatarSystemCell");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SelectAvatarSystemCell__Load_d__14, "", "SelectAvatarSystemCell/<Load>d__14");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SelectAvatarSystemCell__ReloadIsCreated_d__17, "", "SelectAvatarSystemCell/<ReloadIsCreated>d__17");
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncVoidMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: SelectAvatarSystemCell/<Load>d__14
struct CORDL_TYPE SelectAvatarSystemCell__Load_d__14 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x5d142c8, size 0x66c, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x5d14934, size 0x8, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr SelectAvatarSystemCell__Load_d__14();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncVoidMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::UnityW<::GlobalNamespace::SelectAvatarSystemCell>", modifiers: "", def_value: None, comment: None }, CppParam { name: "avatarSystemMetadata", ty:
  // "::BeatSaber::AvatarCore::IAvatarSystemMetadata*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView>>", modifiers: "", def_value: None, comment: None }]
  constexpr SelectAvatarSystemCell__Load_d__14(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder,
                                               ::UnityW<::GlobalNamespace::SelectAvatarSystemCell> __4__this, ::BeatSaber::AvatarCore::IAvatarSystemMetadata* avatarSystemMetadata,
                                               ::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView>> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6617 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x40 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x20, def value: None
  ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SelectAvatarSystemCell> __4__this;

  /// @brief Field avatarSystemMetadata, offset: 0x30, size: 0x8, def value: None
  ::BeatSaber::AvatarCore::IAvatarSystemMetadata* avatarSystemMetadata;

  /// @brief Field <>u__1, offset: 0x38, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView>> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__Load_d__14, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__Load_d__14, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__Load_d__14, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__Load_d__14, avatarSystemMetadata) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__Load_d__14, __u__1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SelectAvatarSystemCell__Load_d__14) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncVoidMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter`1<TResult>
namespace GlobalNamespace {
// Is value type: true
// CS Name: SelectAvatarSystemCell/<ReloadIsCreated>d__17
struct CORDL_TYPE SelectAvatarSystemCell__ReloadIsCreated_d__17 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x5d1493c, size 0x2c4, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x5d14c00, size 0x8, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr SelectAvatarSystemCell__ReloadIsCreated_d__17();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncVoidMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::UnityW<::GlobalNamespace::SelectAvatarSystemCell>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__7__wrap1", ty:
  // "::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView>", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty:
  // "::System::Runtime::CompilerServices::TaskAwaiter_1<bool>", modifiers: "", def_value: None, comment: None }]
  constexpr SelectAvatarSystemCell__ReloadIsCreated_d__17(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder,
                                                          ::UnityW<::GlobalNamespace::SelectAvatarSystemCell> __4__this, ::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView> __7__wrap1,
                                                          ::System::Runtime::CompilerServices::TaskAwaiter_1<bool> __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6618 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x40 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x20, def value: None
  ::System::Runtime::CompilerServices::AsyncVoidMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SelectAvatarSystemCell> __4__this;

  /// @brief Field <>7__wrap1, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView> __7__wrap1;

  /// @brief Field <>u__1, offset: 0x38, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter_1<bool> __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__ReloadIsCreated_d__17, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__ReloadIsCreated_d__17, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__ReloadIsCreated_d__17, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__ReloadIsCreated_d__17, __7__wrap1) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell__ReloadIsCreated_d__17, __u__1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SelectAvatarSystemCell__ReloadIsCreated_d__17) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies HMUI.TableCell
namespace GlobalNamespace {
// Is value type: false
// CS Name: SelectAvatarSystemCell
class CORDL_TYPE SelectAvatarSystemCell : public ::HMUI::TableCell {
public:
  // Declarations
  using _Load_d__14 = ::GlobalNamespace::SelectAvatarSystemCell__Load_d__14;

  using _ReloadIsCreated_d__17 = ::GlobalNamespace::SelectAvatarSystemCell__ReloadIsCreated_d__17;

  /// @brief Field _activateViewOnEnable, offset 0xb0, size 0x1
  __declspec(property(get = __cordl_internal_get__activateViewOnEnable, put = __cordl_internal_set__activateViewOnEnable)) bool _activateViewOnEnable;

  /// @brief Field _avatarSystemCollection, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__avatarSystemCollection, put = __cordl_internal_set__avatarSystemCollection)) ::BeatSaber::AvatarCore::AvatarSystemCollection* _avatarSystemCollection;

  /// @brief Field _loadedAvatarSystemMetadata, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__loadedAvatarSystemMetadata,
                      put = __cordl_internal_set__loadedAvatarSystemMetadata)) ::BeatSaber::AvatarCore::IAvatarSystemMetadata* _loadedAvatarSystemMetadata;

  /// @brief Field _loadedSelectionView, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__loadedSelectionView, put = __cordl_internal_set__loadedSelectionView)) ::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView> _loadedSelectionView;

  /// @brief Field _selectedAvatarSystemMetadata, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__selectedAvatarSystemMetadata,
                      put = __cordl_internal_set__selectedAvatarSystemMetadata)) ::BeatSaber::AvatarCore::IAvatarSystemMetadata* _selectedAvatarSystemMetadata;

  /// @brief Field didRequestCreationOfAvatarEvent, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_didRequestCreationOfAvatarEvent,
                      put = __cordl_internal_set_didRequestCreationOfAvatarEvent)) ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* didRequestCreationOfAvatarEvent;

  /// @brief Field didRequestEditOfAvatarEvent, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get_didRequestEditOfAvatarEvent,
                      put = __cordl_internal_set_didRequestEditOfAvatarEvent)) ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* didRequestEditOfAvatarEvent;

  /// @brief Field didSetAvatarSystemPreferredEvent, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_didSetAvatarSystemPreferredEvent,
                      put = __cordl_internal_set_didSetAvatarSystemPreferredEvent)) ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* didSetAvatarSystemPreferredEvent;

  /// @brief Method Activate, addr 0x5d14124, size 0xb0, virtual false, abstract: false, final false
  inline void Activate();

  /// @brief Method Deactivate, addr 0x5d141d4, size 0x8c, virtual false, abstract: false, final false
  inline void Deactivate();

  /// @brief Method HandleLoadedSelectionViewDidPressCreateButton, addr 0x5d142a0, size 0x20, virtual false, abstract: false, final false
  inline void HandleLoadedSelectionViewDidPressCreateButton();

  /// @brief Method HandleLoadedSelectionViewDidPressEditButton, addr 0x5d14280, size 0x20, virtual false, abstract: false, final false
  inline void HandleLoadedSelectionViewDidPressEditButton();

  /// @brief Method HandleLoadedSelectionViewDidPressPreferredButton, addr 0x5d14260, size 0x20, virtual false, abstract: false, final false
  inline void HandleLoadedSelectionViewDidPressPreferredButton();

  /// [AsyncStateMachine(typeof(SelectAvatarSystemCell::<Load>d__14))]
  /// @brief Method Load, addr 0x5d13e90, size 0xac, virtual false, abstract: false, final false
  inline void Load(::BeatSaber::AvatarCore::IAvatarSystemMetadata* avatarSystemMetadata);

  static inline ::GlobalNamespace::SelectAvatarSystemCell* New_ctor();

  /// @brief Method OnEnable, addr 0x5d13f3c, size 0x4, virtual true, abstract: false, final false
  inline void OnEnable();

  /// [AsyncStateMachine(typeof(SelectAvatarSystemCell::<ReloadIsCreated>d__17))]
  /// @brief Method ReloadIsCreated, addr 0x5d14084, size 0xa0, virtual false, abstract: false, final false
  inline void ReloadIsCreated();

  /// @brief Method SetSelectedAvatarSystem, addr 0x5d13fd8, size 0xac, virtual false, abstract: false, final false
  inline void SetSelectedAvatarSystem(::BeatSaber::AvatarCore::IAvatarSystemMetadata* avatarSystem);

  /// @brief Method TryActivateOnEnable, addr 0x5d13f40, size 0x98, virtual false, abstract: false, final false
  inline void TryActivateOnEnable();

  constexpr bool const& __cordl_internal_get__activateViewOnEnable() const;

  constexpr bool& __cordl_internal_get__activateViewOnEnable();

  constexpr ::BeatSaber::AvatarCore::AvatarSystemCollection* const& __cordl_internal_get__avatarSystemCollection() const;

  constexpr ::BeatSaber::AvatarCore::AvatarSystemCollection*& __cordl_internal_get__avatarSystemCollection();

  constexpr ::BeatSaber::AvatarCore::IAvatarSystemMetadata* const& __cordl_internal_get__loadedAvatarSystemMetadata() const;

  constexpr ::BeatSaber::AvatarCore::IAvatarSystemMetadata*& __cordl_internal_get__loadedAvatarSystemMetadata();

  constexpr ::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView> const& __cordl_internal_get__loadedSelectionView() const;

  constexpr ::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView>& __cordl_internal_get__loadedSelectionView();

  constexpr ::BeatSaber::AvatarCore::IAvatarSystemMetadata* const& __cordl_internal_get__selectedAvatarSystemMetadata() const;

  constexpr ::BeatSaber::AvatarCore::IAvatarSystemMetadata*& __cordl_internal_get__selectedAvatarSystemMetadata();

  constexpr ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* const& __cordl_internal_get_didRequestCreationOfAvatarEvent() const;

  constexpr ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>*& __cordl_internal_get_didRequestCreationOfAvatarEvent();

  constexpr ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* const& __cordl_internal_get_didRequestEditOfAvatarEvent() const;

  constexpr ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>*& __cordl_internal_get_didRequestEditOfAvatarEvent();

  constexpr ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* const& __cordl_internal_get_didSetAvatarSystemPreferredEvent() const;

  constexpr ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>*& __cordl_internal_get_didSetAvatarSystemPreferredEvent();

  constexpr void __cordl_internal_set__activateViewOnEnable(bool value);

  constexpr void __cordl_internal_set__avatarSystemCollection(::BeatSaber::AvatarCore::AvatarSystemCollection* value);

  constexpr void __cordl_internal_set__loadedAvatarSystemMetadata(::BeatSaber::AvatarCore::IAvatarSystemMetadata* value);

  constexpr void __cordl_internal_set__loadedSelectionView(::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView> value);

  constexpr void __cordl_internal_set__selectedAvatarSystemMetadata(::BeatSaber::AvatarCore::IAvatarSystemMetadata* value);

  constexpr void __cordl_internal_set_didRequestCreationOfAvatarEvent(::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* value);

  constexpr void __cordl_internal_set_didRequestEditOfAvatarEvent(::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* value);

  constexpr void __cordl_internal_set_didSetAvatarSystemPreferredEvent(::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* value);

  /// @brief Method .ctor, addr 0x5d142c0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didRequestCreationOfAvatarEvent, addr 0x5d13d10, size 0xc0, virtual false, abstract: false, final false
  inline void add_didRequestCreationOfAvatarEvent(::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_didRequestEditOfAvatarEvent, addr 0x5d13b90, size 0xc0, virtual false, abstract: false, final false
  inline void add_didRequestEditOfAvatarEvent(::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_didSetAvatarSystemPreferredEvent, addr 0x5d13a10, size 0xc0, virtual false, abstract: false, final false
  inline void add_didSetAvatarSystemPreferredEvent(::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_didRequestCreationOfAvatarEvent, addr 0x5d13dd0, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didRequestCreationOfAvatarEvent(::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_didRequestEditOfAvatarEvent, addr 0x5d13c50, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didRequestEditOfAvatarEvent(::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_didSetAvatarSystemPreferredEvent, addr 0x5d13ad0, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didSetAvatarSystemPreferredEvent(::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SelectAvatarSystemCell();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SelectAvatarSystemCell", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SelectAvatarSystemCell(SelectAvatarSystemCell&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SelectAvatarSystemCell", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SelectAvatarSystemCell(SelectAvatarSystemCell const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6619 };

  /// [Inject]
  /// @brief Field _avatarSystemCollection, offset: 0x78, size: 0x8, def value: None
  ::BeatSaber::AvatarCore::AvatarSystemCollection* ____avatarSystemCollection;

  /// [CompilerGenerated]
  /// @brief Field didSetAvatarSystemPreferredEvent, offset: 0x80, size: 0x8, def value: None
  ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* ___didSetAvatarSystemPreferredEvent;

  /// [CompilerGenerated]
  /// @brief Field didRequestEditOfAvatarEvent, offset: 0x88, size: 0x8, def value: None
  ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* ___didRequestEditOfAvatarEvent;

  /// [CompilerGenerated]
  /// @brief Field didRequestCreationOfAvatarEvent, offset: 0x90, size: 0x8, def value: None
  ::System::Action_1<::BeatSaber::AvatarCore::IAvatarSystemMetadata*>* ___didRequestCreationOfAvatarEvent;

  /// @brief Field _loadedAvatarSystemMetadata, offset: 0x98, size: 0x8, def value: None
  ::BeatSaber::AvatarCore::IAvatarSystemMetadata* ____loadedAvatarSystemMetadata;

  /// @brief Field _selectedAvatarSystemMetadata, offset: 0xa0, size: 0x8, def value: None
  ::BeatSaber::AvatarCore::IAvatarSystemMetadata* ____selectedAvatarSystemMetadata;

  /// @brief Field _loadedSelectionView, offset: 0xa8, size: 0x8, def value: None
  ::UnityW<::BeatSaber::AvatarCore::AvatarSelectionView> ____loadedSelectionView;

  /// @brief Field _activateViewOnEnable, offset: 0xb0, size: 0x1, def value: None
  bool ____activateViewOnEnable;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell, ____avatarSystemCollection) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell, ___didSetAvatarSystemPreferredEvent) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell, ___didRequestEditOfAvatarEvent) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell, ___didRequestCreationOfAvatarEvent) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell, ____loadedAvatarSystemMetadata) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell, ____selectedAvatarSystemMetadata) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell, ____loadedSelectionView) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SelectAvatarSystemCell, ____activateViewOnEnable) == 0xb0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SelectAvatarSystemCell) == 0xb8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
