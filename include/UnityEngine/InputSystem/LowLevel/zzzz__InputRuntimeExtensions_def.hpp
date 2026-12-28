#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/LowLevel/InputRuntimeExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/InputSystem/LowLevel/zzzz__IInputDeviceCommandInfo_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(InputRuntimeExtensions)
namespace UnityEngine::InputSystem::LowLevel {
class IInputRuntime;
}
// Forward declare root types
namespace UnityEngine::InputSystem::LowLevel {
class InputRuntimeExtensions;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::LowLevel::InputRuntimeExtensions*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::LowLevel::InputRuntimeExtensions*, "UnityEngine.InputSystem.LowLevel", "InputRuntimeExtensions");
// [Extension]
// Dependencies System.Object, UnityEngine.InputSystem.LowLevel.IInputDeviceCommandInfo
namespace UnityEngine::InputSystem::LowLevel {
// Is value type: false
// CS Name: UnityEngine.InputSystem.LowLevel.InputRuntimeExtensions
class CORDL_TYPE InputRuntimeExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method DeviceCommand, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TCommand>
    requires(::cordl_internals::type_constraint<TCommand, ::UnityEngine::InputSystem::LowLevel::IInputDeviceCommandInfo*> && ::cordl_internals::value_type_constraint<TCommand> &&
             ::cordl_internals::default_constructor_constraint<TCommand>)
  static inline int64_t DeviceCommand(::UnityEngine::InputSystem::LowLevel::IInputRuntime* runtime, int32_t deviceId, ::by_ref<TCommand> command);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRuntimeExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRuntimeExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRuntimeExtensions(InputRuntimeExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRuntimeExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRuntimeExtensions(InputRuntimeExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11015 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::LowLevel::InputRuntimeExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::LowLevel
