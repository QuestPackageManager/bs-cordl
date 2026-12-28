#pragma once
// IWYU pragma private; include "GlobalNamespace/IgnoranceConnectionManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__IConnectionManager_def.hpp"
#include "IgnoranceCore/zzzz__IgnoranceChannelTypes_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncValueTaskMethodBuilder_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__TaskAwaiter_def.hpp"
#include "System/Threading/zzzz__CancellationToken_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IgnoranceConnectionManager)
namespace BGNet::Core {
struct DeliveryMethod;
}
namespace BGNet::Core {
class ITaskUtility;
}
namespace BGNet::Core {
class ITimeProvider;
}
namespace GlobalNamespace {
struct ConnectionFailedReason;
}
namespace GlobalNamespace {
struct DisconnectedReason;
}
namespace GlobalNamespace {
template <typename T> class IConnectionInitParams_1;
}
namespace GlobalNamespace {
class IConnectionManager;
}
namespace GlobalNamespace {
class IConnectionRequestHandler;
}
namespace GlobalNamespace {
class IConnection;
}
namespace GlobalNamespace {
class IPollable;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager_ConnectToServerParams;
}
namespace GlobalNamespace {
struct IgnoranceConnectionManager_ConnectionState;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager_IgnoranceConnectionParamsBase;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager_IgnoranceConnection;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager_StartServerParams;
}
namespace GlobalNamespace {
struct IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105;
}
namespace GlobalNamespace {
struct IgnoranceConnectionManager__DisposeAsync_d__81;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager___c__DisplayClass81_0;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager___c__DisplayClass81_1;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager___c__DisplayClass85_0;
}
namespace IgnoranceCore {
class IgnoranceClient;
}
namespace IgnoranceCore {
class IgnoranceServer;
}
namespace LiteNetLib::Utils {
class NetDataReader;
}
namespace LiteNetLib::Utils {
class NetDataWriter;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Threading::Tasks {
class Task;
}
namespace System::Threading::Tasks {
struct ValueTask;
}
namespace System::Threading {
class CancellationTokenSource;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
template <typename T1, typename T2, typename T3> class Action_3;
}
namespace System {
class Action;
}
namespace System {
class IAsyncDisposable;
}
namespace System {
class IDisposable;
}
// Forward declare root types
namespace GlobalNamespace {
struct IgnoranceConnectionManager_ConnectionState;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager_ConnectToServerParams;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager_IgnoranceConnection;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager_IgnoranceConnectionParamsBase;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager_StartServerParams;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager___c__DisplayClass81_0;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager___c__DisplayClass81_1;
}
namespace GlobalNamespace {
class IgnoranceConnectionManager___c__DisplayClass85_0;
}
namespace GlobalNamespace {
struct IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105;
}
namespace GlobalNamespace {
struct IgnoranceConnectionManager__DisposeAsync_d__81;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::IgnoranceConnectionManager_ConnectionState);
MARK_REF_T(::GlobalNamespace::IgnoranceConnectionManager*);
MARK_REF_T(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams*);
MARK_REF_T(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection*);
MARK_REF_T(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase*);
MARK_REF_T(::GlobalNamespace::IgnoranceConnectionManager_StartServerParams*);
MARK_REF_T(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_0*);
MARK_REF_T(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_1*);
MARK_REF_T(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass85_0*);
MARK_VAL_T(::GlobalNamespace::IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105);
MARK_VAL_T(::GlobalNamespace::IgnoranceConnectionManager__DisposeAsync_d__81);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager_ConnectionState, "", "IgnoranceConnectionManager/ConnectionState");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager*, "", "IgnoranceConnectionManager");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams*, "", "IgnoranceConnectionManager/ConnectToServerParams");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection*, "", "IgnoranceConnectionManager/IgnoranceConnection");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase*, "", "IgnoranceConnectionManager/IgnoranceConnectionParamsBase");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager_StartServerParams*, "", "IgnoranceConnectionManager/StartServerParams");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_0*, "", "IgnoranceConnectionManager/<>c__DisplayClass81_0");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_1*, "", "IgnoranceConnectionManager/<>c__DisplayClass81_1");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass85_0*, "", "IgnoranceConnectionManager/<>c__DisplayClass85_0");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105, "", "IgnoranceConnectionManager/<BackgroundDisconnectSentry>d__105");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::IgnoranceConnectionManager__DisposeAsync_d__81, "", "IgnoranceConnectionManager/<DisposeAsync>d__81");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: IgnoranceConnectionManager/ConnectionState
struct CORDL_TYPE IgnoranceConnectionManager_ConnectionState {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __IgnoranceConnectionManager_ConnectionState_Unwrapped
  enum struct __IgnoranceConnectionManager_ConnectionState_Unwrapped : int32_t {
    __E_Connecting = static_cast<int32_t>(0x0),
    __E_Connected = static_cast<int32_t>(0x1),
    __E_Disconnecting = static_cast<int32_t>(0x2),
    __E_Disconnected = static_cast<int32_t>(0x3),
    __E_Disposed = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __IgnoranceConnectionManager_ConnectionState_Unwrapped() const noexcept {
    return static_cast<__IgnoranceConnectionManager_ConnectionState_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager_ConnectionState();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr IgnoranceConnectionManager_ConnectionState(int32_t value__) noexcept;

  /// @brief Field Connected value: I32(1)
  static ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState const Connected;

  /// @brief Field Connecting value: I32(0)
  static ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState const Connecting;

  /// @brief Field Disconnected value: I32(3)
  static ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState const Disconnected;

  /// @brief Field Disconnecting value: I32(2)
  static ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState const Disconnecting;

  /// @brief Field Disposed value: I32(4)
  static ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState const Disposed;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18764 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_ConnectionState, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager_ConnectionState) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: IgnoranceConnectionManager/IgnoranceConnectionParamsBase
class CORDL_TYPE IgnoranceConnectionManager_IgnoranceConnectionParamsBase : public ::System::Object {
public:
  // Declarations
  /// @brief Field compatibilityVersion, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_compatibilityVersion, put = __cordl_internal_set_compatibilityVersion)) ::StringW compatibilityVersion;

  /// @brief Field connectionRequestHandler, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_connectionRequestHandler, put = __cordl_internal_set_connectionRequestHandler)) ::GlobalNamespace::IConnectionRequestHandler* connectionRequestHandler;

  /// @brief Field enableBackgroundSentry, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get_enableBackgroundSentry, put = __cordl_internal_set_enableBackgroundSentry)) bool enableBackgroundSentry;

  /// @brief Field useSsl, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get_useSsl, put = __cordl_internal_set_useSsl)) bool useSsl;

  /// @brief Field userId, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_userId, put = __cordl_internal_set_userId)) ::StringW userId;

  /// @brief Field userName, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_userName, put = __cordl_internal_set_userName)) ::StringW userName;

  /// @brief Convert operator to "::GlobalNamespace::IConnectionInitParams_1<::GlobalNamespace::IgnoranceConnectionManager*>"
  constexpr operator ::GlobalNamespace::IConnectionInitParams_1<::GlobalNamespace::IgnoranceConnectionManager*>*() noexcept;

  static inline ::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase* New_ctor();

  constexpr ::StringW const& __cordl_internal_get_compatibilityVersion() const;

  constexpr ::StringW& __cordl_internal_get_compatibilityVersion();

  constexpr ::GlobalNamespace::IConnectionRequestHandler* const& __cordl_internal_get_connectionRequestHandler() const;

  constexpr ::GlobalNamespace::IConnectionRequestHandler*& __cordl_internal_get_connectionRequestHandler();

  constexpr bool const& __cordl_internal_get_enableBackgroundSentry() const;

  constexpr bool& __cordl_internal_get_enableBackgroundSentry();

  constexpr bool const& __cordl_internal_get_useSsl() const;

  constexpr bool& __cordl_internal_get_useSsl();

  constexpr ::StringW const& __cordl_internal_get_userId() const;

