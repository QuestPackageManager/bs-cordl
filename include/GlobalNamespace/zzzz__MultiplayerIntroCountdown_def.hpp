#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerIntroCountdown.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(MultiplayerIntroCountdown)
namespace GlobalNamespace {
class MultiplayerIntroCountdownTextController;
}
namespace GlobalNamespace {
class MultiplayerIntroCountdown__CountdownRoutine_d__26;
}
namespace GlobalNamespace {
class MultiplayerIntroCountdown__PhaseRoutine_d__28;
}
namespace GlobalNamespace {
class MultiplayerIntroCountdown__PlayDelayed_d__27;
}
namespace GlobalNamespace {
class MultiplayerIntroCountdown___c__DisplayClass28_0;
}
namespace GlobalNamespace {
class MultiplayerOffsetPositionByLocalPlayerPosition;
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
namespace Tweening {
class TimeTweeningManager;
}
namespace UnityEngine {
class AudioClip;
}
namespace UnityEngine {
class AudioSource;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerIntroCountdown;
}
namespace GlobalNamespace {
class MultiplayerIntroCountdown__CountdownRoutine_d__26;
}
namespace GlobalNamespace {
class MultiplayerIntroCountdown__PhaseRoutine_d__28;
}
namespace GlobalNamespace {
class MultiplayerIntroCountdown__PlayDelayed_d__27;
}
namespace GlobalNamespace {
class MultiplayerIntroCountdown___c__DisplayClass28_0;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerIntroCountdown*);
MARK_REF_T(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26*);
MARK_REF_T(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28*);
MARK_REF_T(::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27*);
MARK_REF_T(::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerIntroCountdown*, "", "MultiplayerIntroCountdown");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26*, "", "MultiplayerIntroCountdown/<CountdownRoutine>d__26");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28*, "", "MultiplayerIntroCountdown/<PhaseRoutine>d__28");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27*, "", "MultiplayerIntroCountdown/<PlayDelayed>d__27");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0*, "", "MultiplayerIntroCountdown/<>c__DisplayClass28_0");
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerIntroCountdown/<>c__DisplayClass28_0
class CORDL_TYPE MultiplayerIntroCountdown___c__DisplayClass28_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>4__this, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> __4__this;

  /// @brief Field textController, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_textController, put = __cordl_internal_set_textController)) ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> textController;

  static inline ::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0* New_ctor();

  /// @brief Method <PhaseRoutine>b__0, addr 0x5e19eac, size 0x14, virtual false, abstract: false, final false
  inline void _PhaseRoutine_b__0(float_t val);

  /// @brief Method <PhaseRoutine>b__1, addr 0x5e19f24, size 0x14, virtual false, abstract: false, final false
  inline void _PhaseRoutine_b__1(float_t val);

  /// @brief Method <PhaseRoutine>b__2, addr 0x5e19fd4, size 0x50, virtual false, abstract: false, final false
  inline void _PhaseRoutine_b__2(::UnityEngine::Vector3 pos);

  /// @brief Method <PhaseRoutine>b__3, addr 0x5e1a024, size 0x28, virtual false, abstract: false, final false
  inline void _PhaseRoutine_b__3(float_t f);

  /// @brief Method <PhaseRoutine>b__4, addr 0x5e1a0cc, size 0x14, virtual false, abstract: false, final false
  inline void _PhaseRoutine_b__4(float_t val);

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown>& __cordl_internal_get___4__this();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> const& __cordl_internal_get_textController() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController>& __cordl_internal_get_textController();

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> value);

  constexpr void __cordl_internal_set_textController(::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> value);

  /// @brief Method .ctor, addr 0x5e19ea8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerIntroCountdown___c__DisplayClass28_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown___c__DisplayClass28_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerIntroCountdown___c__DisplayClass28_0(MultiplayerIntroCountdown___c__DisplayClass28_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown___c__DisplayClass28_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerIntroCountdown___c__DisplayClass28_0(MultiplayerIntroCountdown___c__DisplayClass28_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6269 };

  /// @brief Field textController, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> ___textController;

  /// @brief Field <>4__this, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> _____4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0, ___textController) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0, _____4__this) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerIntroCountdown/<CountdownRoutine>d__26
