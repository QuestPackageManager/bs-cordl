#pragma once
// IWYU pragma private; include "GlobalNamespace/HealthWarningViewController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__CompletableViewController_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(HealthWarningViewController)
namespace GlobalNamespace {
class HealthWarningViewController__DismissHealthAndSafety_d__11;
}
namespace GlobalNamespace {
class ICoroutineStarter;
}
namespace GlobalNamespace {
class SafeAreaRectChecker;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace TMPro {
class TextMeshProUGUI;
}
namespace UnityEngine::UI {
class Button;
}
namespace UnityEngine {
class Coroutine;
}
// Forward declare root types
namespace GlobalNamespace {
class HealthWarningViewController;
}
namespace GlobalNamespace {
class HealthWarningViewController__DismissHealthAndSafety_d__11;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::HealthWarningViewController*);
MARK_REF_T(::GlobalNamespace::HealthWarningViewController__DismissHealthAndSafety_d__11*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::HealthWarningViewController*, "", "HealthWarningViewController");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::HealthWarningViewController__DismissHealthAndSafety_d__11*, "", "HealthWarningViewController/<DismissHealthAndSafety>d__11");
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: HealthWarningViewController/<DismissHealthAndSafety>d__11
class CORDL_TYPE HealthWarningViewController__DismissHealthAndSafety_d__11 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::HealthWarningViewController> __4__this;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5e5adc0, size 0xac, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::HealthWarningViewController__DismissHealthAndSafety_d__11* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5e5ae6c, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5e5ae74, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5e5aeac, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5e5adbc, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::GlobalNamespace::HealthWarningViewController> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::HealthWarningViewController>& __cordl_internal_get___4__this();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::HealthWarningViewController> value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5e5adb0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::System::Object*>* i___System__Collections__Generic__IEnumerator_1___System__Object__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HealthWarningViewController__DismissHealthAndSafety_d__11();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HealthWarningViewController__DismissHealthAndSafety_d__11", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HealthWarningViewController__DismissHealthAndSafety_d__11(HealthWarningViewController__DismissHealthAndSafety_d__11&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HealthWarningViewController__DismissHealthAndSafety_d__11", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HealthWarningViewController__DismissHealthAndSafety_d__11(HealthWarningViewController__DismissHealthAndSafety_d__11 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6564 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::HealthWarningViewController> _____4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::HealthWarningViewController__DismissHealthAndSafety_d__11, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HealthWarningViewController__DismissHealthAndSafety_d__11, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HealthWarningViewController__DismissHealthAndSafety_d__11, _____4__this) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::HealthWarningViewController__DismissHealthAndSafety_d__11) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies CompletableViewController
namespace GlobalNamespace {
// Is value type: false
// CS Name: HealthWarningViewController
class CORDL_TYPE HealthWarningViewController : public ::GlobalNamespace::CompletableViewController {
public:
  // Declarations
  using _DismissHealthAndSafety_d__11 = ::GlobalNamespace::HealthWarningViewController__DismissHealthAndSafety_d__11;

  /// @brief Field _continueButton, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__continueButton, put = __cordl_internal_set__continueButton)) ::UnityW<::UnityEngine::UI::Button> _continueButton;

  /// @brief Field _coroutineStarter, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__coroutineStarter, put = __cordl_internal_set__coroutineStarter)) ::GlobalNamespace::ICoroutineStarter* _coroutineStarter;

  /// @brief Field _dismissCoroutine, offset 0xb8, size 0x8
  __declspec(property(get = __cordl_internal_get__dismissCoroutine, put = __cordl_internal_set__dismissCoroutine)) ::UnityEngine::Coroutine* _dismissCoroutine;

  /// @brief Field _duration, offset 0x90, size 0x4
  __declspec(property(get = __cordl_internal_get__duration, put = __cordl_internal_set__duration)) float_t _duration;

  /// @brief Field _healthAndSafetyLocalizationKey, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__healthAndSafetyLocalizationKey, put = __cordl_internal_set__healthAndSafetyLocalizationKey)) ::StringW _healthAndSafetyLocalizationKey;

  /// @brief Field _healthAndSafetyTextMesh, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__healthAndSafetyTextMesh, put = __cordl_internal_set__healthAndSafetyTextMesh)) ::UnityW<::TMPro::TextMeshProUGUI> _healthAndSafetyTextMesh;

  /// @brief Field _requiresInteraction, offset 0xb0, size 0x1
  __declspec(property(get = __cordl_internal_get__requiresInteraction, put = __cordl_internal_set__requiresInteraction)) bool _requiresInteraction;

  /// @brief Field _safeAreaRectChecker, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__safeAreaRectChecker, put = __cordl_internal_set__safeAreaRectChecker)) ::UnityW<::GlobalNamespace::SafeAreaRectChecker> _safeAreaRectChecker;

  /// @brief Method DidActivate, addr 0x5e5aaa0, size 0x1e0, virtual true, abstract: false, final false
  inline void DidActivate(bool firstActivation, bool addedToHierarchy, bool screenSystemEnabling);