  constexpr ::StringW& __cordl_internal_get_userId();

  constexpr ::StringW const& __cordl_internal_get_userName() const;

  constexpr ::StringW& __cordl_internal_get_userName();

  constexpr void __cordl_internal_set_compatibilityVersion(::StringW value);

  constexpr void __cordl_internal_set_connectionRequestHandler(::GlobalNamespace::IConnectionRequestHandler* value);

  constexpr void __cordl_internal_set_enableBackgroundSentry(bool value);

  constexpr void __cordl_internal_set_useSsl(bool value);

  constexpr void __cordl_internal_set_userId(::StringW value);

  constexpr void __cordl_internal_set_userName(::StringW value);

  /// @brief Method .ctor, addr 0x35d0274, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::GlobalNamespace::IConnectionInitParams_1<::GlobalNamespace::IgnoranceConnectionManager*>"
  constexpr ::GlobalNamespace::IConnectionInitParams_1<::GlobalNamespace::IgnoranceConnectionManager*>*
  i___GlobalNamespace__IConnectionInitParams_1___GlobalNamespace__IgnoranceConnectionManager__() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager_IgnoranceConnectionParamsBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager_IgnoranceConnectionParamsBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoranceConnectionManager_IgnoranceConnectionParamsBase(IgnoranceConnectionManager_IgnoranceConnectionParamsBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager_IgnoranceConnectionParamsBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoranceConnectionManager_IgnoranceConnectionParamsBase(IgnoranceConnectionManager_IgnoranceConnectionParamsBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18765 };

  /// @brief Field connectionRequestHandler, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::IConnectionRequestHandler* ___connectionRequestHandler;

  /// @brief Field useSsl, offset: 0x18, size: 0x1, def value: None
  bool ___useSsl;

  /// @brief Field userId, offset: 0x20, size: 0x8, def value: None
  ::StringW ___userId;

  /// @brief Field userName, offset: 0x28, size: 0x8, def value: None
  ::StringW ___userName;

  /// @brief Field enableBackgroundSentry, offset: 0x30, size: 0x1, def value: None
  bool ___enableBackgroundSentry;

  /// @brief Field compatibilityVersion, offset: 0x38, size: 0x8, def value: None
  ::StringW ___compatibilityVersion;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase, ___connectionRequestHandler) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase, ___useSsl) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase, ___userId) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase, ___userName) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase, ___enableBackgroundSentry) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase, ___compatibilityVersion) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies IgnoranceConnectionManager::IgnoranceConnectionParamsBase
namespace GlobalNamespace {
// Is value type: false
// CS Name: IgnoranceConnectionManager/StartServerParams
class CORDL_TYPE IgnoranceConnectionManager_StartServerParams : public ::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase {
public:
  // Declarations
  /// @brief Field certificate, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_certificate, put = __cordl_internal_set_certificate)) ::StringW certificate;

  /// @brief Field certificatePath, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_certificatePath, put = __cordl_internal_set_certificatePath)) ::StringW certificatePath;

  /// @brief Field port, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get_port, put = __cordl_internal_set_port)) int32_t port;

  /// @brief Field privateKey, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_privateKey, put = __cordl_internal_set_privateKey)) ::StringW privateKey;

  /// @brief Field privateKeyPath, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_privateKeyPath, put = __cordl_internal_set_privateKeyPath)) ::StringW privateKeyPath;

  static inline ::GlobalNamespace::IgnoranceConnectionManager_StartServerParams* New_ctor();

  constexpr ::StringW const& __cordl_internal_get_certificate() const;

  constexpr ::StringW& __cordl_internal_get_certificate();

  constexpr ::StringW const& __cordl_internal_get_certificatePath() const;

  constexpr ::StringW& __cordl_internal_get_certificatePath();

  constexpr int32_t const& __cordl_internal_get_port() const;

  constexpr int32_t& __cordl_internal_get_port();

  constexpr ::StringW const& __cordl_internal_get_privateKey() const;

  constexpr ::StringW& __cordl_internal_get_privateKey();

  constexpr ::StringW const& __cordl_internal_get_privateKeyPath() const;

  constexpr ::StringW& __cordl_internal_get_privateKeyPath();

  constexpr void __cordl_internal_set_certificate(::StringW value);

  constexpr void __cordl_internal_set_certificatePath(::StringW value);

  constexpr void __cordl_internal_set_port(int32_t value);

  constexpr void __cordl_internal_set_privateKey(::StringW value);

  constexpr void __cordl_internal_set_privateKeyPath(::StringW value);

  /// @brief Method .ctor, addr 0x35d0280, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager_StartServerParams();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager_StartServerParams", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoranceConnectionManager_StartServerParams(IgnoranceConnectionManager_StartServerParams&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager_StartServerParams", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoranceConnectionManager_StartServerParams(IgnoranceConnectionManager_StartServerParams const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18766 };

  /// @brief Field port, offset: 0x40, size: 0x4, def value: None
  int32_t ___port;

  /// @brief Field certificatePath, offset: 0x48, size: 0x8, def value: None
  ::StringW ___certificatePath;

  /// @brief Field certificate, offset: 0x50, size: 0x8, def value: None
  ::StringW ___certificate;

  /// @brief Field privateKeyPath, offset: 0x58, size: 0x8, def value: None
  ::StringW ___privateKeyPath;

  /// @brief Field privateKey, offset: 0x60, size: 0x8, def value: None
  ::StringW ___privateKey;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_StartServerParams, ___port) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_StartServerParams, ___certificatePath) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_StartServerParams, ___certificate) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_StartServerParams, ___privateKeyPath) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_StartServerParams, ___privateKey) == 0x60, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager_StartServerParams) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies IgnoranceConnectionManager::IgnoranceConnectionParamsBase
namespace GlobalNamespace {
// Is value type: false
// CS Name: IgnoranceConnectionManager/ConnectToServerParams
class CORDL_TYPE IgnoranceConnectionManager_ConnectToServerParams : public ::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase {
public:
  // Declarations
  /// @brief Field hostName, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_hostName, put = __cordl_internal_set_hostName)) ::StringW hostName;

  /// @brief Field port, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get_port, put = __cordl_internal_set_port)) int32_t port;

  /// @brief Field rootCertificate, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_rootCertificate, put = __cordl_internal_set_rootCertificate)) ::StringW rootCertificate;

  /// @brief Field rootCertificatePath, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_rootCertificatePath, put = __cordl_internal_set_rootCertificatePath)) ::StringW rootCertificatePath;

  /// @brief Field serverUserId, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_serverUserId, put = __cordl_internal_set_serverUserId)) ::StringW serverUserId;

  /// @brief Field serverUserName, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_serverUserName, put = __cordl_internal_set_serverUserName)) ::StringW serverUserName;

  /// @brief Field validateCertificate, offset 0x60, size 0x1
  __declspec(property(get = __cordl_internal_get_validateCertificate, put = __cordl_internal_set_validateCertificate)) bool validateCertificate;

  static inline ::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams* New_ctor();

  constexpr ::StringW const& __cordl_internal_get_hostName() const;

  constexpr ::StringW& __cordl_internal_get_hostName();

  constexpr int32_t const& __cordl_internal_get_port() const;

  constexpr int32_t& __cordl_internal_get_port();

  constexpr ::StringW const& __cordl_internal_get_rootCertificate() const;

  constexpr ::StringW& __cordl_internal_get_rootCertificate();

  constexpr ::StringW const& __cordl_internal_get_rootCertificatePath() const;

  constexpr ::StringW& __cordl_internal_get_rootCertificatePath();

  constexpr ::StringW const& __cordl_internal_get_serverUserId() const;

  constexpr ::StringW& __cordl_internal_get_serverUserId();

  constexpr ::StringW const& __cordl_internal_get_serverUserName() const;

  constexpr ::StringW& __cordl_internal_get_serverUserName();

  constexpr bool const& __cordl_internal_get_validateCertificate() const;