class CORDL_TYPE MultiplayerIntroCountdown__CountdownRoutine_d__26 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> __4__this;

  /// @brief Field <soundDelayAfterText>5__2, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get__soundDelayAfterText_5__2, put = __cordl_internal_set__soundDelayAfterText_5__2)) float_t _soundDelayAfterText_5__2;

  /// @brief Field delay, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get_delay, put = __cordl_internal_set_delay)) float_t delay;

  /// @brief Field durationMultiplier, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_durationMultiplier, put = __cordl_internal_set_durationMultiplier)) float_t durationMultiplier;

  /// @brief Field seconds, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get_seconds, put = __cordl_internal_set_seconds)) float_t seconds;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5e1a0e4, size 0x30c, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5e1a3f8, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5e1a400, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5e1a438, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5e1a0e0, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown>& __cordl_internal_get___4__this();

  constexpr float_t const& __cordl_internal_get__soundDelayAfterText_5__2() const;

  constexpr float_t& __cordl_internal_get__soundDelayAfterText_5__2();

  constexpr float_t const& __cordl_internal_get_delay() const;

  constexpr float_t& __cordl_internal_get_delay();

  constexpr float_t const& __cordl_internal_get_durationMultiplier() const;

  constexpr float_t& __cordl_internal_get_durationMultiplier();

  constexpr float_t const& __cordl_internal_get_seconds() const;

  constexpr float_t& __cordl_internal_get_seconds();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> value);

  constexpr void __cordl_internal_set__soundDelayAfterText_5__2(float_t value);

  constexpr void __cordl_internal_set_delay(float_t value);

  constexpr void __cordl_internal_set_durationMultiplier(float_t value);

  constexpr void __cordl_internal_set_seconds(float_t value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5e19d2c, size 0x8, virtual false, abstract: false, final false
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
  constexpr MultiplayerIntroCountdown__CountdownRoutine_d__26();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown__CountdownRoutine_d__26", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerIntroCountdown__CountdownRoutine_d__26(MultiplayerIntroCountdown__CountdownRoutine_d__26&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown__CountdownRoutine_d__26", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerIntroCountdown__CountdownRoutine_d__26(MultiplayerIntroCountdown__CountdownRoutine_d__26 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6270 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> _____4__this;

  /// @brief Field delay, offset: 0x28, size: 0x4, def value: None
  float_t ___delay;

  /// @brief Field seconds, offset: 0x2c, size: 0x4, def value: None
  float_t ___seconds;

  /// @brief Field durationMultiplier, offset: 0x30, size: 0x4, def value: None
  float_t ___durationMultiplier;

  /// @brief Field <soundDelayAfterText>5__2, offset: 0x34, size: 0x4, def value: None
  float_t ____soundDelayAfterText_5__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26, _____4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26, ___delay) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26, ___seconds) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26, ___durationMultiplier) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26, ____soundDelayAfterText_5__2) == 0x34, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerIntroCountdown/<PhaseRoutine>d__28