  /// @brief Method DidDeactivate, addr 0x5e5acd4, size 0xd4, virtual true, abstract: false, final false
  inline void DidDeactivate(bool removedFromHierarchy, bool screenSystemDisabling);

  /// [IteratorStateMachine(typeof(HealthWarningViewController::<DismissHealthAndSafety>d__11))]
  /// @brief Method DismissHealthAndSafety, addr 0x5e5ac80, size 0x54, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* DismissHealthAndSafety();

  /// @brief Method Init, addr 0x5e5ada8, size 0x8, virtual false, abstract: false, final false
  inline void Init(bool requiresInteraction);

  static inline ::GlobalNamespace::HealthWarningViewController* New_ctor();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__continueButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__continueButton();

  constexpr ::GlobalNamespace::ICoroutineStarter* const& __cordl_internal_get__coroutineStarter() const;

  constexpr ::GlobalNamespace::ICoroutineStarter*& __cordl_internal_get__coroutineStarter();

  constexpr ::UnityEngine::Coroutine* const& __cordl_internal_get__dismissCoroutine() const;

  constexpr ::UnityEngine::Coroutine*& __cordl_internal_get__dismissCoroutine();

  constexpr float_t const& __cordl_internal_get__duration() const;

  constexpr float_t& __cordl_internal_get__duration();

  constexpr ::StringW const& __cordl_internal_get__healthAndSafetyLocalizationKey() const;

  constexpr ::StringW& __cordl_internal_get__healthAndSafetyLocalizationKey();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__healthAndSafetyTextMesh() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__healthAndSafetyTextMesh();

  constexpr bool const& __cordl_internal_get__requiresInteraction() const;

  constexpr bool& __cordl_internal_get__requiresInteraction();

  constexpr ::UnityW<::GlobalNamespace::SafeAreaRectChecker> const& __cordl_internal_get__safeAreaRectChecker() const;

  constexpr ::UnityW<::GlobalNamespace::SafeAreaRectChecker>& __cordl_internal_get__safeAreaRectChecker();

  constexpr void __cordl_internal_set__continueButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__coroutineStarter(::GlobalNamespace::ICoroutineStarter* value);

  constexpr void __cordl_internal_set__dismissCoroutine(::UnityEngine::Coroutine* value);

  constexpr void __cordl_internal_set__duration(float_t value);

  constexpr void __cordl_internal_set__healthAndSafetyLocalizationKey(::StringW value);

  constexpr void __cordl_internal_set__healthAndSafetyTextMesh(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__requiresInteraction(bool value);

  constexpr void __cordl_internal_set__safeAreaRectChecker(::UnityW<::GlobalNamespace::SafeAreaRectChecker> value);

  /// @brief Method .ctor, addr 0x5e5adb8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HealthWarningViewController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HealthWarningViewController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HealthWarningViewController(HealthWarningViewController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HealthWarningViewController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HealthWarningViewController(HealthWarningViewController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6565 };

  /// [SerializeField]
  /// @brief Field _continueButton, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____continueButton;

  /// [WillNotBeUsed]
  /// [Header("Safe Area Checker")]
  /// [SerializeField]
  /// @brief Field _safeAreaRectChecker, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SafeAreaRectChecker> ____safeAreaRectChecker;

  /// [Header("Auto Hide Settings")]
  /// [SerializeField]
  /// @brief Field _duration, offset: 0x90, size: 0x4, def value: None
  float_t ____duration;

  /// [Header("Texts")]
  /// [SerializeField]
  /// @brief Field _healthAndSafetyTextMesh, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____healthAndSafetyTextMesh;

  /// [SerializeField]
  /// [LocalizationKey]
  /// @brief Field _healthAndSafetyLocalizationKey, offset: 0xa0, size: 0x8, def value: None
  ::StringW ____healthAndSafetyLocalizationKey;

  /// [Inject]
  /// @brief Field _coroutineStarter, offset: 0xa8, size: 0x8, def value: None
  ::GlobalNamespace::ICoroutineStarter* ____coroutineStarter;

  /// @brief Field _requiresInteraction, offset: 0xb0, size: 0x1, def value: None
  bool ____requiresInteraction;

  /// @brief Field _dismissCoroutine, offset: 0xb8, size: 0x8, def value: None
  ::UnityEngine::Coroutine* ____dismissCoroutine;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::HealthWarningViewController, ____continueButton) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HealthWarningViewController, ____safeAreaRectChecker) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HealthWarningViewController, ____duration) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HealthWarningViewController, ____healthAndSafetyTextMesh) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HealthWarningViewController, ____healthAndSafetyLocalizationKey) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HealthWarningViewController, ____coroutineStarter) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HealthWarningViewController, ____requiresInteraction) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::HealthWarningViewController, ____dismissCoroutine) == 0xb8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::HealthWarningViewController) == 0xc0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
