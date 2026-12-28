#pragma once
// IWYU pragma private; include "UnityEngine/XR/InputDevices.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(InputDevices)
namespace System {
template <typename T> class Action_1;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine::XR {
struct ConnectionChangeType;
}
namespace UnityEngine::XR {
struct InputDeviceCharacteristics;
}
namespace UnityEngine::XR {
struct InputDevice;
}
namespace UnityEngine::XR {
struct XRNode;
}
// Forward declare root types
namespace UnityEngine::XR {
class InputDevices;
}
// Write type traits
MARK_REF_T(::UnityEngine::XR::InputDevices*);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::InputDevices*, "UnityEngine.XR", "InputDevices");
// [StaticAccessor("XRInputDevices::Get()", (UnityEngine.Bindings.StaticAccessorType)0)]
// [NativeHeader("Modules/XR/Subsystems/Input/Public/XRInputDevices.h")]
// [NativeConditional("ENABLE_VR")]
// [UsedByNativeCode]
// Dependencies System.Object
namespace UnityEngine::XR {
// Is value type: false
// CS Name: UnityEngine.XR.InputDevices
class CORDL_TYPE InputDevices : public ::System::Object {
public:
  // Declarations
  /// @brief Field deviceConfigChanged, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_deviceConfigChanged, put = setStaticF_deviceConfigChanged)) ::System::Action_1<::UnityEngine::XR::InputDevice>* deviceConfigChanged;

  /// @brief Field deviceConnected, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_deviceConnected, put = setStaticF_deviceConnected)) ::System::Action_1<::UnityEngine::XR::InputDevice>* deviceConnected;

  /// @brief Field deviceDisconnected, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_deviceDisconnected, put = setStaticF_deviceDisconnected)) ::System::Action_1<::UnityEngine::XR::InputDevice>* deviceDisconnected;

  /// @brief Method GetDeviceAtXRNode, addr 0x72f995c, size 0x44, virtual false, abstract: false, final false
  static inline ::UnityEngine::XR::InputDevice GetDeviceAtXRNode(::UnityEngine::XR::XRNode node);

  /// @brief Method GetDeviceCharacteristics, addr 0x72f91f8, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::XR::InputDeviceCharacteristics GetDeviceCharacteristics(uint64_t deviceId);

  /// @brief Method GetDeviceManufacturer, addr 0x72f90d0, size 0xcc, virtual false, abstract: false, final false
  static inline ::StringW GetDeviceManufacturer(uint64_t deviceId);

  /// @brief Method GetDeviceManufacturer_Injected, addr 0x72f9afc, size 0x44, virtual false, abstract: false, final false
  static inline void GetDeviceManufacturer_Injected(uint64_t deviceId, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// @brief Method GetDeviceName, addr 0x72f8fe4, size 0xcc, virtual false, abstract: false, final false
  static inline ::StringW GetDeviceName(uint64_t deviceId);

  /// @brief Method GetDeviceName_Injected, addr 0x72f9ab8, size 0x44, virtual false, abstract: false, final false
  static inline void GetDeviceName_Injected(uint64_t deviceId, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeConnectionEvent, addr 0x72f99a0, size 0xc4, virtual false, abstract: false, final false
  static inline void InvokeConnectionEvent(uint64_t deviceId, ::UnityEngine::XR::ConnectionChangeType change);

  /// @brief Method IsDeviceValid, addr 0x72f8f88, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsDeviceValid(uint64_t deviceId);

  /// @brief Method SendHapticImpulse, addr 0x72f932c, size 0x5c, virtual false, abstract: false, final false
  static inline bool SendHapticImpulse(uint64_t deviceId, uint32_t channel, float_t amplitude, float_t duration);

  /// @brief Method StopHaptics, addr 0x72f93e0, size 0x3c, virtual false, abstract: false, final false
  static inline void StopHaptics(uint64_t deviceId);

  /// @brief Method TryGetFeatureValue_UInt32, addr 0x72f94b8, size 0x148, virtual false, abstract: false, final false
  static inline bool TryGetFeatureValue_UInt32(uint64_t deviceId, ::StringW usage, ::by_ref<uint32_t> value);

  /// @brief Method TryGetFeatureValue_UInt32_Injected, addr 0x72f9a64, size 0x54, virtual false, abstract: false, final false
  static inline bool TryGetFeatureValue_UInt32_Injected(uint64_t deviceId, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> usage, ::by_ref<uint32_t> value);

  static inline ::System::Action_1<::UnityEngine::XR::InputDevice>* getStaticF_deviceConfigChanged();

  static inline ::System::Action_1<::UnityEngine::XR::InputDevice>* getStaticF_deviceConnected();

  static inline ::System::Action_1<::UnityEngine::XR::InputDevice>* getStaticF_deviceDisconnected();

  static inline void setStaticF_deviceConfigChanged(::System::Action_1<::UnityEngine::XR::InputDevice>* value);

  static inline void setStaticF_deviceConnected(::System::Action_1<::UnityEngine::XR::InputDevice>* value);

  static inline void setStaticF_deviceDisconnected(::System::Action_1<::UnityEngine::XR::InputDevice>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputDevices();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputDevices", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputDevices(InputDevices&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputDevices", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputDevices(InputDevices const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22393 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::XR::InputDevices) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR
