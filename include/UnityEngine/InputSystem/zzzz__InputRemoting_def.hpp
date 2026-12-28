#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/InputRemoting.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/InputSystem/Layouts/zzzz__InputDeviceDescription_def.hpp"
#include "UnityEngine/InputSystem/Utilities/zzzz__InternedString_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InputRemoting)
namespace System {
class Exception;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
class IDisposable;
}
namespace System {
template <typename T> class IObservable_1;
}
namespace System {
template <typename T> class IObserver_1;
}
namespace System {
template <typename T> struct Nullable_1;
}
namespace UnityEngine::InputSystem::LowLevel {
struct InputEventPtr;
}
namespace UnityEngine::InputSystem::LowLevel {
struct InputEvent;
}
namespace UnityEngine::InputSystem::Utilities {
struct InternedString;
}
namespace UnityEngine::InputSystem {
struct ChangeUsageMsg_InputRemoting_Data;
}
namespace UnityEngine::InputSystem {
class ChangeUsageMsg_InputRemoting___c;
}
namespace UnityEngine::InputSystem {
struct InputControlLayoutChange;
}
namespace UnityEngine::InputSystem {
struct InputDeviceChange;
}
namespace UnityEngine::InputSystem {
class InputDevice;
}
namespace UnityEngine::InputSystem {
class InputManager;
}
namespace UnityEngine::InputSystem {
class InputRemoting_ChangeUsageMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_ConnectMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_DisconnectMsg;
}
namespace UnityEngine::InputSystem {
struct InputRemoting_Flags;
}
namespace UnityEngine::InputSystem {
struct InputRemoting_MessageType;
}
namespace UnityEngine::InputSystem {
struct InputRemoting_Message;
}
namespace UnityEngine::InputSystem {
class InputRemoting_NewDeviceMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_NewEventsMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_NewLayoutMsg;
}
namespace UnityEngine::InputSystem {
struct InputRemoting_RemoteInputDevice;
}
namespace UnityEngine::InputSystem {
struct InputRemoting_RemoteSender;
}
namespace UnityEngine::InputSystem {
class InputRemoting_RemoveDeviceMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_StartSendingMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_StopSendingMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_Subscriber;
}
namespace UnityEngine::InputSystem {
struct NewDeviceMsg_InputRemoting_Data;
}
namespace UnityEngine::InputSystem {
class NewDeviceMsg_InputRemoting___c;
}
namespace UnityEngine::InputSystem {
struct NewLayoutMsg_InputRemoting_Data;
}
// Forward declare root types
namespace UnityEngine::InputSystem {
struct InputRemoting_Flags;
}
namespace UnityEngine::InputSystem {
struct InputRemoting_MessageType;
}
namespace UnityEngine::InputSystem {
class ChangeUsageMsg_InputRemoting___c;
}
namespace UnityEngine::InputSystem {
class InputRemoting;
}
namespace UnityEngine::InputSystem {
class InputRemoting_ChangeUsageMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_ConnectMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_DisconnectMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_NewDeviceMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_NewEventsMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_NewLayoutMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_RemoveDeviceMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_StartSendingMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_StopSendingMsg;
}
namespace UnityEngine::InputSystem {
class InputRemoting_Subscriber;
}
namespace UnityEngine::InputSystem {
class NewDeviceMsg_InputRemoting___c;
}
namespace UnityEngine::InputSystem {
struct ChangeUsageMsg_InputRemoting_Data;
}
namespace UnityEngine::InputSystem {
struct InputRemoting_Message;
}
namespace UnityEngine::InputSystem {
struct InputRemoting_RemoteInputDevice;
}
namespace UnityEngine::InputSystem {
struct InputRemoting_RemoteSender;
}
namespace UnityEngine::InputSystem {
struct NewDeviceMsg_InputRemoting_Data;
}
namespace UnityEngine::InputSystem {
struct NewLayoutMsg_InputRemoting_Data;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputSystem::InputRemoting_Flags);
MARK_VAL_T(::UnityEngine::InputSystem::InputRemoting_MessageType);
MARK_REF_T(::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting___c*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_ChangeUsageMsg*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_ConnectMsg*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_DisconnectMsg*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_NewDeviceMsg*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_NewEventsMsg*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_NewLayoutMsg*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_RemoveDeviceMsg*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_StartSendingMsg*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_StopSendingMsg*);
MARK_REF_T(::UnityEngine::InputSystem::InputRemoting_Subscriber*);
MARK_REF_T(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting___c*);
MARK_VAL_T(::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting_Data);
MARK_VAL_T(::UnityEngine::InputSystem::InputRemoting_Message);
MARK_VAL_T(::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice);
MARK_VAL_T(::UnityEngine::InputSystem::InputRemoting_RemoteSender);
MARK_VAL_T(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting_Data);
MARK_VAL_T(::UnityEngine::InputSystem::NewLayoutMsg_InputRemoting_Data);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_Flags, "UnityEngine.InputSystem", "InputRemoting/Flags");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_MessageType, "UnityEngine.InputSystem", "InputRemoting/MessageType");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting___c*, "UnityEngine.InputSystem", "InputRemoting/ChangeUsageMsg/<>c");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting*, "UnityEngine.InputSystem", "InputRemoting");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_ChangeUsageMsg*, "UnityEngine.InputSystem", "InputRemoting/ChangeUsageMsg");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_ConnectMsg*, "UnityEngine.InputSystem", "InputRemoting/ConnectMsg");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_DisconnectMsg*, "UnityEngine.InputSystem", "InputRemoting/DisconnectMsg");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_NewDeviceMsg*, "UnityEngine.InputSystem", "InputRemoting/NewDeviceMsg");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_NewEventsMsg*, "UnityEngine.InputSystem", "InputRemoting/NewEventsMsg");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_NewLayoutMsg*, "UnityEngine.InputSystem", "InputRemoting/NewLayoutMsg");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_RemoveDeviceMsg*, "UnityEngine.InputSystem", "InputRemoting/RemoveDeviceMsg");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_StartSendingMsg*, "UnityEngine.InputSystem", "InputRemoting/StartSendingMsg");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_StopSendingMsg*, "UnityEngine.InputSystem", "InputRemoting/StopSendingMsg");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_Subscriber*, "UnityEngine.InputSystem", "InputRemoting/Subscriber");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting___c*, "UnityEngine.InputSystem", "InputRemoting/NewDeviceMsg/<>c");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting_Data, "UnityEngine.InputSystem", "InputRemoting/ChangeUsageMsg/Data");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_Message, "UnityEngine.InputSystem", "InputRemoting/Message");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice, "UnityEngine.InputSystem", "InputRemoting/RemoteInputDevice");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::InputRemoting_RemoteSender, "UnityEngine.InputSystem", "InputRemoting/RemoteSender");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting_Data, "UnityEngine.InputSystem", "InputRemoting/NewDeviceMsg/Data");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::NewLayoutMsg_InputRemoting_Data, "UnityEngine.InputSystem", "InputRemoting/NewLayoutMsg/Data");
// Dependencies
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputRemoting/MessageType
struct CORDL_TYPE InputRemoting_MessageType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InputRemoting_MessageType_Unwrapped
  enum struct __InputRemoting_MessageType_Unwrapped : int32_t {
    __E_Connect = static_cast<int32_t>(0x0),
    __E_Disconnect = static_cast<int32_t>(0x1),
    __E_NewLayout = static_cast<int32_t>(0x2),
    __E_NewDevice = static_cast<int32_t>(0x3),
    __E_NewEvents = static_cast<int32_t>(0x4),
    __E_RemoveDevice = static_cast<int32_t>(0x5),
    __E_RemoveLayout = static_cast<int32_t>(0x6),
    __E_ChangeUsages = static_cast<int32_t>(0x7),
    __E_StartSending = static_cast<int32_t>(0x8),
    __E_StopSending = static_cast<int32_t>(0x9),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InputRemoting_MessageType_Unwrapped() const noexcept {
    return static_cast<__InputRemoting_MessageType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_MessageType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InputRemoting_MessageType(int32_t value__) noexcept;

  /// @brief Field ChangeUsages value: I32(7)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const ChangeUsages;

  /// @brief Field Connect value: I32(0)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const Connect;

  /// @brief Field Disconnect value: I32(1)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const Disconnect;

  /// @brief Field NewDevice value: I32(3)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const NewDevice;

  /// @brief Field NewEvents value: I32(4)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const NewEvents;

  /// @brief Field NewLayout value: I32(2)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const NewLayout;

  /// @brief Field RemoveDevice value: I32(5)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const RemoveDevice;

  /// @brief Field RemoveLayout value: I32(6)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const RemoveLayout;

  /// @brief Field StartSending value: I32(8)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const StartSending;

  /// @brief Field StopSending value: I32(9)
  static ::UnityEngine::InputSystem::InputRemoting_MessageType const StopSending;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10703 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_MessageType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_MessageType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.InputSystem.InputRemoting::MessageType
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputRemoting/Message
struct CORDL_TYPE InputRemoting_Message {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_Message();

  // Ctor Parameters [CppParam { name: "participantId", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "type", ty:
  // "::UnityEngine::InputSystem::InputRemoting_MessageType", modifiers: "", def_value: None, comment: None }, CppParam { name: "data", ty: "::ArrayW<uint8_t>", modifiers: "", def_value: None,
  // comment: None }]
  constexpr InputRemoting_Message(int32_t participantId, ::UnityEngine::InputSystem::InputRemoting_MessageType type, ::ArrayW<uint8_t> data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10704 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field participantId, offset: 0x0, size: 0x4, def value: None
  int32_t participantId;

  /// @brief Field type, offset: 0x4, size: 0x4, def value: None
  ::UnityEngine::InputSystem::InputRemoting_MessageType type;

  /// @brief Field data, offset: 0x8, size: 0x8, def value: None
  ::ArrayW<uint8_t> data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_Message, participantId) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_Message, type) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_Message, data) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_Message) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// [Flags]
// Dependencies
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputRemoting/Flags
struct CORDL_TYPE InputRemoting_Flags {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InputRemoting_Flags_Unwrapped
  enum struct __InputRemoting_Flags_Unwrapped : int32_t {
    __E_Sending = static_cast<int32_t>(0x1),
    __E_StartSendingOnConnect = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InputRemoting_Flags_Unwrapped() const noexcept {
    return static_cast<__InputRemoting_Flags_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_Flags();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InputRemoting_Flags(int32_t value__) noexcept;

  /// @brief Field Sending value: I32(1)
  static ::UnityEngine::InputSystem::InputRemoting_Flags const Sending;

  /// @brief Field StartSendingOnConnect value: I32(2)
  static ::UnityEngine::InputSystem::InputRemoting_Flags const StartSendingOnConnect;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10705 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_Flags, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_Flags) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.InputSystem.Layouts.InputDeviceDescription
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputRemoting/RemoteInputDevice
struct CORDL_TYPE InputRemoting_RemoteInputDevice {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_RemoteInputDevice();

  // Ctor Parameters [CppParam { name: "remoteId", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "localId", ty: "int32_t", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "description", ty: "::UnityEngine::InputSystem::Layouts::InputDeviceDescription", modifiers: "", def_value: None, comment: None }]
  constexpr InputRemoting_RemoteInputDevice(int32_t remoteId, int32_t localId, ::UnityEngine::InputSystem::Layouts::InputDeviceDescription description) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10707 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x40 };

