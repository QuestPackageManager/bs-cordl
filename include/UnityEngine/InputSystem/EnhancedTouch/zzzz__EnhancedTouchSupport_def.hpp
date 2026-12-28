#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/EnhancedTouch/EnhancedTouchSupport.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/InputSystem/zzzz__InputSettings_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(EnhancedTouchSupport)
namespace UnityEngine::InputSystem {
struct InputDeviceChange;
}
namespace UnityEngine::InputSystem {
class InputDevice;
}
// Forward declare root types
namespace UnityEngine::InputSystem::EnhancedTouch {
class EnhancedTouchSupport;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::EnhancedTouch::EnhancedTouchSupport*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::EnhancedTouch::EnhancedTouchSupport*, "UnityEngine.InputSystem.EnhancedTouch", "EnhancedTouchSupport");
// Dependencies System.Object, UnityEngine.InputSystem.InputSettings::UpdateMode
namespace UnityEngine::InputSystem::EnhancedTouch {
// Is value type: false
// CS Name: UnityEngine.InputSystem.EnhancedTouch.EnhancedTouchSupport
class CORDL_TYPE EnhancedTouchSupport : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_Enabled, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_Enabled, put = setStaticF_s_Enabled)) int32_t s_Enabled;

  /// @brief Field s_UpdateMode, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_UpdateMode, put = setStaticF_s_UpdateMode)) ::UnityEngine::InputSystem::InputSettings_UpdateMode s_UpdateMode;

  /// [Conditional("DEVELOPMENT_BUILD")]
  /// [Conditional("UNITY_EDITOR")]
  /// @brief Method CheckEnabled, addr 0x69f739c, size 0x9c, virtual false, abstract: false, final false
  static inline void CheckEnabled();

  /// @brief Method Disable, addr 0x69f6bec, size 0x1a8, virtual false, abstract: false, final false
  static inline void Disable();

  /// @brief Method Enable, addr 0x69f68a4, size 0x180, virtual false, abstract: false, final false
  static inline void Enable();

  /// @brief Method OnDeviceChange, addr 0x69f705c, size 0x124, virtual false, abstract: false, final false
  static inline void OnDeviceChange(::UnityEngine::InputSystem::InputDevice* device, ::UnityEngine::InputSystem::InputDeviceChange change);

  /// @brief Method OnSettingsChange, addr 0x69f72fc, size 0xa0, virtual false, abstract: false, final false
  static inline void OnSettingsChange();

  /// @brief Method Reset, addr 0x69f6f34, size 0xa4, virtual false, abstract: false, final false
  static inline void Reset();

  /// @brief Method SetUpState, addr 0x69f6a24, size 0x1c8, virtual false, abstract: false, final false
  static inline void SetUpState();

  /// @brief Method TearDownState, addr 0x69f6d94, size 0x1a0, virtual false, abstract: false, final false
  static inline void TearDownState();

  static inline int32_t getStaticF_s_Enabled();

  static inline ::UnityEngine::InputSystem::InputSettings_UpdateMode getStaticF_s_UpdateMode();

  /// @brief Method get_enabled, addr 0x69f6850, size 0x54, virtual false, abstract: false, final false
  static inline bool get_enabled();

  static inline void setStaticF_s_Enabled(int32_t value);

  static inline void setStaticF_s_UpdateMode(::UnityEngine::InputSystem::InputSettings_UpdateMode value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnhancedTouchSupport();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnhancedTouchSupport", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnhancedTouchSupport(EnhancedTouchSupport&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnhancedTouchSupport", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnhancedTouchSupport(EnhancedTouchSupport const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10874 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::EnhancedTouch::EnhancedTouchSupport) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::EnhancedTouch
