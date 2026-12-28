#pragma once
// IWYU pragma private; include "UnityEngineInternal/Input/NativeInputSystem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(NativeInputSystem)
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
struct IntPtr;
}
namespace UnityEngineInternal::Input {
struct NativeInputUpdateType;
}
namespace UnityEngineInternal::Input {
class NativeUpdateCallback;
}
// Forward declare root types
namespace UnityEngineInternal::Input {
class NativeInputSystem;
}
// Write type traits
MARK_REF_T(::UnityEngineInternal::Input::NativeInputSystem*);
DEFINE_IL2CPP_CLASS(::UnityEngineInternal::Input::NativeInputSystem*, "UnityEngineInternal.Input", "NativeInputSystem");
// [NativeHeader("Modules/Input/Private/InputInternal.h")]
// [NativeHeader("Modules/Input/Private/InputModuleBindings.h")]
// Dependencies System.Object
namespace UnityEngineInternal::Input {
// Is value type: false
// CS Name: UnityEngineInternal.Input.NativeInputSystem
class CORDL_TYPE NativeInputSystem : public ::System::Object {
public:
  // Declarations
  /// @brief Field onBeforeUpdate, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_onBeforeUpdate, put = setStaticF_onBeforeUpdate)) ::System::Action_1<::UnityEngineInternal::Input::NativeInputUpdateType>* onBeforeUpdate;

  /// @brief Field onShouldRunUpdate, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_onShouldRunUpdate, put = setStaticF_onShouldRunUpdate)) ::System::Func_2<::UnityEngineInternal::Input::NativeInputUpdateType, bool>* onShouldRunUpdate;

  /// @brief Field onUpdate, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_onUpdate, put = setStaticF_onUpdate)) ::UnityEngineInternal::Input::NativeUpdateCallback* onUpdate;

  /// @brief Field s_OnDeviceDiscoveredCallback, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_OnDeviceDiscoveredCallback, put = setStaticF_s_OnDeviceDiscoveredCallback)) ::System::Action_2<int32_t, ::StringW>* s_OnDeviceDiscoveredCallback;

  /// [FreeFunction("AllocateInputDeviceId")]
  /// @brief Method AllocateDeviceId, addr 0x6fe8fc0, size 0x28, virtual false, abstract: false, final false
  static inline int32_t AllocateDeviceId();

  /// @brief Method GetPollingFrequency, addr 0x6fe90b8, size 0x28, virtual false, abstract: false, final false
  static inline float_t GetPollingFrequency();

  /// @brief Method GetScrollWheelDeltaPerTick, addr 0x6fe9180, size 0x28, virtual false, abstract: false, final false
  static inline float_t GetScrollWheelDeltaPerTick();

  /// @brief Method IOCTL, addr 0x6fe9024, size 0x5c, virtual false, abstract: false, final false
  static inline int64_t IOCTL(int32_t deviceId, int32_t code, ::System::IntPtr data, int32_t sizeInBytes);

  /// [RequiredByNativeCode]
  /// @brief Method NotifyBeforeUpdate, addr 0x6fe8d28, size 0x80, virtual false, abstract: false, final false
  static inline void NotifyBeforeUpdate(::UnityEngineInternal::Input::NativeInputUpdateType updateType);

  /// [RequiredByNativeCode]
  /// @brief Method NotifyDeviceDiscovered, addr 0x6fe8e48, size 0x94, virtual false, abstract: false, final false
  static inline void NotifyDeviceDiscovered(int32_t deviceId, ::StringW deviceDescriptor);

  /// [RequiredByNativeCode]
  /// @brief Method NotifyUpdate, addr 0x6fe8da8, size 0xa0, virtual false, abstract: false, final false
  static inline void NotifyUpdate(::UnityEngineInternal::Input::NativeInputUpdateType updateType, ::System::IntPtr eventBuffer);

  /// [NativeMethod(IsThreadSafe = true)]
  /// @brief Method QueueInputEvent, addr 0x6fe8fe8, size 0x3c, virtual false, abstract: false, final false
  static inline void QueueInputEvent(::System::IntPtr inputEvent);

  /// @brief Method SetPollingFrequency, addr 0x6fe9080, size 0x38, virtual false, abstract: false, final false
  static inline void SetPollingFrequency(float_t hertz);

  /// [RequiredByNativeCode]
  /// @brief Method ShouldRunUpdate, addr 0x6fe8edc, size 0x94, virtual false, abstract: false, final false
  static inline void ShouldRunUpdate(::UnityEngineInternal::Input::NativeInputUpdateType updateType, ::by_ref<bool> retval);

  /// @brief Method Update, addr 0x6fe90e0, size 0x3c, virtual false, abstract: false, final false
  static inline void Update(::UnityEngineInternal::Input::NativeInputUpdateType updateType);

  static inline ::System::Action_1<::UnityEngineInternal::Input::NativeInputUpdateType>* getStaticF_onBeforeUpdate();

  static inline ::System::Func_2<::UnityEngineInternal::Input::NativeInputUpdateType, bool>* getStaticF_onShouldRunUpdate();

  static inline ::UnityEngineInternal::Input::NativeUpdateCallback* getStaticF_onUpdate();

  static inline ::System::Action_2<int32_t, ::StringW>* getStaticF_s_OnDeviceDiscoveredCallback();

  /// @brief Method get_currentTime, addr 0x6fe8f70, size 0x28, virtual false, abstract: false, final false
  static inline double_t get_currentTime();

  /// @brief Method get_currentTimeOffsetToRealtimeSinceStartup, addr 0x6fe8f98, size 0x28, virtual false, abstract: false, final false
  static inline double_t get_currentTimeOffsetToRealtimeSinceStartup();

  /// @brief Method get_normalizeScrollWheelDelta, addr 0x6fe911c, size 0x28, virtual false, abstract: false, final false
  static inline bool get_normalizeScrollWheelDelta();

  /// @brief Method get_onDeviceDiscovered, addr 0x6fe8bd8, size 0x5c, virtual false, abstract: false, final false
  static inline ::System::Action_2<int32_t, ::StringW>* get_onDeviceDiscovered();

  static inline void setStaticF_onBeforeUpdate(::System::Action_1<::UnityEngineInternal::Input::NativeInputUpdateType>* value);

  static inline void setStaticF_onShouldRunUpdate(::System::Func_2<::UnityEngineInternal::Input::NativeInputUpdateType, bool>* value);

  static inline void setStaticF_onUpdate(::UnityEngineInternal::Input::NativeUpdateCallback* value);

  static inline void setStaticF_s_OnDeviceDiscoveredCallback(::System::Action_2<int32_t, ::StringW>* value);

  /// @brief Method set_hasDeviceDiscoveredCallback, addr 0x6fe8cbc, size 0x3c, virtual false, abstract: false, final false
  static inline void set_hasDeviceDiscoveredCallback(bool value);

  /// @brief Method set_normalizeScrollWheelDelta, addr 0x6fe9144, size 0x3c, virtual false, abstract: false, final false
  static inline void set_normalizeScrollWheelDelta(bool value);

  /// @brief Method set_onDeviceDiscovered, addr 0x6fe8c34, size 0x88, virtual false, abstract: false, final false
  static inline void set_onDeviceDiscovered(::System::Action_2<int32_t, ::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeInputSystem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NativeInputSystem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NativeInputSystem(NativeInputSystem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NativeInputSystem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NativeInputSystem(NativeInputSystem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23897 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngineInternal::Input::NativeInputSystem) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngineInternal::Input
