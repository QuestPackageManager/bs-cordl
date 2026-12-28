#pragma once
// IWYU pragma private; include "GlobalNamespace/Vector3TransitionSO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BaseTransitionSO_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
CORDL_MODULE_EXPORT(Vector3TransitionSO)
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class Vector3TransitionSO;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::Vector3TransitionSO*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::Vector3TransitionSO*, "", "Vector3TransitionSO");
// Dependencies BaseTransitionSO, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: Vector3TransitionSO
class CORDL_TYPE Vector3TransitionSO : public ::GlobalNamespace::BaseTransitionSO {
public:
  // Declarations
  /// @brief Field _disabledState, offset 0x44, size 0xc
  __declspec(property(get = __cordl_internal_get__disabledState, put = __cordl_internal_set__disabledState)) ::UnityEngine::Vector3 _disabledState;

  /// @brief Field _highlightedState, offset 0x2c, size 0xc
  __declspec(property(get = __cordl_internal_get__highlightedState, put = __cordl_internal_set__highlightedState)) ::UnityEngine::Vector3 _highlightedState;

  /// @brief Field _normalState, offset 0x20, size 0xc
  __declspec(property(get = __cordl_internal_get__normalState, put = __cordl_internal_set__normalState)) ::UnityEngine::Vector3 _normalState;

  /// @brief Field _pressedState, offset 0x38, size 0xc
  __declspec(property(get = __cordl_internal_get__pressedState, put = __cordl_internal_set__pressedState)) ::UnityEngine::Vector3 _pressedState;

  /// @brief Field _selectedAndHighlightedState, offset 0x5c, size 0xc
  __declspec(property(get = __cordl_internal_get__selectedAndHighlightedState, put = __cordl_internal_set__selectedAndHighlightedState)) ::UnityEngine::Vector3 _selectedAndHighlightedState;

  /// @brief Field _selectedState, offset 0x50, size 0xc
  __declspec(property(get = __cordl_internal_get__selectedState, put = __cordl_internal_set__selectedState)) ::UnityEngine::Vector3 _selectedState;

  __declspec(property(get = get_disabledState)) ::UnityEngine::Vector3 disabledState;

  __declspec(property(get = get_highlightedState)) ::UnityEngine::Vector3 highlightedState;

  __declspec(property(get = get_normalState)) ::UnityEngine::Vector3 normalState;

  __declspec(property(get = get_pressedState)) ::UnityEngine::Vector3 pressedState;

  __declspec(property(get = get_selectedAndHighlightedState)) ::UnityEngine::Vector3 selectedAndHighlightedState;

  __declspec(property(get = get_selectedState)) ::UnityEngine::Vector3 selectedState;

  static inline ::GlobalNamespace::Vector3TransitionSO* New_ctor();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__disabledState() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__disabledState();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__highlightedState() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__highlightedState();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__normalState() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__normalState();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__pressedState() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__pressedState();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__selectedAndHighlightedState() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__selectedAndHighlightedState();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__selectedState() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__selectedState();

  constexpr void __cordl_internal_set__disabledState(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__highlightedState(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__normalState(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__pressedState(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__selectedAndHighlightedState(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__selectedState(::UnityEngine::Vector3 value);

  /// @brief Method .ctor, addr 0x6891e0c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_disabledState, addr 0x6891de8, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_disabledState();

  /// @brief Method get_highlightedState, addr 0x6891dd0, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_highlightedState();

  /// @brief Method get_normalState, addr 0x6891dc4, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_normalState();

  /// @brief Method get_pressedState, addr 0x6891ddc, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_pressedState();

  /// @brief Method get_selectedAndHighlightedState, addr 0x6891e00, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_selectedAndHighlightedState();

  /// @brief Method get_selectedState, addr 0x6891df4, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_selectedState();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector3TransitionSO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector3TransitionSO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector3TransitionSO(Vector3TransitionSO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector3TransitionSO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector3TransitionSO(Vector3TransitionSO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23115 };

  /// [SerializeField]
  /// @brief Field _normalState, offset: 0x20, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____normalState;

  /// [SerializeField]
  /// @brief Field _highlightedState, offset: 0x2c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____highlightedState;

  /// [SerializeField]
  /// @brief Field _pressedState, offset: 0x38, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____pressedState;

  /// [SerializeField]
  /// @brief Field _disabledState, offset: 0x44, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____disabledState;

  /// [SerializeField]
  /// @brief Field _selectedState, offset: 0x50, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____selectedState;

  /// [SerializeField]
  /// @brief Field _selectedAndHighlightedState, offset: 0x5c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____selectedAndHighlightedState;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::Vector3TransitionSO, ____normalState) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Vector3TransitionSO, ____highlightedState) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Vector3TransitionSO, ____pressedState) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Vector3TransitionSO, ____disabledState) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Vector3TransitionSO, ____selectedState) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Vector3TransitionSO, ____selectedAndHighlightedState) == 0x5c, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::Vector3TransitionSO) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
