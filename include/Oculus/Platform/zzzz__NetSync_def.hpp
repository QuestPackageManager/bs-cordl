#pragma once
// IWYU pragma private; include "Oculus/Platform/NetSync.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(NetSync)
namespace Oculus::Platform::Models {
class NetSyncConnection;
}
namespace Oculus::Platform::Models {
class NetSyncSessionsChangedNotification;
}
namespace Oculus::Platform {
template <typename T> class Message_1_Callback;
}
// Forward declare root types
namespace Oculus::Platform {
class NetSync;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::NetSync*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::NetSync*, "Oculus.Platform", "NetSync");
// Dependencies System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.NetSync
class CORDL_TYPE NetSync : public ::System::Object {
public:
  // Declarations
  /// @brief Method SetConnectionStatusChangedNotificationCallback, addr 0x6228118, size 0x7c, virtual false, abstract: false, final false
  static inline void SetConnectionStatusChangedNotificationCallback(::Oculus::Platform::Message_1_Callback<::Oculus::Platform::Models::NetSyncConnection*>* callback);

  /// @brief Method SetSessionsChangedNotificationCallback, addr 0x6228194, size 0x7c, virtual false, abstract: false, final false
  static inline void SetSessionsChangedNotificationCallback(::Oculus::Platform::Message_1_Callback<::Oculus::Platform::Models::NetSyncSessionsChangedNotification*>* callback);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetSync();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetSync", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetSync(NetSync&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetSync", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetSync(NetSync const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18536 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::NetSync) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
