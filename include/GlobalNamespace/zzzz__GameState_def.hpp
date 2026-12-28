#pragma once
// IWYU pragma private; include "GlobalNamespace/GameState.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(GameState)
namespace GlobalNamespace {
class GameplayServerFiniteStateMachine;
}
namespace System {
class IDisposable;
}
// Forward declare root types
namespace GlobalNamespace {
class GameState;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GameState*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameState*, "", "GameState");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameState
class CORDL_TYPE GameState : public ::System::Object {
public:
  // Declarations
  /// @brief Field fsm, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_fsm, put = __cordl_internal_set_fsm)) ::GlobalNamespace::GameplayServerFiniteStateMachine* fsm;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Dispose();

  /// @brief Method Init, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Init();

  static inline ::GlobalNamespace::GameState* New_ctor(::GlobalNamespace::GameplayServerFiniteStateMachine* fsm);

  /// @brief Method OnExit, addr 0x354738c, size 0x4, virtual true, abstract: false, final false
  inline void OnExit();

  constexpr ::GlobalNamespace::GameplayServerFiniteStateMachine* const& __cordl_internal_get_fsm() const;

  constexpr ::GlobalNamespace::GameplayServerFiniteStateMachine*& __cordl_internal_get_fsm();

  constexpr void __cordl_internal_set_fsm(::GlobalNamespace::GameplayServerFiniteStateMachine* value);

  /// @brief Method .ctor, addr 0x3547384, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::GameplayServerFiniteStateMachine* fsm);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameState();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameState", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameState(GameState&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameState", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameState(GameState const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19483 };

  /// @brief Field fsm, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::GameplayServerFiniteStateMachine* ___fsm;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameState, ___fsm) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameState) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