  constexpr bool& __cordl_internal_get_validateCertificate();

  constexpr void __cordl_internal_set_hostName(::StringW value);

  constexpr void __cordl_internal_set_port(int32_t value);

  constexpr void __cordl_internal_set_rootCertificate(::StringW value);

  constexpr void __cordl_internal_set_rootCertificatePath(::StringW value);

  constexpr void __cordl_internal_set_serverUserId(::StringW value);

  constexpr void __cordl_internal_set_serverUserName(::StringW value);

  constexpr void __cordl_internal_set_validateCertificate(bool value);

  /// @brief Method .ctor, addr 0x35d028c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager_ConnectToServerParams();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager_ConnectToServerParams", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoranceConnectionManager_ConnectToServerParams(IgnoranceConnectionManager_ConnectToServerParams&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager_ConnectToServerParams", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoranceConnectionManager_ConnectToServerParams(IgnoranceConnectionManager_ConnectToServerParams const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18767 };

  /// @brief Field hostName, offset: 0x40, size: 0x8, def value: None
  ::StringW ___hostName;

  /// @brief Field port, offset: 0x48, size: 0x4, def value: None
  int32_t ___port;

  /// @brief Field serverUserId, offset: 0x50, size: 0x8, def value: None
  ::StringW ___serverUserId;

  /// @brief Field serverUserName, offset: 0x58, size: 0x8, def value: None
  ::StringW ___serverUserName;

  /// @brief Field validateCertificate, offset: 0x60, size: 0x1, def value: None
  bool ___validateCertificate;

  /// @brief Field rootCertificatePath, offset: 0x68, size: 0x8, def value: None
  ::StringW ___rootCertificatePath;

  /// @brief Field rootCertificate, offset: 0x70, size: 0x8, def value: None
  ::StringW ___rootCertificate;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams, ___hostName) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams, ___port) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams, ___serverUserId) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams, ___serverUserName) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams, ___validateCertificate) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams, ___rootCertificatePath) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams, ___rootCertificate) == 0x70, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: IgnoranceConnectionManager/IgnoranceConnection
class CORDL_TYPE IgnoranceConnectionManager_IgnoranceConnection : public ::System::Object {
public:
  // Declarations
  /// @brief Field <compatibilityVersion>k__BackingField, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__compatibilityVersion_k__BackingField,
                      put = __cordl_internal_set__compatibilityVersion_k__BackingField)) ::StringW _compatibilityVersion_k__BackingField;

  /// @brief Field _connectionManager, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__connectionManager, put = __cordl_internal_set__connectionManager)) ::GlobalNamespace::IgnoranceConnectionManager* _connectionManager;

  /// @brief Field <isConnectionOwner>k__BackingField, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__isConnectionOwner_k__BackingField, put = __cordl_internal_set__isConnectionOwner_k__BackingField)) bool _isConnectionOwner_k__BackingField;

  /// @brief Field <userId>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__userId_k__BackingField, put = __cordl_internal_set__userId_k__BackingField)) ::StringW _userId_k__BackingField;

  /// @brief Field <userName>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__userName_k__BackingField, put = __cordl_internal_set__userName_k__BackingField)) ::StringW _userName_k__BackingField;

  __declspec(property(get = get_compatibilityVersion, put = set_compatibilityVersion)) ::StringW compatibilityVersion;

  __declspec(property(get = get_isConnectionOwner, put = set_isConnectionOwner)) bool isConnectionOwner;

  /// @brief Field peerId, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_peerId, put = __cordl_internal_set_peerId)) uint32_t peerId;

  __declspec(property(get = get_userId, put = set_userId)) ::StringW userId;

  __declspec(property(get = get_userName, put = set_userName)) ::StringW userName;

  /// @brief Convert operator to "::GlobalNamespace::IConnection"
  constexpr operator ::GlobalNamespace::IConnection*() noexcept;

  /// @brief Method Disconnect, addr 0x35d02fc, size 0x20, virtual true, abstract: false, final true
  inline void Disconnect();

  static inline ::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection* New_ctor(::GlobalNamespace::IgnoranceConnectionManager* connectionManager, uint32_t peerId, ::StringW userId,
                                                                                            ::StringW userName, bool isConnectionOwner, ::StringW compatibilityVersion);

  /// @brief Method Send, addr 0x35d02d8, size 0x24, virtual true, abstract: false, final true
  inline void Send(::LiteNetLib::Utils::NetDataWriter* writer, ::BGNet::Core::DeliveryMethod deliveryMethod);

  constexpr ::StringW const& __cordl_internal_get__compatibilityVersion_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__compatibilityVersion_k__BackingField();

  constexpr ::GlobalNamespace::IgnoranceConnectionManager* const& __cordl_internal_get__connectionManager() const;

  constexpr ::GlobalNamespace::IgnoranceConnectionManager*& __cordl_internal_get__connectionManager();

  constexpr bool const& __cordl_internal_get__isConnectionOwner_k__BackingField() const;

  constexpr bool& __cordl_internal_get__isConnectionOwner_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__userId_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__userId_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__userName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__userName_k__BackingField();

  constexpr uint32_t const& __cordl_internal_get_peerId() const;

  constexpr uint32_t& __cordl_internal_get_peerId();

  constexpr void __cordl_internal_set__compatibilityVersion_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__connectionManager(::GlobalNamespace::IgnoranceConnectionManager* value);

  constexpr void __cordl_internal_set__isConnectionOwner_k__BackingField(bool value);

  constexpr void __cordl_internal_set__userId_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__userName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set_peerId(uint32_t value);

  /// @brief Method .ctor, addr 0x35cf6b0, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::IgnoranceConnectionManager* connectionManager, uint32_t peerId, ::StringW userId, ::StringW userName, bool isConnectionOwner, ::StringW compatibilityVersion);

  /// [CompilerGenerated]
  /// @brief Method get_compatibilityVersion, addr 0x35d02c8, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_compatibilityVersion();

  /// [CompilerGenerated]
  /// @brief Method get_isConnectionOwner, addr 0x35d02b8, size 0x8, virtual true, abstract: false, final true
  inline bool get_isConnectionOwner();

  /// [CompilerGenerated]
  /// @brief Method get_userId, addr 0x35d0298, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_userId();

  /// [CompilerGenerated]
  /// @brief Method get_userName, addr 0x35d02a8, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_userName();

  /// @brief Convert to "::GlobalNamespace::IConnection"
  constexpr ::GlobalNamespace::IConnection* i___GlobalNamespace__IConnection() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_compatibilityVersion, addr 0x35d02d0, size 0x8, virtual false, abstract: false, final false
  inline void set_compatibilityVersion(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_isConnectionOwner, addr 0x35d02c0, size 0x8, virtual false, abstract: false, final false
  inline void set_isConnectionOwner(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_userId, addr 0x35d02a0, size 0x8, virtual false, abstract: false, final false
  inline void set_userId(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_userName, addr 0x35d02b0, size 0x8, virtual false, abstract: false, final false
  inline void set_userName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager_IgnoranceConnection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager_IgnoranceConnection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoranceConnectionManager_IgnoranceConnection(IgnoranceConnectionManager_IgnoranceConnection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager_IgnoranceConnection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoranceConnectionManager_IgnoranceConnection(IgnoranceConnectionManager_IgnoranceConnection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18768 };

  /// @brief Field _connectionManager, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::IgnoranceConnectionManager* ____connectionManager;

  /// @brief Field peerId, offset: 0x18, size: 0x4, def value: None
  uint32_t ___peerId;

  /// [CompilerGenerated]
  /// @brief Field <userId>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::StringW ____userId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <userName>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::StringW ____userName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <isConnectionOwner>k__BackingField, offset: 0x30, size: 0x1, def value: None
  bool ____isConnectionOwner_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <compatibilityVersion>k__BackingField, offset: 0x38, size: 0x8, def value: None
  ::StringW ____compatibilityVersion_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection, ____connectionManager) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection, ___peerId) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection, ____userId_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection, ____userName_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection, ____isConnectionOwner_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection, ____compatibilityVersion_k__BackingField) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: IgnoranceConnectionManager/<>c__DisplayClass81_0
class CORDL_TYPE IgnoranceConnectionManager___c__DisplayClass81_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field client, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_client, put = __cordl_internal_set_client)) ::IgnoranceCore::IgnoranceClient* client;

  static inline ::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_0* New_ctor();

  /// @brief Method <DisposeAsync>b__0, addr 0x35d0320, size 0x8, virtual false, abstract: false, final false
  inline void _DisposeAsync_b__0();

  constexpr ::IgnoranceCore::IgnoranceClient* const& __cordl_internal_get_client() const;

  constexpr ::IgnoranceCore::IgnoranceClient*& __cordl_internal_get_client();

  constexpr void __cordl_internal_set_client(::IgnoranceCore::IgnoranceClient* value);

  /// @brief Method .ctor, addr 0x35d031c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager___c__DisplayClass81_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager___c__DisplayClass81_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoranceConnectionManager___c__DisplayClass81_0(IgnoranceConnectionManager___c__DisplayClass81_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager___c__DisplayClass81_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoranceConnectionManager___c__DisplayClass81_0(IgnoranceConnectionManager___c__DisplayClass81_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18769 };

  /// @brief Field client, offset: 0x10, size: 0x8, def value: None
  ::IgnoranceCore::IgnoranceClient* ___client;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_0, ___client) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: IgnoranceConnectionManager/<>c__DisplayClass81_1
