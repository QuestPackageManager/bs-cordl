#pragma once
// IWYU pragma private; include "ModestTree/Log.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Log)
namespace System {
class Exception;
}
namespace System {
class Object;
}
// Forward declare root types
namespace ModestTree {
class Log;
}
// Write type traits
MARK_REF_T(::ModestTree::Log*);
DEFINE_IL2CPP_CLASS(::ModestTree::Log*, "ModestTree", "Log");
// Dependencies System.Object
namespace ModestTree {
// Is value type: false
// CS Name: ModestTree.Log
class CORDL_TYPE Log : public ::System::Object {
public:
  // Declarations
  /// [Conditional("UNITY_EDITOR")]
  /// @brief Method Debug, addr 0x7301cf4, size 0x4, virtual false, abstract: false, final false
  static inline void Debug(::StringW message, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// @brief Method Error, addr 0x7301ec0, size 0x7c, virtual false, abstract: false, final false
  static inline void Error(::StringW message, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// @brief Method ErrorException, addr 0x7301df0, size 0x5c, virtual false, abstract: false, final false
  static inline void ErrorException(::System::Exception* e);

  /// @brief Method ErrorException, addr 0x7301e4c, size 0x74, virtual false, abstract: false, final false
  static inline void ErrorException(::StringW message, ::System::Exception* e);

  /// @brief Method Info, addr 0x7301cf8, size 0x7c, virtual false, abstract: false, final false
  static inline void Info(::StringW message, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// @brief Method Trace, addr 0x7301d74, size 0x7c, virtual false, abstract: false, final false
  static inline void Trace(::StringW message, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

  /// @brief Method Warn, addr 0x73016c4, size 0x7c, virtual false, abstract: false, final false
  static inline void Warn(::StringW message, /* [ParamArray] */ ::ArrayW<::System::Object*> args);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Log();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Log", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Log(Log&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Log", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Log(Log const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14988 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::ModestTree::Log) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace ModestTree
