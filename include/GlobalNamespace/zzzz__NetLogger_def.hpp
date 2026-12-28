#pragma once
// IWYU pragma private; include "GlobalNamespace/NetLogger.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NetLogger)
namespace LiteNetLib {
class INetLogger;
}
namespace LiteNetLib {
struct NetLogLevel;
}
namespace System {
class Object;
}
// Forward declare root types
namespace GlobalNamespace {
class NetLogger;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NetLogger*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NetLogger*, "", "NetLogger");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: NetLogger
class CORDL_TYPE NetLogger : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::LiteNetLib::INetLogger"
  constexpr operator ::LiteNetLib::INetLogger*() noexcept;

  static inline ::GlobalNamespace::NetLogger* New_ctor();

  /// @brief Method WriteNet, addr 0x35d5c78, size 0x18c, virtual true, abstract: false, final true
  inline void WriteNet(::LiteNetLib::NetLogLevel level, ::StringW str, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// @brief Method .ctor, addr 0x35d1c3c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::LiteNetLib::INetLogger"
  constexpr ::LiteNetLib::INetLogger* i___LiteNetLib__INetLogger() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetLogger();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetLogger", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetLogger(NetLogger&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetLogger", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetLogger(NetLogger const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18795 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::NetLogger) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
