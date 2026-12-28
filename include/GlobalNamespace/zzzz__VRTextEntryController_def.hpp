#pragma once
// IWYU pragma private; include "GlobalNamespace/VRTextEntryController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(VRTextEntryController)
namespace GlobalNamespace {
class UIKeyboard;
}
namespace GlobalNamespace {
class VRTextEntryController__BlinkCursor_d__23;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Action;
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
// Forward declare root types
namespace GlobalNamespace {
class VRTextEntryController;
}
namespace GlobalNamespace {
class VRTextEntryController__BlinkCursor_d__23;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::VRTextEntryController*);
MARK_REF_T(::GlobalNamespace::VRTextEntryController__BlinkCursor_d__23*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRTextEntryController*, "", "VRTextEntryController");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRTextEntryController__BlinkCursor_d__23*, "", "VRTextEntryController/<BlinkCursor>d__23");
// [CompilerGenerated]
// Dependencies System.Object, UnityEngine.Color
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRTextEntryController/<BlinkCursor>d__23
class CORDL_TYPE VRTextEntryController__BlinkCursor_d__23 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityW<::GlobalNamespace::VRTextEntryController> __4__this;

  /// @brief Field <cursorColor>5__2, offset 0x28, size 0x10
  __declspec(property(get = __cordl_internal_get__cursorColor_5__2, put = __cordl_internal_set__cursorColor_5__2)) ::UnityEngine::Color _cursorColor_5__2;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x5e46bc8, size 0x130, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::GlobalNamespace::VRTextEntryController__BlinkCursor_d__23* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x5e46cf8, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x5e46d00, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x5e46d38, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x5e46bc4, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::GlobalNamespace::VRTextEntryController> const& __cordl_internal_get___4__this() const;

  constexpr ::UnityW<::GlobalNamespace::VRTextEntryController>& __cordl_internal_get___4__this();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__cursorColor_5__2() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__cursorColor_5__2();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set___4__this(::UnityW<::GlobalNamespace::VRTextEntryController> value);

  constexpr void __cordl_internal_set__cursorColor_5__2(::UnityEngine::Color value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x5e46934, size 0x8, virtual false, abstract: false, final false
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
  constexpr VRTextEntryController__BlinkCursor_d__23();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRTextEntryController__BlinkCursor_d__23", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRTextEntryController__BlinkCursor_d__23(VRTextEntryController__BlinkCursor_d__23&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRTextEntryController__BlinkCursor_d__23", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRTextEntryController__BlinkCursor_d__23(VRTextEntryController__BlinkCursor_d__23 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6464 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::VRTextEntryController> _____4__this;

  /// @brief Field <cursorColor>5__2, offset: 0x28, size: 0x10, def value: None
  ::UnityEngine::Color ____cursorColor_5__2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VRTextEntryController__BlinkCursor_d__23, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController__BlinkCursor_d__23, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController__BlinkCursor_d__23, _____4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController__BlinkCursor_d__23, ____cursorColor_5__2) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VRTextEntryController__BlinkCursor_d__23) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRTextEntryController
class CORDL_TYPE VRTextEntryController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using _BlinkCursor_d__23 = ::GlobalNamespace::VRTextEntryController__BlinkCursor_d__23;

  /// @brief Field _allowBlank, offset 0x3c, size 0x1
  __declspec(property(get = __cordl_internal_get__allowBlank, put = __cordl_internal_set__allowBlank)) bool _allowBlank;

  /// @brief Field _cursorText, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__cursorText, put = __cordl_internal_set__cursorText)) ::UnityW<::TMPro::TextMeshProUGUI> _cursorText;

  /// @brief Field _maxLength, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__maxLength, put = __cordl_internal_set__maxLength)) int32_t _maxLength;

  /// @brief Field _stopBlinkingCursor, offset 0x58, size 0x1
  __declspec(property(get = __cordl_internal_get__stopBlinkingCursor, put = __cordl_internal_set__stopBlinkingCursor)) bool _stopBlinkingCursor;

  /// @brief Field _text, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__text, put = __cordl_internal_set__text)) ::UnityW<::TMPro::TextMeshProUGUI> _text;

  /// @brief Field _uiKeyboard, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__uiKeyboard, put = __cordl_internal_set__uiKeyboard)) ::UnityW<::GlobalNamespace::UIKeyboard> _uiKeyboard;

  /// @brief Field cancelButtonWasPressedEvent, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_cancelButtonWasPressedEvent, put = __cordl_internal_set_cancelButtonWasPressedEvent)) ::System::Action* cancelButtonWasPressedEvent;

  __declspec(property(put = set_hideCancelButton)) bool hideCancelButton;

  /// @brief Field okButtonWasPressedEvent, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_okButtonWasPressedEvent, put = __cordl_internal_set_okButtonWasPressedEvent)) ::System::Action* okButtonWasPressedEvent;

  __declspec(property(get = get_text, put = set_text)) ::StringW text;

  /// @brief Field textDidChangeEvent, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_textDidChangeEvent, put = __cordl_internal_set_textDidChangeEvent)) ::System::Action_1<::StringW>* textDidChangeEvent;

  /// @brief Method Awake, addr 0x5e46690, size 0x220, virtual false, abstract: false, final false
  inline void Awake();

  /// [IteratorStateMachine(typeof(VRTextEntryController::<BlinkCursor>d__23))]
  /// @brief Method BlinkCursor, addr 0x5e468d4, size 0x54, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* BlinkCursor();

  /// @brief Method HandleUIKeyboardDeleteButtonWasPressed, addr 0x5e46a4c, size 0x134, virtual false, abstract: false, final false
  inline void HandleUIKeyboardDeleteButtonWasPressed();

  /// @brief Method HandleUIKeyboardTextKeyWasPressed, addr 0x5e4693c, size 0x110, virtual false, abstract: false, final false
  inline void HandleUIKeyboardTextKeyWasPressed(char16_t key);

  static inline ::GlobalNamespace::VRTextEntryController* New_ctor();

  /// @brief Method OnDisable, addr 0x5e46928, size 0xc, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x5e468b0, size 0x24, virtual false, abstract: false, final false
  inline void OnEnable();

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__20_0, addr 0x5e46b8c, size 0x1c, virtual false, abstract: false, final false
  inline void _Awake_b__20_0();

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__20_1, addr 0x5e46ba8, size 0x1c, virtual false, abstract: false, final false
  inline void _Awake_b__20_1();

  constexpr bool const& __cordl_internal_get__allowBlank() const;

  constexpr bool& __cordl_internal_get__allowBlank();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__cursorText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__cursorText();

  constexpr int32_t const& __cordl_internal_get__maxLength() const;

  constexpr int32_t& __cordl_internal_get__maxLength();

  constexpr bool const& __cordl_internal_get__stopBlinkingCursor() const;

  constexpr bool& __cordl_internal_get__stopBlinkingCursor();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__text() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__text();

  constexpr ::UnityW<::GlobalNamespace::UIKeyboard> const& __cordl_internal_get__uiKeyboard() const;

  constexpr ::UnityW<::GlobalNamespace::UIKeyboard>& __cordl_internal_get__uiKeyboard();

  constexpr ::System::Action* const& __cordl_internal_get_cancelButtonWasPressedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_cancelButtonWasPressedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_okButtonWasPressedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_okButtonWasPressedEvent();

  constexpr ::System::Action_1<::StringW>* const& __cordl_internal_get_textDidChangeEvent() const;

  constexpr ::System::Action_1<::StringW>*& __cordl_internal_get_textDidChangeEvent();

  constexpr void __cordl_internal_set__allowBlank(bool value);

  constexpr void __cordl_internal_set__cursorText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__maxLength(int32_t value);

  constexpr void __cordl_internal_set__stopBlinkingCursor(bool value);

  constexpr void __cordl_internal_set__text(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__uiKeyboard(::UnityW<::GlobalNamespace::UIKeyboard> value);

  constexpr void __cordl_internal_set_cancelButtonWasPressedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_okButtonWasPressedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_textDidChangeEvent(::System::Action_1<::StringW>* value);

  /// @brief Method .ctor, addr 0x5e46b80, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_cancelButtonWasPressedEvent, addr 0x5e4644c, size 0xac, virtual false, abstract: false, final false
  inline void add_cancelButtonWasPressedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_okButtonWasPressedEvent, addr 0x5e462f4, size 0xac, virtual false, abstract: false, final false
  inline void add_okButtonWasPressedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_textDidChangeEvent, addr 0x5e46174, size 0xc0, virtual false, abstract: false, final false
  inline void add_textDidChangeEvent(::System::Action_1<::StringW>* value);

  /// @brief Method get_text, addr 0x5e465bc, size 0x20, virtual false, abstract: false, final false
  inline ::StringW get_text();

  /// [CompilerGenerated]
  /// @brief Method remove_cancelButtonWasPressedEvent, addr 0x5e464f8, size 0xac, virtual false, abstract: false, final false
  inline void remove_cancelButtonWasPressedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_okButtonWasPressedEvent, addr 0x5e463a0, size 0xac, virtual false, abstract: false, final false
  inline void remove_okButtonWasPressedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_textDidChangeEvent, addr 0x5e46234, size 0xc0, virtual false, abstract: false, final false
  inline void remove_textDidChangeEvent(::System::Action_1<::StringW>* value);

  /// @brief Method set_hideCancelButton, addr 0x5e465a4, size 0x18, virtual false, abstract: false, final false
  inline void set_hideCancelButton(bool value);

  /// @brief Method set_text, addr 0x5e465dc, size 0xb4, virtual false, abstract: false, final false
  inline void set_text(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRTextEntryController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRTextEntryController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRTextEntryController(VRTextEntryController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRTextEntryController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRTextEntryController(VRTextEntryController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6465 };

  /// [SerializeField]
  /// @brief Field _uiKeyboard, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::UIKeyboard> ____uiKeyboard;

  /// [SerializeField]
  /// @brief Field _text, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____text;

  /// [SerializeField]
  /// @brief Field _cursorText, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____cursorText;

  /// [SerializeField]
  /// @brief Field _maxLength, offset: 0x38, size: 0x4, def value: None
  int32_t ____maxLength;

  /// [SerializeField]
  /// @brief Field _allowBlank, offset: 0x3c, size: 0x1, def value: None
  bool ____allowBlank;

  /// [CompilerGenerated]
  /// @brief Field textDidChangeEvent, offset: 0x40, size: 0x8, def value: None
  ::System::Action_1<::StringW>* ___textDidChangeEvent;

  /// [CompilerGenerated]
  /// @brief Field okButtonWasPressedEvent, offset: 0x48, size: 0x8, def value: None
  ::System::Action* ___okButtonWasPressedEvent;

  /// [CompilerGenerated]
  /// @brief Field cancelButtonWasPressedEvent, offset: 0x50, size: 0x8, def value: None
  ::System::Action* ___cancelButtonWasPressedEvent;

  /// @brief Field _stopBlinkingCursor, offset: 0x58, size: 0x1, def value: None
  bool ____stopBlinkingCursor;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VRTextEntryController, ____uiKeyboard) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController, ____text) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController, ____cursorText) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController, ____maxLength) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController, ____allowBlank) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController, ___textDidChangeEvent) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController, ___okButtonWasPressedEvent) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController, ___cancelButtonWasPressedEvent) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRTextEntryController, ____stopBlinkingCursor) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VRTextEntryController) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