class CORDL_TYPE MultiplayerIntroCountdown__PhaseRoutine_d__28 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> __4__this;

  /// @brief Field <>8__1, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get___8__1, put = __cordl_internal_set___8__1)) ::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0* __8__1;

  /// @brief Field appearDuration, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get_appearDuration, put = __cordl_internal_set_appearDuration)) float_t appearDuration;

  /// @brief Field disappearDuration, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get_disappearDuration, put = __cordl_internal_set_disappearDuration)) float_t disappearDuration;

  /// @brief Field text, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_text, put = __cordl_internal_set_text)) ::StringW text;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5e1a444, size 0x618, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5e1aac8, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5e1aad0, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5e1ab08, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5e1a440, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown>& __cordl_internal_get___4__this();

  constexpr ::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0* const& __cordl_internal_get___8__1() const;

  constexpr ::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0*& __cordl_internal_get___8__1();

  constexpr float_t const& __cordl_internal_get_appearDuration() const;

  constexpr float_t& __cordl_internal_get_appearDuration();

  constexpr float_t const& __cordl_internal_get_disappearDuration() const;

  constexpr float_t& __cordl_internal_get_disappearDuration();

  constexpr ::StringW const& __cordl_internal_get_text() const;

  constexpr ::StringW& __cordl_internal_get_text();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> value);

  constexpr void __cordl_internal_set___8__1(::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0* value);

  constexpr void __cordl_internal_set_appearDuration(float_t value);

  constexpr void __cordl_internal_set_disappearDuration(float_t value);

  constexpr void __cordl_internal_set_text(::StringW value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5e19e20, size 0x8, virtual false, abstract: false, final false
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
  constexpr MultiplayerIntroCountdown__PhaseRoutine_d__28();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown__PhaseRoutine_d__28", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerIntroCountdown__PhaseRoutine_d__28(MultiplayerIntroCountdown__PhaseRoutine_d__28&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown__PhaseRoutine_d__28", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerIntroCountdown__PhaseRoutine_d__28(MultiplayerIntroCountdown__PhaseRoutine_d__28 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6271 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> _____4__this;

  /// @brief Field text, offset: 0x28, size: 0x8, def value: None
  ::StringW ___text;

  /// @brief Field appearDuration, offset: 0x30, size: 0x4, def value: None
  float_t ___appearDuration;

  /// @brief Field disappearDuration, offset: 0x34, size: 0x4, def value: None
  float_t ___disappearDuration;

  /// @brief Field <>8__1, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0* _____8__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28, _____4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28, ___text) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28, ___appearDuration) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28, ___disappearDuration) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28, _____8__1) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerIntroCountdown/<PlayDelayed>d__27
class CORDL_TYPE MultiplayerIntroCountdown__PlayDelayed_d__27 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> __4__this;

  /// @brief Field audioClip, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_audioClip, put = __cordl_internal_set_audioClip)) ::UnityW<::UnityEngine::AudioClip> audioClip;

  /// @brief Field delay, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_delay, put = __cordl_internal_set_delay)) float_t delay;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5e1ab14, size 0xbc, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5e1abd0, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5e1abd8, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5e1ac10, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5e1ab10, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown>& __cordl_internal_get___4__this();

  constexpr ::UnityW<::UnityEngine::AudioClip> const& __cordl_internal_get_audioClip() const;

  constexpr ::UnityW<::UnityEngine::AudioClip>& __cordl_internal_get_audioClip();

  constexpr float_t const& __cordl_internal_get_delay() const;

  constexpr float_t& __cordl_internal_get_delay();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> value);

  constexpr void __cordl_internal_set_audioClip(::UnityW<::UnityEngine::AudioClip> value);

  constexpr void __cordl_internal_set_delay(float_t value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5e19da4, size 0x8, virtual false, abstract: false, final false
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
  constexpr MultiplayerIntroCountdown__PlayDelayed_d__27();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown__PlayDelayed_d__27", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerIntroCountdown__PlayDelayed_d__27(MultiplayerIntroCountdown__PlayDelayed_d__27&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown__PlayDelayed_d__27", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerIntroCountdown__PlayDelayed_d__27(MultiplayerIntroCountdown__PlayDelayed_d__27 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6272 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field delay, offset: 0x20, size: 0x4, def value: None
  float_t ___delay;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerIntroCountdown> _____4__this;

  /// @brief Field audioClip, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioClip> ___audioClip;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27, ___delay) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27, _____4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27, ___audioClip) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [AddComponentMenu("Beat Saber/Gameplay/MultiplayerIntroCountdown")]
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerIntroCountdown
class CORDL_TYPE MultiplayerIntroCountdown : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using _CountdownRoutine_d__26 = ::GlobalNamespace::MultiplayerIntroCountdown__CountdownRoutine_d__26;

  using _PhaseRoutine_d__28 = ::GlobalNamespace::MultiplayerIntroCountdown__PhaseRoutine_d__28;

  using _PlayDelayed_d__27 = ::GlobalNamespace::MultiplayerIntroCountdown__PlayDelayed_d__27;

  using __c__DisplayClass28_0 = ::GlobalNamespace::MultiplayerIntroCountdown___c__DisplayClass28_0;

  /// @brief Field _alpha, offset 0x9c, size 0x4
  __declspec(property(get = __cordl_internal_get__alpha, put = __cordl_internal_set__alpha)) float_t _alpha;

  /// @brief Field _audioSource, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__audioSource, put = __cordl_internal_set__audioSource)) ::UnityW<::UnityEngine::AudioSource> _audioSource;

  /// @brief Field _buildUpClip, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__buildUpClip, put = __cordl_internal_set__buildUpClip)) ::UnityW<::UnityEngine::AudioClip> _buildUpClip;

  /// @brief Field _currentTextController, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__currentTextController, put = __cordl_internal_set__currentTextController)) ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController>
      _currentTextController;

  /// @brief Field _fontSize, offset 0x98, size 0x4
  __declspec(property(get = __cordl_internal_get__fontSize, put = __cordl_internal_set__fontSize)) float_t _fontSize;

  /// @brief Field _goClip, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__goClip, put = __cordl_internal_set__goClip)) ::UnityW<::UnityEngine::AudioClip> _goClip;

  /// @brief Field _goDisappearDuration, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__goDisappearDuration, put = __cordl_internal_set__goDisappearDuration)) float_t _goDisappearDuration;

  /// @brief Field _multiplayerOffsetByLocalPlayerPosition, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerOffsetByLocalPlayerPosition,
                      put = __cordl_internal_set__multiplayerOffsetByLocalPlayerPosition)) ::UnityW<::GlobalNamespace::MultiplayerOffsetPositionByLocalPlayerPosition>
      _multiplayerOffsetByLocalPlayerPosition;

  /// @brief Field _partsDistance, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get__partsDistance, put = __cordl_internal_set__partsDistance)) float_t _partsDistance;

  /// @brief Field _readyClip, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__readyClip, put = __cordl_internal_set__readyClip)) ::UnityW<::UnityEngine::AudioClip> _readyClip;

  /// @brief Field _setClip, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__setClip, put = __cordl_internal_set__setClip)) ::UnityW<::UnityEngine::AudioClip> _setClip;

  /// @brief Field _startLocalPosition, offset 0x30, size 0xc
  __declspec(property(get = __cordl_internal_get__startLocalPosition, put = __cordl_internal_set__startLocalPosition)) ::UnityEngine::Vector3 _startLocalPosition;

  /// @brief Field _targetLocalPosition, offset 0x3c, size 0xc
  __declspec(property(get = __cordl_internal_get__targetLocalPosition, put = __cordl_internal_set__targetLocalPosition)) ::UnityEngine::Vector3 _targetLocalPosition;

  /// @brief Field _textAppearDuration, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__textAppearDuration, put = __cordl_internal_set__textAppearDuration)) float_t _textAppearDuration;

  /// @brief Field _textController0, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__textController0, put = __cordl_internal_set__textController0)) ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> _textController0;

  /// @brief Field _textController1, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__textController1, put = __cordl_internal_set__textController1)) ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> _textController1;

  /// @brief Field _textDisappearDuration, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__textDisappearDuration, put = __cordl_internal_set__textDisappearDuration)) float_t _textDisappearDuration;

  /// @brief Field _tweeningManager, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__tweeningManager, put = __cordl_internal_set__tweeningManager)) ::UnityW<::Tweening::TimeTweeningManager> _tweeningManager;

  __declspec(property(get = get_textAppearDuration)) float_t textAppearDuration;

  /// @brief Method Awake, addr 0x5e19ac8, size 0x54, virtual false, abstract: false, final false
  inline void Awake();

  /// [IteratorStateMachine(typeof(MultiplayerIntroCountdown::<CountdownRoutine>d__26))]
  /// @brief Method CountdownRoutine, addr 0x5e19cb4, size 0x78, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* CountdownRoutine(float_t seconds, float_t delay, float_t durationMultiplier);

  static inline ::GlobalNamespace::MultiplayerIntroCountdown* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e19bb8, size 0x8c, virtual true, abstract: false, final false
  inline void OnDestroy();

  /// [IteratorStateMachine(typeof(MultiplayerIntroCountdown::<PhaseRoutine>d__28))]
  /// @brief Method PhaseRoutine, addr 0x5e19dac, size 0x74, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* PhaseRoutine(::StringW text, float_t appearDuration, float_t disappearDuration);

  /// [IteratorStateMachine(typeof(MultiplayerIntroCountdown::<PlayDelayed>d__27))]
  /// @brief Method PlayDelayed, addr 0x5e19d34, size 0x70, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* PlayDelayed(::UnityEngine::AudioClip* audioClip, float_t delay);

  /// @brief Method StartCountdown, addr 0x5e19c44, size 0x70, virtual false, abstract: false, final false
  inline void StartCountdown(float_t seconds, float_t delay, float_t durationMultiplier);

  constexpr float_t const& __cordl_internal_get__alpha() const;

  constexpr float_t& __cordl_internal_get__alpha();

  constexpr ::UnityW<::UnityEngine::AudioSource> const& __cordl_internal_get__audioSource() const;

  constexpr ::UnityW<::UnityEngine::AudioSource>& __cordl_internal_get__audioSource();

  constexpr ::UnityW<::UnityEngine::AudioClip> const& __cordl_internal_get__buildUpClip() const;

  constexpr ::UnityW<::UnityEngine::AudioClip>& __cordl_internal_get__buildUpClip();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> const& __cordl_internal_get__currentTextController() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController>& __cordl_internal_get__currentTextController();

  constexpr float_t const& __cordl_internal_get__fontSize() const;

  constexpr float_t& __cordl_internal_get__fontSize();

  constexpr ::UnityW<::UnityEngine::AudioClip> const& __cordl_internal_get__goClip() const;

  constexpr ::UnityW<::UnityEngine::AudioClip>& __cordl_internal_get__goClip();

  constexpr float_t const& __cordl_internal_get__goDisappearDuration() const;

  constexpr float_t& __cordl_internal_get__goDisappearDuration();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerOffsetPositionByLocalPlayerPosition> const& __cordl_internal_get__multiplayerOffsetByLocalPlayerPosition() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerOffsetPositionByLocalPlayerPosition>& __cordl_internal_get__multiplayerOffsetByLocalPlayerPosition();

  constexpr float_t const& __cordl_internal_get__partsDistance() const;

  constexpr float_t& __cordl_internal_get__partsDistance();

  constexpr ::UnityW<::UnityEngine::AudioClip> const& __cordl_internal_get__readyClip() const;

  constexpr ::UnityW<::UnityEngine::AudioClip>& __cordl_internal_get__readyClip();

  constexpr ::UnityW<::UnityEngine::AudioClip> const& __cordl_internal_get__setClip() const;

  constexpr ::UnityW<::UnityEngine::AudioClip>& __cordl_internal_get__setClip();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__startLocalPosition() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__startLocalPosition();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__targetLocalPosition() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__targetLocalPosition();

  constexpr float_t const& __cordl_internal_get__textAppearDuration() const;

  constexpr float_t& __cordl_internal_get__textAppearDuration();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> const& __cordl_internal_get__textController0() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController>& __cordl_internal_get__textController0();

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> const& __cordl_internal_get__textController1() const;

  constexpr ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController>& __cordl_internal_get__textController1();

  constexpr float_t const& __cordl_internal_get__textDisappearDuration() const;

  constexpr float_t& __cordl_internal_get__textDisappearDuration();

  constexpr ::UnityW<::Tweening::TimeTweeningManager> const& __cordl_internal_get__tweeningManager() const;

  constexpr ::UnityW<::Tweening::TimeTweeningManager>& __cordl_internal_get__tweeningManager();

  constexpr void __cordl_internal_set__alpha(float_t value);

  constexpr void __cordl_internal_set__audioSource(::UnityW<::UnityEngine::AudioSource> value);

  constexpr void __cordl_internal_set__buildUpClip(::UnityW<::UnityEngine::AudioClip> value);

  constexpr void __cordl_internal_set__currentTextController(::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> value);

  constexpr void __cordl_internal_set__fontSize(float_t value);

  constexpr void __cordl_internal_set__goClip(::UnityW<::UnityEngine::AudioClip> value);

  constexpr void __cordl_internal_set__goDisappearDuration(float_t value);

  constexpr void __cordl_internal_set__multiplayerOffsetByLocalPlayerPosition(::UnityW<::GlobalNamespace::MultiplayerOffsetPositionByLocalPlayerPosition> value);

  constexpr void __cordl_internal_set__partsDistance(float_t value);

  constexpr void __cordl_internal_set__readyClip(::UnityW<::UnityEngine::AudioClip> value);

  constexpr void __cordl_internal_set__setClip(::UnityW<::UnityEngine::AudioClip> value);

  constexpr void __cordl_internal_set__startLocalPosition(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__targetLocalPosition(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__textAppearDuration(float_t value);

  constexpr void __cordl_internal_set__textController0(::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> value);

  constexpr void __cordl_internal_set__textController1(::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> value);

  constexpr void __cordl_internal_set__textDisappearDuration(float_t value);

  constexpr void __cordl_internal_set__tweeningManager(::UnityW<::Tweening::TimeTweeningManager> value);

  /// @brief Method .ctor, addr 0x5e19e28, size 0x80, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_textAppearDuration, addr 0x5e19ac0, size 0x8, virtual false, abstract: false, final false
  inline float_t get_textAppearDuration();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerIntroCountdown();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerIntroCountdown(MultiplayerIntroCountdown&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerIntroCountdown", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerIntroCountdown(MultiplayerIntroCountdown const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6273 };

  /// @brief Field kCountdownGoLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kCountdownGoLocalizationKey{ u"COUNTDOWN_GO" };

  /// @brief Field kCountdownReadyLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kCountdownReadyLocalizationKey{ u"COUNTDOWN_READY" };

  /// @brief Field kCountdownSetLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kCountdownSetLocalizationKey{ u"COUNTDOWN_SET" };

  /// [SerializeField]
  /// @brief Field _textAppearDuration, offset: 0x20, size: 0x4, def value: None
  float_t ____textAppearDuration;

  /// [SerializeField]
  /// @brief Field _textDisappearDuration, offset: 0x24, size: 0x4, def value: None
  float_t ____textDisappearDuration;

  /// [SerializeField]
  /// @brief Field _goDisappearDuration, offset: 0x28, size: 0x4, def value: None
  float_t ____goDisappearDuration;

  /// [SerializeField]
  /// @brief Field _partsDistance, offset: 0x2c, size: 0x4, def value: None
  float_t ____partsDistance;

  /// [SerializeField]
  /// @brief Field _startLocalPosition, offset: 0x30, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____startLocalPosition;

  /// [SerializeField]
  /// @brief Field _targetLocalPosition, offset: 0x3c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____targetLocalPosition;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _readyClip, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioClip> ____readyClip;

  /// [SerializeField]
  /// @brief Field _setClip, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioClip> ____setClip;

  /// [SerializeField]
  /// @brief Field _goClip, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioClip> ____goClip;

  /// [SerializeField]
  /// @brief Field _buildUpClip, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioClip> ____buildUpClip;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _textController0, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> ____textController0;

  /// [SerializeField]
  /// @brief Field _textController1, offset: 0x70, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> ____textController1;

  /// [SerializeField]
  /// @brief Field _audioSource, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AudioSource> ____audioSource;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _multiplayerOffsetByLocalPlayerPosition, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerOffsetPositionByLocalPlayerPosition> ____multiplayerOffsetByLocalPlayerPosition;

  /// [Inject]
  /// @brief Field _tweeningManager, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::Tweening::TimeTweeningManager> ____tweeningManager;

  /// @brief Field _currentTextController, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MultiplayerIntroCountdownTextController> ____currentTextController;

  /// @brief Field _fontSize, offset: 0x98, size: 0x4, def value: None
  float_t ____fontSize;

  /// @brief Field _alpha, offset: 0x9c, size: 0x4, def value: None
  float_t ____alpha;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____textAppearDuration) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____textDisappearDuration) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____goDisappearDuration) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____partsDistance) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____startLocalPosition) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____targetLocalPosition) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____readyClip) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____setClip) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____goClip) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____buildUpClip) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____textController0) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____textController1) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____audioSource) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____multiplayerOffsetByLocalPlayerPosition) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____tweeningManager) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____currentTextController) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____fontSize) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerIntroCountdown, ____alpha) == 0x9c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerIntroCountdown) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