class CORDL_TYPE IgnoranceConnectionManager___c__DisplayClass81_1 : public ::System::Object {
public:
  // Declarations
  /// @brief Field server, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_server, put = __cordl_internal_set_server)) ::IgnoranceCore::IgnoranceServer* server;

  static inline ::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_1* New_ctor();

  /// @brief Method <DisposeAsync>b__1, addr 0x35d032c, size 0x8, virtual false, abstract: false, final false
  inline void _DisposeAsync_b__1();

  constexpr ::IgnoranceCore::IgnoranceServer* const& __cordl_internal_get_server() const;

  constexpr ::IgnoranceCore::IgnoranceServer*& __cordl_internal_get_server();

  constexpr void __cordl_internal_set_server(::IgnoranceCore::IgnoranceServer* value);

  /// @brief Method .ctor, addr 0x35d0328, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager___c__DisplayClass81_1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager___c__DisplayClass81_1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoranceConnectionManager___c__DisplayClass81_1(IgnoranceConnectionManager___c__DisplayClass81_1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager___c__DisplayClass81_1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoranceConnectionManager___c__DisplayClass81_1(IgnoranceConnectionManager___c__DisplayClass81_1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18770 };

  /// @brief Field server, offset: 0x10, size: 0x8, def value: None
  ::IgnoranceCore::IgnoranceServer* ___server;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_1, ___server) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_1) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: IgnoranceConnectionManager/<>c__DisplayClass85_0
class CORDL_TYPE IgnoranceConnectionManager___c__DisplayClass85_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field userId, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_userId, put = __cordl_internal_set_userId)) ::StringW userId;

  static inline ::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass85_0* New_ctor();

  /// @brief Method <HandleConnectionMessage>b__0, addr 0x35d0334, size 0x1c, virtual false, abstract: false, final false
  inline bool _HandleConnectionMessage_b__0(::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection* existingConnections);

  constexpr ::StringW const& __cordl_internal_get_userId() const;

  constexpr ::StringW& __cordl_internal_get_userId();

  constexpr void __cordl_internal_set_userId(::StringW value);

  /// @brief Method .ctor, addr 0x35cfc34, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager___c__DisplayClass85_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager___c__DisplayClass85_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoranceConnectionManager___c__DisplayClass85_0(IgnoranceConnectionManager___c__DisplayClass85_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager___c__DisplayClass85_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoranceConnectionManager___c__DisplayClass85_0(IgnoranceConnectionManager___c__DisplayClass85_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18771 };

  /// @brief Field userId, offset: 0x10, size: 0x8, def value: None
  ::StringW ___userId;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass85_0, ___userId) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass85_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter, System.Threading.CancellationToken
namespace GlobalNamespace {
// Is value type: true
// CS Name: IgnoranceConnectionManager/<BackgroundDisconnectSentry>d__105
struct CORDL_TYPE IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x35d0350, size 0x48c, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x35d07dc, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::GlobalNamespace::IgnoranceConnectionManager*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "_cancellationToken_5__2", ty: "::System::Threading::CancellationToken", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers: "", def_value: None, comment: None }]
  constexpr IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                          ::GlobalNamespace::IgnoranceConnectionManager* __4__this, ::System::Threading::CancellationToken _cancellationToken_5__2,
                                                                          ::System::Runtime::CompilerServices::TaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18772 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::IgnoranceConnectionManager* __4__this;

  /// @brief Field <cancellationToken>5__2, offset: 0x28, size: 0x8, def value: None
  ::System::Threading::CancellationToken _cancellationToken_5__2;

  /// @brief Field <>u__1, offset: 0x30, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105, __4__this) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105, _cancellationToken_5__2) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105, __u__1) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncValueTaskMethodBuilder, System.Runtime.CompilerServices.TaskAwaiter
namespace GlobalNamespace {
// Is value type: true
// CS Name: IgnoranceConnectionManager/<DisposeAsync>d__81
struct CORDL_TYPE IgnoranceConnectionManager__DisposeAsync_d__81 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x35d0848, size 0x430, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x35d0c78, size 0xc, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager__DisposeAsync_d__81();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncValueTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "__4__this", ty:
  // "::GlobalNamespace::IgnoranceConnectionManager*", modifiers: "", def_value: None, comment: None }, CppParam { name: "__u__1", ty: "::System::Runtime::CompilerServices::TaskAwaiter", modifiers:
  // "", def_value: None, comment: None }]
  constexpr IgnoranceConnectionManager__DisposeAsync_d__81(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncValueTaskMethodBuilder __t__builder,
                                                           ::GlobalNamespace::IgnoranceConnectionManager* __4__this, ::System::Runtime::CompilerServices::TaskAwaiter __u__1) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18773 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x20, def value: None
  ::System::Runtime::CompilerServices::AsyncValueTaskMethodBuilder __t__builder;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::IgnoranceConnectionManager* __4__this;

  /// @brief Field <>u__1, offset: 0x30, size: 0x8, def value: None
  ::System::Runtime::CompilerServices::TaskAwaiter __u__1;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager__DisposeAsync_d__81, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager__DisposeAsync_d__81, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager__DisposeAsync_d__81, __4__this) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager__DisposeAsync_d__81, __u__1) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager__DisposeAsync_d__81) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies IConnectionManager, IgnoranceConnectionManager::ConnectionState, IgnoranceCore.IgnoranceChannelTypes, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: IgnoranceConnectionManager
class CORDL_TYPE IgnoranceConnectionManager : public ::System::Object {
public:
  // Declarations
  using ConnectToServerParams = ::GlobalNamespace::IgnoranceConnectionManager_ConnectToServerParams;

  using ConnectionState = ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState;

  using IgnoranceConnection = ::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection;

  using IgnoranceConnectionParamsBase = ::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnectionParamsBase;

  using StartServerParams = ::GlobalNamespace::IgnoranceConnectionManager_StartServerParams;

  using _BackgroundDisconnectSentry_d__105 = ::GlobalNamespace::IgnoranceConnectionManager__BackgroundDisconnectSentry_d__105;

  using _DisposeAsync_d__81 = ::GlobalNamespace::IgnoranceConnectionManager__DisposeAsync_d__81;

  using __c__DisplayClass81_0 = ::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_0;

  using __c__DisplayClass81_1 = ::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass81_1;

  using __c__DisplayClass85_0 = ::GlobalNamespace::IgnoranceConnectionManager___c__DisplayClass85_0;

