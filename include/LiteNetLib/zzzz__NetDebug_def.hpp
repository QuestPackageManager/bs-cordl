#pragma once
// IWYU pragma private; include "LiteNetLib/NetDebug.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NetDebug)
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
namespace LiteNetLib {
class NetDebug;
}
// Write type traits
MARK_REF_T(::LiteNetLib::NetDebug*);
DEFINE_IL2CPP_CLASS(::LiteNetLib::NetDebug*, "LiteNetLib", "NetDebug");
// Dependencies System.Object
namespace LiteNetLib {
// Is value type: false
// CS Name: LiteNetLib.NetDebug
class CORDL_TYPE NetDebug : public ::System::Object {
public:
  // Declarations
  /// @brief Field DebugLogLock, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_DebugLogLock, put = setStaticF_DebugLogLock)) ::System::Object* DebugLogLock;

  /// @brief Field Logger, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Logger, put = setStaticF_Logger)) ::LiteNetLib::INetLogger* Logger;

  /// [Conditional("DEBUG_MESSAGES")]
  /// @brief Method Write, addr 0x5cd4750, size 0x70, virtual false, abstract: false, final false
  static inline void Write(::LiteNetLib::NetLogLevel level, ::StringW str, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// [Conditional("DEBUG_MESSAGES")]
  /// @brief Method Write, addr 0x5cd46e4, size 0x6c, virtual false, abstract: false, final false
  static inline void Write(::StringW str, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// @brief Method WriteError, addr 0x5cd0940, size 0x6c, virtual false, abstract: false, final false
  static inline void WriteError(::StringW str, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// [Conditional("DEBUG_MESSAGES")]
  /// [Conditional("DEBUG")]
  /// @brief Method WriteForce, addr 0x5cd482c, size 0x70, virtual false, abstract: false, final false
  static inline void WriteForce(::LiteNetLib::NetLogLevel level, ::StringW str, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// [Conditional("DEBUG_MESSAGES")]
  /// [Conditional("DEBUG")]
  /// @brief Method WriteForce, addr 0x5cd47c0, size 0x6c, virtual false, abstract: false, final false
  static inline void WriteForce(::StringW str, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// @brief Method WriteLogic, addr 0x5cd44cc, size 0x218, virtual false, abstract: false, final false
  static inline void WriteLogic(::LiteNetLib::NetLogLevel logLevel, ::StringW str, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  static inline ::System::Object* getStaticF_DebugLogLock();

  static inline ::LiteNetLib::INetLogger* getStaticF_Logger();

  static inline void setStaticF_DebugLogLock(::System::Object* value);

  static inline void setStaticF_Logger(::LiteNetLib::INetLogger* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetDebug();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetDebug", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetDebug(NetDebug&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetDebug", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetDebug(NetDebug const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20605 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::LiteNetLib::NetDebug) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace LiteNetLib
