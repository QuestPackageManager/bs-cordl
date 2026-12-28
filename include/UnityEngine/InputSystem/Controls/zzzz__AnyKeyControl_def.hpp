#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/Controls/AnyKeyControl.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/InputSystem/Controls/zzzz__ButtonControl_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(AnyKeyControl)
// Forward declare root types
namespace UnityEngine::InputSystem::Controls {
class AnyKeyControl;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::Controls::AnyKeyControl*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::Controls::AnyKeyControl*, "UnityEngine.InputSystem.Controls", "AnyKeyControl");
// [InputControlLayout(hideInUI = true)]
// Dependencies UnityEngine.InputSystem.Controls.ButtonControl
namespace UnityEngine::InputSystem::Controls {
// Is value type: false
// CS Name: UnityEngine.InputSystem.Controls.AnyKeyControl
class CORDL_TYPE AnyKeyControl : public ::UnityEngine::InputSystem::Controls::ButtonControl {
public:
  // Declarations
  static inline ::UnityEngine::InputSystem::Controls::AnyKeyControl* New_ctor();

  /// @brief Method ReadUnprocessedValueFromState, addr 0x6947c10, size 0x28, virtual true, abstract: false, final false
  inline float_t ReadUnprocessedValueFromState(void* statePtr);

  /// @brief Method .ctor, addr 0x6947b08, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AnyKeyControl();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AnyKeyControl", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AnyKeyControl(AnyKeyControl&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AnyKeyControl", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AnyKeyControl(AnyKeyControl const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11090 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::Controls::AnyKeyControl) == 0x140, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::Controls