  /// @brief Field remoteId, offset: 0x0, size: 0x4, def value: None
  int32_t remoteId;

  /// @brief Field localId, offset: 0x4, size: 0x4, def value: None
  int32_t localId;

  /// @brief Field description, offset: 0x8, size: 0x38, def value: None
  ::UnityEngine::InputSystem::Layouts::InputDeviceDescription description;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice, remoteId) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice, localId) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice, description) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.InputSystem.InputRemoting::RemoteInputDevice, UnityEngine.InputSystem.Utilities.InternedString
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputRemoting/RemoteSender
struct CORDL_TYPE InputRemoting_RemoteSender {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_RemoteSender();

  // Ctor Parameters [CppParam { name: "senderId", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "layouts", ty:
  // "::ArrayW<::UnityEngine::InputSystem::Utilities::InternedString>", modifiers: "", def_value: None, comment: None }, CppParam { name: "devices", ty:
  // "::ArrayW<::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice>", modifiers: "", def_value: None, comment: None }]
  constexpr InputRemoting_RemoteSender(int32_t senderId, ::ArrayW<::UnityEngine::InputSystem::Utilities::InternedString> layouts,
                                       ::ArrayW<::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice> devices) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10706 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field senderId, offset: 0x0, size: 0x4, def value: None
  int32_t senderId;

  /// @brief Field layouts, offset: 0x8, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::InputSystem::Utilities::InternedString> layouts;

  /// @brief Field devices, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice> devices;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_RemoteSender, senderId) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_RemoteSender, layouts) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_RemoteSender, devices) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_RemoteSender) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/Subscriber
class CORDL_TYPE InputRemoting_Subscriber : public ::System::Object {
public:
  // Declarations
  /// @brief Field observer, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_observer, put = __cordl_internal_set_observer)) ::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>* observer;

  /// @brief Field owner, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_owner, put = __cordl_internal_set_owner)) ::UnityEngine::InputSystem::InputRemoting* owner;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x69b4518, size 0x5c, virtual true, abstract: false, final true
  inline void Dispose();

  static inline ::UnityEngine::InputSystem::InputRemoting_Subscriber* New_ctor();

  constexpr ::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>* const& __cordl_internal_get_observer() const;

  constexpr ::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>*& __cordl_internal_get_observer();

  constexpr ::UnityEngine::InputSystem::InputRemoting* const& __cordl_internal_get_owner() const;

  constexpr ::UnityEngine::InputSystem::InputRemoting*& __cordl_internal_get_owner();

  constexpr void __cordl_internal_set_observer(::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>* value);

  constexpr void __cordl_internal_set_owner(::UnityEngine::InputSystem::InputRemoting* value);

  /// @brief Method .ctor, addr 0x69b2c18, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_Subscriber();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_Subscriber", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_Subscriber(InputRemoting_Subscriber&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_Subscriber", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_Subscriber(InputRemoting_Subscriber const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10708 };

  /// @brief Field owner, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputRemoting* ___owner;

  /// @brief Field observer, offset: 0x18, size: 0x8, def value: None
  ::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>* ___observer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_Subscriber, ___owner) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting_Subscriber, ___observer) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_Subscriber) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/ConnectMsg
