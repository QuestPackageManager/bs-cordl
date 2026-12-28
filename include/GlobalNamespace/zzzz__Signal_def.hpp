#pragma once
// IWYU pragma private; include "GlobalNamespace/Signal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
CORDL_MODULE_EXPORT(Signal)
namespace System {
class Action;
}
// Forward declare root types
namespace GlobalNamespace {
class Signal;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::Signal*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::Signal*, "", "Signal");
// Dependencies UnityEngine.ScriptableObject
namespace GlobalNamespace {
// Is value type: false
// CS Name: Signal
class CORDL_TYPE Signal : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  /// @brief Field _event, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__event, put = __cordl_internal_set__event)) ::System::Action* _event;

  static inline ::GlobalNamespace::Signal* New_ctor();

  /// @brief Method Raise, addr 0x5c8cb98, size 0x1c, virtual true, abstract: false, final false
  inline void Raise();

  /// @brief Method Subscribe, addr 0x5c8cbb4, size 0x28, virtual false, abstract: false, final false
  inline void Subscribe(::System::Action* foo);

  /// @brief Method Unsubscribe, addr 0x5c8cbdc, size 0x4, virtual false, abstract: false, final false
  inline void Unsubscribe(::System::Action* foo);

  constexpr ::System::Action* const& __cordl_internal_get__event() const;

  constexpr ::System::Action*& __cordl_internal_get__event();

  constexpr void __cordl_internal_set__event(::System::Action* value);

  /// @brief Method .ctor, addr 0x5c8cbe0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add__event, addr 0x5c8ca40, size 0xac, virtual false, abstract: false, final false
  inline void add__event(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove__event, addr 0x5c8caec, size 0xac, virtual false, abstract: false, final false
  inline void remove__event(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Signal();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Signal", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Signal(Signal&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Signal", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Signal(Signal const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22129 };

  /// [CompilerGenerated]
  /// @brief Field _event, offset: 0x18, size: 0x8, def value: None
  ::System::Action* ____event;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::Signal, ____event) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::Signal) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
