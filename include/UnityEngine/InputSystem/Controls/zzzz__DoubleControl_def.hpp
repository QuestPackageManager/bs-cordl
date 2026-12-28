#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Controls/DoubleControl.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/zzzz__InputControl_1_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(DoubleControl)
// Forward declare root types
namespace UnityEngine::InputSystem::Controls {
class DoubleControl;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Controls::DoubleControl*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Controls::DoubleControl*, "UnityEngine.InputSystem.Controls", "DoubleControl");
// Dependencies UnityEngine.InputSystem.InputControl`1<TValue>
namespace UnityEngine::InputSystem::Controls {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Controls.DoubleControl
class CORDL_TYPE DoubleControl : public ::UnityEngine::InputSystem::InputControl_1<double_t> {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::Controls::DoubleControl* New_ctor();

  /// @brief Method ReadUnprocessedValueFromState, addr 0x69492a8, size 0x6c, virtual true, abstract: false, final false
  inline double_t ReadUnprocessedValueFromState(void* statePtr);

  /// @brief Method WriteValueIntoState, addr 0x6949314, size 0x7c, virtual true, abstract: false, final false
  inline void WriteValueIntoState(double_t value, void* statePtr);

  /// @brief Method .ctor, addr 0x6949224, size 0x84, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DoubleControl();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DoubleControl", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DoubleControl(DoubleControl&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DoubleControl", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DoubleControl(DoubleControl const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11097 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Controls::DoubleControl) == 0x110, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Controls