class CORDL_TYPE InputRemoting_ConnectMsg : public ::System::Object {
public:
  // Declarations
  /// @brief Method Process, addr 0x69b2008, size 0x44, virtual false, abstract: false, final false
  static inline void Process(::UnityEngine::InputSystem::InputRemoting* receiver);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_ConnectMsg();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_ConnectMsg", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_ConnectMsg(InputRemoting_ConnectMsg&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_ConnectMsg", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_ConnectMsg(InputRemoting_ConnectMsg const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10709 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_ConnectMsg) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/StartSendingMsg
class CORDL_TYPE InputRemoting_StartSendingMsg : public ::System::Object {
public:
  // Declarations
  /// @brief Method Process, addr 0x69b2b10, size 0x10, virtual false, abstract: false, final false
  static inline void Process(::UnityEngine::InputSystem::InputRemoting* receiver);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_StartSendingMsg();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_StartSendingMsg", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_StartSendingMsg(InputRemoting_StartSendingMsg&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_StartSendingMsg", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_StartSendingMsg(InputRemoting_StartSendingMsg const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10710 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_StartSendingMsg) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/StopSendingMsg
class CORDL_TYPE InputRemoting_StopSendingMsg : public ::System::Object {
public:
  // Declarations
  /// @brief Method Process, addr 0x69b2b20, size 0x10, virtual false, abstract: false, final false
  static inline void Process(::UnityEngine::InputSystem::InputRemoting* receiver);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_StopSendingMsg();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_StopSendingMsg", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_StopSendingMsg(InputRemoting_StopSendingMsg&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_StopSendingMsg", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_StopSendingMsg(InputRemoting_StopSendingMsg const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10711 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_StopSendingMsg) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/DisconnectMsg
class CORDL_TYPE InputRemoting_DisconnectMsg : public ::System::Object {
public:
  // Declarations
  /// @brief Method Process, addr 0x69b204c, size 0x9c, virtual false, abstract: false, final false
  static inline void Process(::UnityEngine::InputSystem::InputRemoting* receiver, ::UnityEngine::InputSystem::InputRemoting_Message msg);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_DisconnectMsg();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_DisconnectMsg", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_DisconnectMsg(InputRemoting_DisconnectMsg&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_DisconnectMsg", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_DisconnectMsg(InputRemoting_DisconnectMsg const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10712 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_DisconnectMsg) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputRemoting/NewLayoutMsg/Data
struct CORDL_TYPE NewLayoutMsg_InputRemoting_Data {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr NewLayoutMsg_InputRemoting_Data();

  // Ctor Parameters [CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "layoutJson", ty: "::StringW", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "isOverride", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr NewLayoutMsg_InputRemoting_Data(::StringW name, ::StringW layoutJson, bool isOverride) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10713 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field name, offset: 0x0, size: 0x8, def value: None
  ::StringW name;

  /// @brief Field layoutJson, offset: 0x8, size: 0x8, def value: None
  ::StringW layoutJson;

  /// @brief Field isOverride, offset: 0x10, size: 0x1, def value: None
  bool isOverride;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::NewLayoutMsg_InputRemoting_Data, name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::NewLayoutMsg_InputRemoting_Data, layoutJson) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::NewLayoutMsg_InputRemoting_Data, isOverride) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::NewLayoutMsg_InputRemoting_Data) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/NewLayoutMsg
class CORDL_TYPE InputRemoting_NewLayoutMsg : public ::System::Object {
public:
  // Declarations
  using Data = ::UnityEngine::InputSystem::NewLayoutMsg_InputRemoting_Data;

  /// @brief Method Create, addr 0x69b2f7c, size 0x270, virtual false, abstract: false, final false
  static inline ::System::Nullable_1<::UnityEngine::InputSystem::InputRemoting_Message> Create(::UnityEngine::InputSystem::InputRemoting* sender, ::StringW layoutName);

  /// @brief Method Process, addr 0x69b20e8, size 0x100, virtual false, abstract: false, final false
  static inline void Process(::UnityEngine::InputSystem::InputRemoting* receiver, ::UnityEngine::InputSystem::InputRemoting_Message msg);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_NewLayoutMsg();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_NewLayoutMsg", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_NewLayoutMsg(InputRemoting_NewLayoutMsg&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_NewLayoutMsg", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_NewLayoutMsg(InputRemoting_NewLayoutMsg const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10714 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_NewLayoutMsg) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies UnityEngine.InputSystem.Layouts.InputDeviceDescription
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputRemoting/NewDeviceMsg/Data
struct CORDL_TYPE NewDeviceMsg_InputRemoting_Data {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr NewDeviceMsg_InputRemoting_Data();

  // Ctor Parameters [CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "layout", ty: "::StringW", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "deviceId", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "usages", ty: "::ArrayW<::StringW>", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "description", ty: "::UnityEngine::InputSystem::Layouts::InputDeviceDescription", modifiers: "", def_value: None, comment: None }]
  constexpr NewDeviceMsg_InputRemoting_Data(::StringW name, ::StringW layout, int32_t deviceId, ::ArrayW<::StringW> usages,
                                            ::UnityEngine::InputSystem::Layouts::InputDeviceDescription description) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10715 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x58 };