  /// @brief Field _backgroundSentryDisconnectCts, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__backgroundSentryDisconnectCts,
                      put = __cordl_internal_set__backgroundSentryDisconnectCts)) ::System::Threading::CancellationTokenSource* _backgroundSentryDisconnectCts;

  /// @brief Field _channels, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__channels, put = __cordl_internal_set__channels)) ::ArrayW<::IgnoranceCore::IgnoranceChannelTypes> _channels;

  /// @brief Field _client, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__client, put = __cordl_internal_set__client)) ::IgnoranceCore::IgnoranceClient* _client;

  /// @brief Field <compatibilityVersion>k__BackingField, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__compatibilityVersion_k__BackingField,
                      put = __cordl_internal_set__compatibilityVersion_k__BackingField)) ::StringW _compatibilityVersion_k__BackingField;

  /// @brief Field _connectionRequestHandler, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__connectionRequestHandler,
                      put = __cordl_internal_set__connectionRequestHandler)) ::GlobalNamespace::IConnectionRequestHandler* _connectionRequestHandler;

  /// @brief Field _connectionRequestWriter, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__connectionRequestWriter, put = __cordl_internal_set__connectionRequestWriter)) ::LiteNetLib::Utils::NetDataWriter* _connectionRequestWriter;

  /// @brief Field _connections, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__connections,
                      put = __cordl_internal_set__connections)) ::System::Collections::Generic::List_1<::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection*>* _connections;

  /// @brief Field _incomingDataReader, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__incomingDataReader, put = __cordl_internal_set__incomingDataReader)) ::LiteNetLib::Utils::NetDataReader* _incomingDataReader;

  /// @brief Field _incomingDataWriter, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__incomingDataWriter, put = __cordl_internal_set__incomingDataWriter)) ::LiteNetLib::Utils::NetDataWriter* _incomingDataWriter;

  /// @brief Field _lastPollUpdateTime, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__lastPollUpdateTime, put = __cordl_internal_set__lastPollUpdateTime)) int64_t _lastPollUpdateTime;

  /// @brief Field _pendingConnections, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__pendingConnections, put = __cordl_internal_set__pendingConnections)) ::System::Collections::Generic::List_1<uint32_t>* _pendingConnections;

  /// @brief Field _sentryDisconnected, offset 0xb8, size 0x1
  __declspec(property(get = __cordl_internal_get__sentryDisconnected, put = __cordl_internal_set__sentryDisconnected)) bool _sentryDisconnected;

  /// @brief Field _server, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__server, put = __cordl_internal_set__server)) ::IgnoranceCore::IgnoranceServer* _server;

  /// @brief Field <serverUserId>k__BackingField, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get__serverUserId_k__BackingField, put = __cordl_internal_set__serverUserId_k__BackingField)) ::StringW _serverUserId_k__BackingField;

  /// @brief Field <serverUserName>k__BackingField, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get__serverUserName_k__BackingField, put = __cordl_internal_set__serverUserName_k__BackingField)) ::StringW _serverUserName_k__BackingField;

  /// @brief Field _state, offset 0x68, size 0x4
  __declspec(property(get = __cordl_internal_get__state, put = __cordl_internal_set__state)) ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState _state;

  /// @brief Field _taskUtility, offset 0xd0, size 0x8
  __declspec(property(get = __cordl_internal_get__taskUtility, put = __cordl_internal_set__taskUtility)) ::BGNet::Core::ITaskUtility* _taskUtility;

  /// @brief Field _timeProvider, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get__timeProvider, put = __cordl_internal_set__timeProvider)) ::BGNet::Core::ITimeProvider* _timeProvider;

  /// @brief Field <userId>k__BackingField, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__userId_k__BackingField, put = __cordl_internal_set__userId_k__BackingField)) ::StringW _userId_k__BackingField;

  /// @brief Field <userName>k__BackingField, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__userName_k__BackingField, put = __cordl_internal_set__userName_k__BackingField)) ::StringW _userName_k__BackingField;

  __declspec(property(get = get_compatibilityVersion, put = set_compatibilityVersion)) ::StringW compatibilityVersion;

  __declspec(property(get = get_connectionCount)) int32_t connectionCount;

  __declspec(property(get = get_isConnected)) bool isConnected;

  __declspec(property(get = get_isConnecting)) bool isConnecting;

  __declspec(property(get = get_isConnectionOwner)) bool isConnectionOwner;

  __declspec(property(get = get_isDisconnecting)) bool isDisconnecting;

  __declspec(property(get = get_isDisposed)) bool isDisposed;

  /// @brief Field onConnectedEvent, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_onConnectedEvent, put = __cordl_internal_set_onConnectedEvent)) ::System::Action* onConnectedEvent;

  /// @brief Field onConnectionConnectedEvent, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_onConnectionConnectedEvent,
                      put = __cordl_internal_set_onConnectionConnectedEvent)) ::System::Action_1<::GlobalNamespace::IConnection*>* onConnectionConnectedEvent;

  /// @brief Field onConnectionDisconnectedEvent, offset 0x38, size 0x8
  __declspec(property(
      get = __cordl_internal_get_onConnectionDisconnectedEvent,
      put = __cordl_internal_set_onConnectionDisconnectedEvent)) ::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* onConnectionDisconnectedEvent;

  /// @brief Field onConnectionFailedEvent, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_onConnectionFailedEvent,
                      put = __cordl_internal_set_onConnectionFailedEvent)) ::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* onConnectionFailedEvent;

  /// @brief Field onDisconnectedEvent, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_onDisconnectedEvent, put = __cordl_internal_set_onDisconnectedEvent)) ::System::Action_1<::GlobalNamespace::DisconnectedReason>* onDisconnectedEvent;

  /// @brief Field onInitializedEvent, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_onInitializedEvent, put = __cordl_internal_set_onInitializedEvent)) ::System::Action* onInitializedEvent;

  /// @brief Field onReceivedDataEvent, offset 0x40, size 0x8
  __declspec(property(
      get = __cordl_internal_get_onReceivedDataEvent,
      put = __cordl_internal_set_onReceivedDataEvent)) ::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* onReceivedDataEvent;

  __declspec(property(get = get_serverUserId, put = set_serverUserId)) ::StringW serverUserId;

  __declspec(property(get = get_serverUserName, put = set_serverUserName)) ::StringW serverUserName;

  __declspec(property(get = get_userId, put = set_userId)) ::StringW userId;

  __declspec(property(get = get_userName, put = set_userName)) ::StringW userName;

  /// @brief Convert operator to "::GlobalNamespace::IConnectionManager"
  constexpr operator ::GlobalNamespace::IConnectionManager*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::IPollable"
  constexpr operator ::GlobalNamespace::IPollable*() noexcept;

  /// @brief Convert operator to "::System::IAsyncDisposable"
  constexpr operator ::System::IAsyncDisposable*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// [AsyncStateMachine(typeof(IgnoranceConnectionManager::<BackgroundDisconnectSentry>d__105))]
  /// @brief Method BackgroundDisconnectSentry, addr 0x35d01c0, size 0xb4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task* BackgroundDisconnectSentry();

  /// @brief Method CheckSentryState, addr 0x35ceab8, size 0x24, virtual false, abstract: false, final false
  inline void CheckSentryState();

  /// @brief Method Disconnect, addr 0x35cf148, size 0x1d0, virtual true, abstract: false, final true
  inline void Disconnect(::GlobalNamespace::DisconnectedReason disconnectedReason);

  /// @brief Method DisconnectPeer, addr 0x35cfa18, size 0x11c, virtual false, abstract: false, final false
  inline void DisconnectPeer(uint32_t peerId, ::GlobalNamespace::DisconnectedReason disconnectedReason);

  /// @brief Method Dispose, addr 0x35cf114, size 0x34, virtual true, abstract: false, final true
  inline void Dispose();

  /// [AsyncStateMachine(typeof(IgnoranceConnectionManager::<DisposeAsync>d__81))]
  /// @brief Method DisposeAsync, addr 0x35cf040, size 0xd4, virtual true, abstract: false, final true
  inline ::System::Threading::Tasks::ValueTask DisposeAsync();

  /// @brief Method GetConnection, addr 0x35cfe34, size 0x64, virtual true, abstract: false, final true
  inline ::GlobalNamespace::IConnection* GetConnection(int32_t index);

  /// @brief Method GetConnectionMessage, addr 0x35cf4a8, size 0x114, virtual false, abstract: false, final false
  inline ::LiteNetLib::Utils::NetDataWriter* GetConnectionMessage();

  /// @brief Method HandleConnectionEvents, addr 0x35ceadc, size 0x270, virtual false, abstract: false, final false
  inline void HandleConnectionEvents();

  /// @brief Method HandleConnectionMessage, addr 0x35cf820, size 0x1f8, virtual false, abstract: false, final false
  inline void HandleConnectionMessage(uint32_t peerId, ::StringW userId, ::StringW userName, bool isConnectionOwner, ::StringW compatibilityVersion);

  /// @brief Method HandleDisconnectionEvents, addr 0x35cef68, size 0xd8, virtual false, abstract: false, final false
  inline void HandleDisconnectionEvents();

  /// @brief Method HandleIncomingEvents, addr 0x35ced4c, size 0x21c, virtual false, abstract: false, final false
  inline void HandleIncomingEvents();

  /// @brief Method Init, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final true
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::GlobalNamespace::IConnectionManager*>)
  inline bool Init(::GlobalNamespace::IConnectionInitParams_1<T>* initParams);

  /// [Conditional("BG_VERBOSE_LOGGING")]
  /// [Conditional("BG_MULTIPLAYER_SERVER")]
  /// @brief Method Log, addr 0x35cff24, size 0x8c, virtual false, abstract: false, final false
  static inline void Log(::StringW msg);

  /// @brief Method LogError, addr 0x35cfe98, size 0x8c, virtual false, abstract: false, final false
  static inline void LogError(::StringW msg);

  static inline ::GlobalNamespace::IgnoranceConnectionManager* New_ctor();

  static inline ::GlobalNamespace::IgnoranceConnectionManager* New_ctor(::BGNet::Core::ITimeProvider* timeProvider, ::BGNet::Core::ITaskUtility* taskUtility);

  /// @brief Method PollUpdate, addr 0x35ce9c4, size 0xf4, virtual true, abstract: false, final true
  inline void PollUpdate();

  /// @brief Method Send, addr 0x35cf5bc, size 0xf4, virtual false, abstract: false, final false
  inline void Send(uint32_t peerId, ::LiteNetLib::Utils::NetDataWriter* writer, ::BGNet::Core::DeliveryMethod deliveryMethod);

  /// @brief Method SendToAll, addr 0x35cfc70, size 0xc4, virtual true, abstract: false, final true
  inline void SendToAll(::LiteNetLib::Utils::NetDataWriter* writer, ::BGNet::Core::DeliveryMethod deliveryMethod);

  /// @brief Method SendToAll, addr 0x35cfd34, size 0x100, virtual true, abstract: false, final true
  inline void SendToAll(::LiteNetLib::Utils::NetDataWriter* writer, ::BGNet::Core::DeliveryMethod deliveryMethod, ::GlobalNamespace::IConnection* excludingConnection);

  /// @brief Method StartBackgroundSentry, addr 0x35cffb0, size 0x210, virtual false, abstract: false, final false
  inline void StartBackgroundSentry();

  /// @brief Method ToChannel, addr 0x35cfc60, size 0x10, virtual false, abstract: false, final false
  static inline uint8_t ToChannel(::BGNet::Core::DeliveryMethod deliveryMethod);

  /// @brief Method ToDeliveryMethod, addr 0x35cfc28, size 0xc, virtual false, abstract: false, final false
  static inline ::BGNet::Core::DeliveryMethod ToDeliveryMethod(uint8_t channel);

  /// @brief Method ToDisconnectedReason, addr 0x35cfc38, size 0x28, virtual false, abstract: false, final false
  inline ::GlobalNamespace::DisconnectedReason ToDisconnectedReason(uint8_t eventType);

  /// @brief Method TryGetConnection, addr 0x35cfb34, size 0xf4, virtual false, abstract: false, final false
  inline bool TryGetConnection(uint32_t peerId, ::by_ref<::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection*> connection);

  /// @brief Method TryParseConnectionMessage, addr 0x35cf6c8, size 0x158, virtual false, abstract: false, final false
  inline bool TryParseConnectionMessage(::LiteNetLib::Utils::NetDataReader* reader, ::by_ref<::StringW> userId, ::by_ref<::StringW> userName, ::by_ref<bool> isConnectionOwner,
                                        ::by_ref<::StringW> compatibilityVersion);

  /// @brief Method WaitForClientShutdown, addr 0x35cf318, size 0xc8, virtual false, abstract: false, final false
  static inline void WaitForClientShutdown(::IgnoranceCore::IgnoranceClient* client);

  /// @brief Method WaitForServerShutdown, addr 0x35cf3e0, size 0xc8, virtual false, abstract: false, final false
  static inline void WaitForServerShutdown(::IgnoranceCore::IgnoranceServer* server);

  constexpr ::System::Threading::CancellationTokenSource* const& __cordl_internal_get__backgroundSentryDisconnectCts() const;

  constexpr ::System::Threading::CancellationTokenSource*& __cordl_internal_get__backgroundSentryDisconnectCts();

  constexpr ::ArrayW<::IgnoranceCore::IgnoranceChannelTypes> const& __cordl_internal_get__channels() const;

  constexpr ::ArrayW<::IgnoranceCore::IgnoranceChannelTypes>& __cordl_internal_get__channels();

  constexpr ::IgnoranceCore::IgnoranceClient* const& __cordl_internal_get__client() const;

  constexpr ::IgnoranceCore::IgnoranceClient*& __cordl_internal_get__client();

  constexpr ::StringW const& __cordl_internal_get__compatibilityVersion_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__compatibilityVersion_k__BackingField();

  constexpr ::GlobalNamespace::IConnectionRequestHandler* const& __cordl_internal_get__connectionRequestHandler() const;

  constexpr ::GlobalNamespace::IConnectionRequestHandler*& __cordl_internal_get__connectionRequestHandler();

  constexpr ::LiteNetLib::Utils::NetDataWriter* const& __cordl_internal_get__connectionRequestWriter() const;

  constexpr ::LiteNetLib::Utils::NetDataWriter*& __cordl_internal_get__connectionRequestWriter();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection*>* const& __cordl_internal_get__connections() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection*>*& __cordl_internal_get__connections();

  constexpr ::LiteNetLib::Utils::NetDataReader* const& __cordl_internal_get__incomingDataReader() const;

  constexpr ::LiteNetLib::Utils::NetDataReader*& __cordl_internal_get__incomingDataReader();

  constexpr ::LiteNetLib::Utils::NetDataWriter* const& __cordl_internal_get__incomingDataWriter() const;

  constexpr ::LiteNetLib::Utils::NetDataWriter*& __cordl_internal_get__incomingDataWriter();

  constexpr int64_t const& __cordl_internal_get__lastPollUpdateTime() const;

  constexpr int64_t& __cordl_internal_get__lastPollUpdateTime();

  constexpr ::System::Collections::Generic::List_1<uint32_t>* const& __cordl_internal_get__pendingConnections() const;

  constexpr ::System::Collections::Generic::List_1<uint32_t>*& __cordl_internal_get__pendingConnections();

  constexpr bool const& __cordl_internal_get__sentryDisconnected() const;

  constexpr bool& __cordl_internal_get__sentryDisconnected();

  constexpr ::IgnoranceCore::IgnoranceServer* const& __cordl_internal_get__server() const;

  constexpr ::IgnoranceCore::IgnoranceServer*& __cordl_internal_get__server();

  constexpr ::StringW const& __cordl_internal_get__serverUserId_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__serverUserId_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__serverUserName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__serverUserName_k__BackingField();

  constexpr ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState const& __cordl_internal_get__state() const;

  constexpr ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState& __cordl_internal_get__state();

  constexpr ::BGNet::Core::ITaskUtility* const& __cordl_internal_get__taskUtility() const;

  constexpr ::BGNet::Core::ITaskUtility*& __cordl_internal_get__taskUtility();

  constexpr ::BGNet::Core::ITimeProvider* const& __cordl_internal_get__timeProvider() const;

  constexpr ::BGNet::Core::ITimeProvider*& __cordl_internal_get__timeProvider();

  constexpr ::StringW const& __cordl_internal_get__userId_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__userId_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__userName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__userName_k__BackingField();

  constexpr ::System::Action* const& __cordl_internal_get_onConnectedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_onConnectedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::IConnection*>* const& __cordl_internal_get_onConnectionConnectedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::IConnection*>*& __cordl_internal_get_onConnectionConnectedEvent();

  constexpr ::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* const& __cordl_internal_get_onConnectionDisconnectedEvent() const;

  constexpr ::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>*& __cordl_internal_get_onConnectionDisconnectedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* const& __cordl_internal_get_onConnectionFailedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::ConnectionFailedReason>*& __cordl_internal_get_onConnectionFailedEvent();

  constexpr ::System::Action_1<::GlobalNamespace::DisconnectedReason>* const& __cordl_internal_get_onDisconnectedEvent() const;

  constexpr ::System::Action_1<::GlobalNamespace::DisconnectedReason>*& __cordl_internal_get_onDisconnectedEvent();

  constexpr ::System::Action* const& __cordl_internal_get_onInitializedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_onInitializedEvent();

  constexpr ::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* const& __cordl_internal_get_onReceivedDataEvent() const;

  constexpr ::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>*& __cordl_internal_get_onReceivedDataEvent();

  constexpr void __cordl_internal_set__backgroundSentryDisconnectCts(::System::Threading::CancellationTokenSource* value);

  constexpr void __cordl_internal_set__channels(::ArrayW<::IgnoranceCore::IgnoranceChannelTypes> value);

  constexpr void __cordl_internal_set__client(::IgnoranceCore::IgnoranceClient* value);

  constexpr void __cordl_internal_set__compatibilityVersion_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__connectionRequestHandler(::GlobalNamespace::IConnectionRequestHandler* value);

  constexpr void __cordl_internal_set__connectionRequestWriter(::LiteNetLib::Utils::NetDataWriter* value);

  constexpr void __cordl_internal_set__connections(::System::Collections::Generic::List_1<::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection*>* value);

  constexpr void __cordl_internal_set__incomingDataReader(::LiteNetLib::Utils::NetDataReader* value);

  constexpr void __cordl_internal_set__incomingDataWriter(::LiteNetLib::Utils::NetDataWriter* value);

  constexpr void __cordl_internal_set__lastPollUpdateTime(int64_t value);

  constexpr void __cordl_internal_set__pendingConnections(::System::Collections::Generic::List_1<uint32_t>* value);

  constexpr void __cordl_internal_set__sentryDisconnected(bool value);

  constexpr void __cordl_internal_set__server(::IgnoranceCore::IgnoranceServer* value);

  constexpr void __cordl_internal_set__serverUserId_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__serverUserName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__state(::GlobalNamespace::IgnoranceConnectionManager_ConnectionState value);

  constexpr void __cordl_internal_set__taskUtility(::BGNet::Core::ITaskUtility* value);

  constexpr void __cordl_internal_set__timeProvider(::BGNet::Core::ITimeProvider* value);

  constexpr void __cordl_internal_set__userId_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__userName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set_onConnectedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_onConnectionConnectedEvent(::System::Action_1<::GlobalNamespace::IConnection*>* value);

  constexpr void __cordl_internal_set_onConnectionDisconnectedEvent(::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* value);

  constexpr void __cordl_internal_set_onConnectionFailedEvent(::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* value);

  constexpr void __cordl_internal_set_onDisconnectedEvent(::System::Action_1<::GlobalNamespace::DisconnectedReason>* value);

  constexpr void __cordl_internal_set_onInitializedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_onReceivedDataEvent(::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* value);

  /// @brief Method .ctor, addr 0x35ce76c, size 0xb4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x35ce820, size 0x1a4, virtual false, abstract: false, final false
  inline void _ctor(::BGNet::Core::ITimeProvider* timeProvider, ::BGNet::Core::ITaskUtility* taskUtility);

  /// [CompilerGenerated]
  /// @brief Method add_onConnectedEvent, addr 0x35cdda4, size 0xac, virtual true, abstract: false, final true
  inline void add_onConnectedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_onConnectionConnectedEvent, addr 0x35ce1fc, size 0xc0, virtual true, abstract: false, final true
  inline void add_onConnectionConnectedEvent(::System::Action_1<::GlobalNamespace::IConnection*>* value);

  /// [CompilerGenerated]
  /// @brief Method add_onConnectionDisconnectedEvent, addr 0x35ce37c, size 0xc0, virtual true, abstract: false, final true
  inline void add_onConnectionDisconnectedEvent(::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method add_onConnectionFailedEvent, addr 0x35ce07c, size 0xc0, virtual true, abstract: false, final true
  inline void add_onConnectionFailedEvent(::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method add_onDisconnectedEvent, addr 0x35cdefc, size 0xc0, virtual true, abstract: false, final true
  inline void add_onDisconnectedEvent(::System::Action_1<::GlobalNamespace::DisconnectedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method add_onInitializedEvent, addr 0x35cdc4c, size 0xac, virtual true, abstract: false, final true
  inline void add_onInitializedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_onReceivedDataEvent, addr 0x35ce4fc, size 0xc0, virtual true, abstract: false, final true
  inline void add_onReceivedDataEvent(::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* value);

  /// [CompilerGenerated]
  /// @brief Method get_compatibilityVersion, addr 0x35ce69c, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_compatibilityVersion();

  /// @brief Method get_connectionCount, addr 0x35ce6dc, size 0x50, virtual true, abstract: false, final true
  inline int32_t get_connectionCount();

  /// @brief Method get_isConnected, addr 0x35ce6ac, size 0x10, virtual true, abstract: false, final true
  inline bool get_isConnected();

  /// @brief Method get_isConnecting, addr 0x35ce6bc, size 0x10, virtual true, abstract: false, final true
  inline bool get_isConnecting();

  /// @brief Method get_isConnectionOwner, addr 0x35ce72c, size 0x10, virtual true, abstract: false, final true
  inline bool get_isConnectionOwner();

  /// @brief Method get_isDisconnecting, addr 0x35ce6cc, size 0x10, virtual true, abstract: false, final true
  inline bool get_isDisconnecting();

  /// @brief Method get_isDisposed, addr 0x35ce73c, size 0x10, virtual true, abstract: false, final true
  inline bool get_isDisposed();

  /// [CompilerGenerated]
  /// @brief Method get_serverUserId, addr 0x35ce74c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_serverUserId();

  /// [CompilerGenerated]
  /// @brief Method get_serverUserName, addr 0x35ce75c, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_serverUserName();

  /// [CompilerGenerated]
  /// @brief Method get_userId, addr 0x35ce67c, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_userId();

  /// [CompilerGenerated]
  /// @brief Method get_userName, addr 0x35ce68c, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_userName();

  /// @brief Convert to "::GlobalNamespace::IConnectionManager"
  constexpr ::GlobalNamespace::IConnectionManager* i___GlobalNamespace__IConnectionManager() noexcept;

  /// @brief Convert to "::GlobalNamespace::IPollable"
  constexpr ::GlobalNamespace::IPollable* i___GlobalNamespace__IPollable() noexcept;

  /// @brief Convert to "::System::IAsyncDisposable"
  constexpr ::System::IAsyncDisposable* i___System__IAsyncDisposable() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_onConnectedEvent, addr 0x35cde50, size 0xac, virtual true, abstract: false, final true
  inline void remove_onConnectedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onConnectionConnectedEvent, addr 0x35ce2bc, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onConnectionConnectedEvent(::System::Action_1<::GlobalNamespace::IConnection*>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onConnectionDisconnectedEvent, addr 0x35ce43c, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onConnectionDisconnectedEvent(::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onConnectionFailedEvent, addr 0x35ce13c, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onConnectionFailedEvent(::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onDisconnectedEvent, addr 0x35cdfbc, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onDisconnectedEvent(::System::Action_1<::GlobalNamespace::DisconnectedReason>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onInitializedEvent, addr 0x35cdcf8, size 0xac, virtual true, abstract: false, final true
  inline void remove_onInitializedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_onReceivedDataEvent, addr 0x35ce5bc, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onReceivedDataEvent(::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* value);

  /// [CompilerGenerated]
  /// @brief Method set_compatibilityVersion, addr 0x35ce6a4, size 0x8, virtual false, abstract: false, final false
  inline void set_compatibilityVersion(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_serverUserId, addr 0x35ce754, size 0x8, virtual false, abstract: false, final false
  inline void set_serverUserId(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_serverUserName, addr 0x35ce764, size 0x8, virtual false, abstract: false, final false
  inline void set_serverUserName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_userId, addr 0x35ce684, size 0x8, virtual false, abstract: false, final false
  inline void set_userId(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_userName, addr 0x35ce694, size 0x8, virtual false, abstract: false, final false
  inline void set_userName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IgnoranceConnectionManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IgnoranceConnectionManager(IgnoranceConnectionManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IgnoranceConnectionManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IgnoranceConnectionManager(IgnoranceConnectionManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18774 };

  /// @brief Field kBackgroundDisconnectTimeoutMs offset 0xffffffff size 0x8
  static constexpr int64_t kBackgroundDisconnectTimeoutMs{ static_cast<int64_t>(0x1d4c0) };

  /// @brief Field kIgnoranceConnectHeader offset 0xffffffff size 0x8
  static constexpr ::ConstString kIgnoranceConnectHeader{ u"IgnCon" };

  /// @brief Field kMaxClientShutdownTimeMs offset 0xffffffff size 0x4
  static constexpr int32_t kMaxClientShutdownTimeMs{ static_cast<int32_t>(0x1e) };

  /// @brief Field kMaxServerShutdownTimeMs offset 0xffffffff size 0x4
  static constexpr int32_t kMaxServerShutdownTimeMs{ static_cast<int32_t>(0x12c) };

  /// [CompilerGenerated]
  /// @brief Field onInitializedEvent, offset: 0x10, size: 0x8, def value: None
  ::System::Action* ___onInitializedEvent;

  /// [CompilerGenerated]
  /// @brief Field onConnectedEvent, offset: 0x18, size: 0x8, def value: None
  ::System::Action* ___onConnectedEvent;

  /// [CompilerGenerated]
  /// @brief Field onDisconnectedEvent, offset: 0x20, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::DisconnectedReason>* ___onDisconnectedEvent;

  /// [CompilerGenerated]
  /// @brief Field onConnectionFailedEvent, offset: 0x28, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::ConnectionFailedReason>* ___onConnectionFailedEvent;

  /// [CompilerGenerated]
  /// @brief Field onConnectionConnectedEvent, offset: 0x30, size: 0x8, def value: None
  ::System::Action_1<::GlobalNamespace::IConnection*>* ___onConnectionConnectedEvent;

  /// [CompilerGenerated]
  /// @brief Field onConnectionDisconnectedEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action_2<::GlobalNamespace::IConnection*, ::GlobalNamespace::DisconnectedReason>* ___onConnectionDisconnectedEvent;

  /// [CompilerGenerated]
  /// @brief Field onReceivedDataEvent, offset: 0x40, size: 0x8, def value: None
  ::System::Action_3<::GlobalNamespace::IConnection*, ::LiteNetLib::Utils::NetDataReader*, ::BGNet::Core::DeliveryMethod>* ___onReceivedDataEvent;

  /// [CompilerGenerated]
  /// @brief Field <userId>k__BackingField, offset: 0x48, size: 0x8, def value: None
  ::StringW ____userId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <userName>k__BackingField, offset: 0x50, size: 0x8, def value: None
  ::StringW ____userName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <compatibilityVersion>k__BackingField, offset: 0x58, size: 0x8, def value: None
  ::StringW ____compatibilityVersion_k__BackingField;

  /// @brief Field _channels, offset: 0x60, size: 0x8, def value: None
  ::ArrayW<::IgnoranceCore::IgnoranceChannelTypes> ____channels;

  /// @brief Field _state, offset: 0x68, size: 0x4, def value: None
  ::GlobalNamespace::IgnoranceConnectionManager_ConnectionState ____state;

  /// @brief Field _client, offset: 0x70, size: 0x8, def value: None
  ::IgnoranceCore::IgnoranceClient* ____client;

  /// @brief Field _server, offset: 0x78, size: 0x8, def value: None
  ::IgnoranceCore::IgnoranceServer* ____server;

  /// @brief Field _connectionRequestHandler, offset: 0x80, size: 0x8, def value: None
  ::GlobalNamespace::IConnectionRequestHandler* ____connectionRequestHandler;

  /// @brief Field _pendingConnections, offset: 0x88, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<uint32_t>* ____pendingConnections;

  /// @brief Field _connections, offset: 0x90, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::IgnoranceConnectionManager_IgnoranceConnection*>* ____connections;

  /// @brief Field _incomingDataWriter, offset: 0x98, size: 0x8, def value: None
  ::LiteNetLib::Utils::NetDataWriter* ____incomingDataWriter;

  /// @brief Field _incomingDataReader, offset: 0xa0, size: 0x8, def value: None
  ::LiteNetLib::Utils::NetDataReader* ____incomingDataReader;

  /// @brief Field _connectionRequestWriter, offset: 0xa8, size: 0x8, def value: None
  ::LiteNetLib::Utils::NetDataWriter* ____connectionRequestWriter;

  /// @brief Field _backgroundSentryDisconnectCts, offset: 0xb0, size: 0x8, def value: None
  ::System::Threading::CancellationTokenSource* ____backgroundSentryDisconnectCts;

  /// @brief Field _sentryDisconnected, offset: 0xb8, size: 0x1, def value: None
  bool ____sentryDisconnected;

  /// @brief Field _lastPollUpdateTime, offset: 0xc0, size: 0x8, def value: None
  int64_t ____lastPollUpdateTime;

  /// @brief Field _timeProvider, offset: 0xc8, size: 0x8, def value: None
  ::BGNet::Core::ITimeProvider* ____timeProvider;

  /// @brief Field _taskUtility, offset: 0xd0, size: 0x8, def value: None
  ::BGNet::Core::ITaskUtility* ____taskUtility;

  /// [CompilerGenerated]
  /// @brief Field <serverUserId>k__BackingField, offset: 0xd8, size: 0x8, def value: None
  ::StringW ____serverUserId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <serverUserName>k__BackingField, offset: 0xe0, size: 0x8, def value: None
  ::StringW ____serverUserName_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ___onInitializedEvent) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ___onConnectedEvent) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ___onDisconnectedEvent) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ___onConnectionFailedEvent) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ___onConnectionConnectedEvent) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ___onConnectionDisconnectedEvent) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ___onReceivedDataEvent) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____userId_k__BackingField) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____userName_k__BackingField) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____compatibilityVersion_k__BackingField) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____channels) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____state) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____client) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____server) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____connectionRequestHandler) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____pendingConnections) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____connections) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____incomingDataWriter) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____incomingDataReader) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____connectionRequestWriter) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____backgroundSentryDisconnectCts) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____sentryDisconnected) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____lastPollUpdateTime) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____timeProvider) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____taskUtility) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____serverUserId_k__BackingField) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::IgnoranceConnectionManager, ____serverUserName_k__BackingField) == 0xe0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::IgnoranceConnectionManager) == 0xe8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