  /// @brief Field name, offset: 0x0, size: 0x8, def value: None
  ::StringW name;

  /// @brief Field layout, offset: 0x8, size: 0x8, def value: None
  ::StringW layout;

  /// @brief Field deviceId, offset: 0x10, size: 0x4, def value: None
  int32_t deviceId;

  /// @brief Field usages, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<::StringW> usages;

  /// @brief Field description, offset: 0x20, size: 0x38, def value: None
  ::UnityEngine::InputSystem::Layouts::InputDeviceDescription description;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting_Data, name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting_Data, layout) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting_Data, deviceId) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting_Data, usages) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting_Data, description) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting_Data) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/NewDeviceMsg/<>c
class CORDL_TYPE NewDeviceMsg_InputRemoting___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting___c* __9;

  /// @brief Field <>9__1_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__1_0, put = setStaticF___9__1_0)) ::System::Func_2<::UnityEngine::InputSystem::Utilities::InternedString, ::StringW>* __9__1_0;

  static inline ::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting___c* New_ctor();

  /// @brief Method <Create>b__1_0, addr 0x69b4d88, size 0x20, virtual false, abstract: false, final false
  inline ::StringW _Create_b__1_0(::UnityEngine::InputSystem::Utilities::InternedString x);

  /// @brief Method .ctor, addr 0x69b4d84, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting___c* getStaticF___9();

  static inline ::System::Func_2<::UnityEngine::InputSystem::Utilities::InternedString, ::StringW>* getStaticF___9__1_0();

  static inline void setStaticF___9(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting___c* value);

  static inline void setStaticF___9__1_0(::System::Func_2<::UnityEngine::InputSystem::Utilities::InternedString, ::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NewDeviceMsg_InputRemoting___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NewDeviceMsg_InputRemoting___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NewDeviceMsg_InputRemoting___c(NewDeviceMsg_InputRemoting___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NewDeviceMsg_InputRemoting___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NewDeviceMsg_InputRemoting___c(NewDeviceMsg_InputRemoting___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10716 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/NewDeviceMsg
class CORDL_TYPE InputRemoting_NewDeviceMsg : public ::System::Object {
public:
  // Declarations
  using Data = ::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting_Data;

  using __c = ::UnityEngine::InputSystem::NewDeviceMsg_InputRemoting___c;

  /// @brief Method Create, addr 0x69b33bc, size 0x220, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputRemoting_Message Create(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method Process, addr 0x69b21e8, size 0x500, virtual false, abstract: false, final false
  static inline void Process(::UnityEngine::InputSystem::InputRemoting* receiver, ::UnityEngine::InputSystem::InputRemoting_Message msg);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_NewDeviceMsg();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_NewDeviceMsg", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_NewDeviceMsg(InputRemoting_NewDeviceMsg&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_NewDeviceMsg", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_NewDeviceMsg(InputRemoting_NewDeviceMsg const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10717 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_NewDeviceMsg) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/NewEventsMsg
class CORDL_TYPE InputRemoting_NewEventsMsg : public ::System::Object {
public:
  // Declarations
  /// @brief Method Create, addr 0x69b371c, size 0x100, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputRemoting_Message Create(::UnityEngine::InputSystem::LowLevel::InputEvent* events, int32_t eventCount);

  /// @brief Method CreateResetEvent, addr 0x69b3aa4, size 0xbc, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputRemoting_Message CreateResetEvent(::UnityEngine::InputSystem::InputDevice* device, bool isHardReset);

  /// @brief Method CreateStateEvent, addr 0x69b35dc, size 0xf4, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputRemoting_Message CreateStateEvent(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method Process, addr 0x69b26e8, size 0xcc, virtual false, abstract: false, final false
  static inline void Process(::UnityEngine::InputSystem::InputRemoting* receiver, ::UnityEngine::InputSystem::InputRemoting_Message msg);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_NewEventsMsg();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_NewEventsMsg", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_NewEventsMsg(InputRemoting_NewEventsMsg&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_NewEventsMsg", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_NewEventsMsg(InputRemoting_NewEventsMsg const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10718 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_NewEventsMsg) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies
namespace UnityEngine::InputSystem {
// Is value type: true
// CS Name: UnityEngine.InputSystem.InputRemoting/ChangeUsageMsg/Data
struct CORDL_TYPE ChangeUsageMsg_InputRemoting_Data {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ChangeUsageMsg_InputRemoting_Data();

  // Ctor Parameters [CppParam { name: "deviceId", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "usages", ty: "::ArrayW<::StringW>", modifiers: "", def_value: None,
  // comment: None }]
  constexpr ChangeUsageMsg_InputRemoting_Data(int32_t deviceId, ::ArrayW<::StringW> usages) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10719 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field deviceId, offset: 0x0, size: 0x4, def value: None
  int32_t deviceId;

  /// @brief Field usages, offset: 0x8, size: 0x8, def value: None
  ::ArrayW<::StringW> usages;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting_Data, deviceId) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting_Data, usages) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting_Data) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/ChangeUsageMsg/<>c
class CORDL_TYPE ChangeUsageMsg_InputRemoting___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting___c* __9;

  /// @brief Field <>9__1_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__1_0, put = setStaticF___9__1_0)) ::System::Func_2<::UnityEngine::InputSystem::Utilities::InternedString, ::StringW>* __9__1_0;

  static inline ::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting___c* New_ctor();

  /// @brief Method <Create>b__1_0, addr 0x69b4f4c, size 0x20, virtual false, abstract: false, final false
  inline ::StringW _Create_b__1_0(::UnityEngine::InputSystem::Utilities::InternedString x);

  /// @brief Method .ctor, addr 0x69b4f48, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting___c* getStaticF___9();

  static inline ::System::Func_2<::UnityEngine::InputSystem::Utilities::InternedString, ::StringW>* getStaticF___9__1_0();

  static inline void setStaticF___9(::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting___c* value);

  static inline void setStaticF___9__1_0(::System::Func_2<::UnityEngine::InputSystem::Utilities::InternedString, ::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ChangeUsageMsg_InputRemoting___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ChangeUsageMsg_InputRemoting___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ChangeUsageMsg_InputRemoting___c(ChangeUsageMsg_InputRemoting___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ChangeUsageMsg_InputRemoting___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ChangeUsageMsg_InputRemoting___c(ChangeUsageMsg_InputRemoting___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10720 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/ChangeUsageMsg
class CORDL_TYPE InputRemoting_ChangeUsageMsg : public ::System::Object {
public:
  // Declarations
  using Data = ::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting_Data;

  using __c = ::UnityEngine::InputSystem::ChangeUsageMsg_InputRemoting___c;

  /// @brief Method Create, addr 0x69b38f8, size 0x1ac, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputRemoting_Message Create(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method Process, addr 0x69b27b4, size 0x2f0, virtual false, abstract: false, final false
  static inline void Process(::UnityEngine::InputSystem::InputRemoting* receiver, ::UnityEngine::InputSystem::InputRemoting_Message msg);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_ChangeUsageMsg();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_ChangeUsageMsg", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_ChangeUsageMsg(InputRemoting_ChangeUsageMsg&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_ChangeUsageMsg", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_ChangeUsageMsg(InputRemoting_ChangeUsageMsg const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10721 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_ChangeUsageMsg) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting/RemoveDeviceMsg
class CORDL_TYPE InputRemoting_RemoveDeviceMsg : public ::System::Object {
public:
  // Declarations
  /// @brief Method Create, addr 0x69b38d0, size 0x28, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::InputRemoting_Message Create(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method Process, addr 0x69b2aa4, size 0x6c, virtual false, abstract: false, final false
  static inline void Process(::UnityEngine::InputSystem::InputRemoting* receiver, ::UnityEngine::InputSystem::InputRemoting_Message msg);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting_RemoveDeviceMsg();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_RemoveDeviceMsg", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting_RemoveDeviceMsg(InputRemoting_RemoveDeviceMsg&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting_RemoveDeviceMsg", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting_RemoveDeviceMsg(InputRemoting_RemoveDeviceMsg const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10722 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting_RemoveDeviceMsg) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
// Dependencies System.Object, UnityEngine.InputSystem.InputRemoting::Flags, UnityEngine.InputSystem.InputRemoting::RemoteSender, UnityEngine.InputSystem.InputRemoting::Subscriber
namespace UnityEngine::InputSystem {
// Is value type: false
// CS Name: UnityEngine.InputSystem.InputRemoting
class CORDL_TYPE InputRemoting : public ::System::Object {
public:
  // Declarations
  using ChangeUsageMsg = ::UnityEngine::InputSystem::InputRemoting_ChangeUsageMsg;

  using ConnectMsg = ::UnityEngine::InputSystem::InputRemoting_ConnectMsg;

  using DisconnectMsg = ::UnityEngine::InputSystem::InputRemoting_DisconnectMsg;

  using Flags = ::UnityEngine::InputSystem::InputRemoting_Flags;

  using Message = ::UnityEngine::InputSystem::InputRemoting_Message;

  using MessageType = ::UnityEngine::InputSystem::InputRemoting_MessageType;

  using NewDeviceMsg = ::UnityEngine::InputSystem::InputRemoting_NewDeviceMsg;

  using NewEventsMsg = ::UnityEngine::InputSystem::InputRemoting_NewEventsMsg;

  using NewLayoutMsg = ::UnityEngine::InputSystem::InputRemoting_NewLayoutMsg;

  using RemoteInputDevice = ::UnityEngine::InputSystem::InputRemoting_RemoteInputDevice;

  using RemoteSender = ::UnityEngine::InputSystem::InputRemoting_RemoteSender;

  using RemoveDeviceMsg = ::UnityEngine::InputSystem::InputRemoting_RemoveDeviceMsg;

  using StartSendingMsg = ::UnityEngine::InputSystem::InputRemoting_StartSendingMsg;

  using StopSendingMsg = ::UnityEngine::InputSystem::InputRemoting_StopSendingMsg;

  using Subscriber = ::UnityEngine::InputSystem::InputRemoting_Subscriber;

  /// @brief Field m_Flags, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_Flags, put = __cordl_internal_set_m_Flags)) ::UnityEngine::InputSystem::InputRemoting_Flags m_Flags;

  /// @brief Field m_LocalManager, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LocalManager, put = __cordl_internal_set_m_LocalManager)) ::UnityEngine::InputSystem::InputManager* m_LocalManager;

  /// @brief Field m_Senders, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Senders, put = __cordl_internal_set_m_Senders)) ::ArrayW<::UnityEngine::InputSystem::InputRemoting_RemoteSender> m_Senders;

  /// @brief Field m_Subscribers, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Subscribers, put = __cordl_internal_set_m_Subscribers)) ::ArrayW<::UnityEngine::InputSystem::InputRemoting_Subscriber*> m_Subscribers;

  __declspec(property(get = get_manager)) ::UnityEngine::InputSystem::InputManager* manager;

  __declspec(property(get = get_sending, put = set_sending)) bool sending;

  /// @brief Convert operator to "::System::IObservable_1<::UnityEngine::InputSystem::InputRemoting_Message>"
  constexpr operator ::System::IObservable_1<::UnityEngine::InputSystem::InputRemoting_Message>*() noexcept;

  /// @brief Convert operator to "::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>"
  constexpr operator ::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>*() noexcept;

  /// @brief Method BuildLayoutNamespace, addr 0x69b3d00, size 0xac, virtual false, abstract: false, final false
  static inline ::UnityEngine::InputSystem::Utilities::InternedString BuildLayoutNamespace(int32_t senderId);

  /// @brief Method DeserializeData, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TData> static inline TData DeserializeData(::ArrayW<uint8_t> data);

  /// @brief Method FindLocalDeviceId, addr 0x69b3dac, size 0x70, virtual false, abstract: false, final false
  inline int32_t FindLocalDeviceId(int32_t remoteDeviceId, int32_t senderIndex);

  /// @brief Method FindOrCreateSenderRecord, addr 0x69b3c50, size 0xb0, virtual false, abstract: false, final false
  inline int32_t FindOrCreateSenderRecord(int32_t senderId);

  static inline ::UnityEngine::InputSystem::InputRemoting* New_ctor(::UnityEngine::InputSystem::InputManager* manager, bool startSendingOnConnect);

  /// @brief Method RemoveRemoteDevices, addr 0x69b3ec8, size 0x100, virtual false, abstract: false, final false
  inline void RemoveRemoteDevices(int32_t participantId);

  /// @brief Method Send, addr 0x69b31ec, size 0x108, virtual false, abstract: false, final false
  inline void Send(::UnityEngine::InputSystem::InputRemoting_Message msg);

  /// @brief Method SendAllDevices, addr 0x69b2d64, size 0x16c, virtual false, abstract: false, final false
  inline void SendAllDevices();

  /// @brief Method SendAllGeneratedLayouts, addr 0x69b2c1c, size 0x148, virtual false, abstract: false, final false
  inline void SendAllGeneratedLayouts();

  /// @brief Method SendDevice, addr 0x69b3340, size 0x7c, virtual false, abstract: false, final false
  inline void SendDevice(::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method SendDeviceChange, addr 0x69b381c, size 0xb4, virtual false, abstract: false, final false
  inline void SendDeviceChange(::UnityEngine::InputSystem::InputDevice* device, ::UnityEngine::InputSystem::InputDeviceChange change);

  /// @brief Method SendEvent, addr 0x69b36d0, size 0x4c, virtual false, abstract: false, final false
  inline void SendEvent(::UnityEngine::InputSystem::LowLevel::InputEventPtr eventPtr, ::UnityEngine::InputSystem::InputDevice* device);

  /// @brief Method SendInitialMessages, addr 0x69b1c80, size 0x18, virtual false, abstract: false, final false
  inline void SendInitialMessages();

  /// @brief Method SendLayout, addr 0x69b2ed0, size 0xac, virtual false, abstract: false, final false
  inline void SendLayout(::StringW layoutName);

  /// @brief Method SendLayoutChange, addr 0x69b3b60, size 0xf0, virtual false, abstract: false, final false
  inline void SendLayoutChange(::StringW layout, ::UnityEngine::InputSystem::InputControlLayoutChange change);

  /// @brief Method SerializeData, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TData> static inline ::ArrayW<uint8_t> SerializeData(TData data);

  /// @brief Method StartSending, addr 0x69b19b8, size 0x1b4, virtual false, abstract: false, final false
  inline void StartSending();

  /// @brief Method StopSending, addr 0x69b1c98, size 0x19c, virtual false, abstract: false, final false
  inline void StopSending();

  /// @brief Method Subscribe, addr 0x69b2b38, size 0xe0, virtual true, abstract: false, final true
  inline ::System::IDisposable* Subscribe(::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>* observer);

  /// @brief Method System.IObserver<UnityEngine.InputSystem.InputRemoting.Message>.OnCompleted, addr 0x69b2b34, size 0x4, virtual true, abstract: false, final true
  inline void System_IObserver_UnityEngine_InputSystem_InputRemoting_Message__OnCompleted();

  /// @brief Method System.IObserver<UnityEngine.InputSystem.InputRemoting.Message>.OnError, addr 0x69b2b30, size 0x4, virtual true, abstract: false, final true
  inline void System_IObserver_UnityEngine_InputSystem_InputRemoting_Message__OnError(::System::Exception* error);

  /// @brief Method System.IObserver<UnityEngine.InputSystem.InputRemoting.Message>.OnNext, addr 0x69b1f48, size 0xc0, virtual true, abstract: false, final true
  inline void System_IObserver_UnityEngine_InputSystem_InputRemoting_Message__OnNext(::UnityEngine::InputSystem::InputRemoting_Message msg);

  /// @brief Method TryGetDeviceByRemoteId, addr 0x69b3e1c, size 0x28, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputDevice* TryGetDeviceByRemoteId(int32_t remoteDeviceId, int32_t senderIndex);

  constexpr ::UnityEngine::InputSystem::InputRemoting_Flags const& __cordl_internal_get_m_Flags() const;

  constexpr ::UnityEngine::InputSystem::InputRemoting_Flags& __cordl_internal_get_m_Flags();

  constexpr ::UnityEngine::InputSystem::InputManager* const& __cordl_internal_get_m_LocalManager() const;

  constexpr ::UnityEngine::InputSystem::InputManager*& __cordl_internal_get_m_LocalManager();

  constexpr ::ArrayW<::UnityEngine::InputSystem::InputRemoting_RemoteSender> const& __cordl_internal_get_m_Senders() const;

  constexpr ::ArrayW<::UnityEngine::InputSystem::InputRemoting_RemoteSender>& __cordl_internal_get_m_Senders();

  constexpr ::ArrayW<::UnityEngine::InputSystem::InputRemoting_Subscriber*> const& __cordl_internal_get_m_Subscribers() const;

  constexpr ::ArrayW<::UnityEngine::InputSystem::InputRemoting_Subscriber*>& __cordl_internal_get_m_Subscribers();

  constexpr void __cordl_internal_set_m_Flags(::UnityEngine::InputSystem::InputRemoting_Flags value);

  constexpr void __cordl_internal_set_m_LocalManager(::UnityEngine::InputSystem::InputManager* value);

  constexpr void __cordl_internal_set_m_Senders(::ArrayW<::UnityEngine::InputSystem::InputRemoting_RemoteSender> value);

  constexpr void __cordl_internal_set_m_Subscribers(::ArrayW<::UnityEngine::InputSystem::InputRemoting_Subscriber*> value);

  /// @brief Method .ctor, addr 0x69b1950, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::InputSystem::InputManager* manager, bool startSendingOnConnect);

  /// @brief Method get_manager, addr 0x69b3ec0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputManager* get_manager();

  /// @brief Method get_sending, addr 0x69b1934, size 0xc, virtual false, abstract: false, final false
  inline bool get_sending();

  /// @brief Convert to "::System::IObservable_1<::UnityEngine::InputSystem::InputRemoting_Message>"
  constexpr ::System::IObservable_1<::UnityEngine::InputSystem::InputRemoting_Message>* i___System__IObservable_1___UnityEngine__InputSystem__InputRemoting_Message_() noexcept;

  /// @brief Convert to "::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>"
  constexpr ::System::IObserver_1<::UnityEngine::InputSystem::InputRemoting_Message>* i___System__IObserver_1___UnityEngine__InputSystem__InputRemoting_Message_() noexcept;

  /// @brief Method set_sending, addr 0x69b1940, size 0x10, virtual false, abstract: false, final false
  inline void set_sending(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputRemoting();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputRemoting(InputRemoting&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputRemoting", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputRemoting(InputRemoting const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10723 };

  /// @brief Field m_Flags, offset: 0x10, size: 0x4, def value: None
  ::UnityEngine::InputSystem::InputRemoting_Flags ___m_Flags;

  /// @brief Field m_LocalManager, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputManager* ___m_LocalManager;

  /// @brief Field m_Subscribers, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::InputSystem::InputRemoting_Subscriber*> ___m_Subscribers;

  /// @brief Field m_Senders, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::InputSystem::InputRemoting_RemoteSender> ___m_Senders;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting, ___m_Flags) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting, ___m_LocalManager) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting, ___m_Subscribers) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::InputRemoting, ___m_Senders) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::InputRemoting) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem
