#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/Log.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/ProBuilder/zzzz__LogLevel_def.hpp"
#include "UnityEngine/ProBuilder/zzzz__LogOutput_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Log)
namespace System::Collections::Generic {
template <typename T> class Stack_1;
}
namespace System {
class Object;
}
namespace UnityEngine::ProBuilder {
struct LogLevel;
}
namespace UnityEngine::ProBuilder {
struct LogOutput;
}
namespace UnityEngine {
struct LogType;
}
// Forward declare root types
namespace UnityEngine::ProBuilder {
class Log;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::Log*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::Log*, "UnityEngine.ProBuilder", "Log");
// Dependencies System.Object, UnityEngine.ProBuilder.LogLevel, UnityEngine.ProBuilder.LogOutput
namespace UnityEngine::ProBuilder {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.Log
class CORDL_TYPE Log : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_LogFilePath, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_LogFilePath, put = setStaticF_s_LogFilePath)) ::StringW s_LogFilePath;

  /// @brief Field s_LogLevel, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_LogLevel, put = setStaticF_s_LogLevel)) ::UnityEngine::ProBuilder::LogLevel s_LogLevel;

  /// @brief Field s_Output, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_Output, put = setStaticF_s_Output)) ::UnityEngine::ProBuilder::LogOutput s_Output;

  /// @brief Field s_logStack, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_logStack, put = setStaticF_s_logStack)) ::System::Collections::Generic::Stack_1<::UnityEngine::ProBuilder::LogLevel>* s_logStack;

  /// @brief Method ClearLogFile, addr 0x6af38ac, size 0x94, virtual false, abstract: false, final false
  static inline void ClearLogFile();

  /// [Conditional("DEBUG")]
  /// @brief Method Debug, addr 0x6af3200, size 0x4, virtual false, abstract: false, final false
  static inline void Debug(::StringW format, /* [ParamArray] */ ::ArrayW<::System::Object*> values);

  /// [Conditional("DEBUG")]
  /// @brief Method Debug, addr 0x6af30d0, size 0x5c, virtual false, abstract: false, final false
  static inline void Debug(::StringW message);

  /// [Conditional("DEBUG")]
  /// @brief Method Debug, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline void Debug(T value);

  /// @brief Method DoPrint, addr 0x6af312c, size 0xd4, virtual false, abstract: false, final false
  static inline void DoPrint(::StringW message, ::UnityEngine::LogType type);

  /// @brief Method Error, addr 0x6af3404, size 0x7c, virtual false, abstract: false, final false
  static inline void Error(::StringW format, /* [ParamArray] */ ::ArrayW<::System::Object*> values);

  /// @brief Method Error, addr 0x6ae6d28, size 0x84, virtual false, abstract: false, final false
  static inline void Error(::StringW message);

  /// @brief Method Info, addr 0x6af3204, size 0x7c, virtual false, abstract: false, final false
  static inline void Info(::StringW format, /* [ParamArray] */ ::ArrayW<::System::Object*> values);

  /// @brief Method Info, addr 0x6af3280, size 0x84, virtual false, abstract: false, final false
  static inline void Info(::StringW message);

  /// @brief Method NotNull, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline void NotNull(T obj, ::StringW message);

  /// @brief Method PopLogLevel, addr 0x6af2f20, size 0x90, virtual false, abstract: false, final false
  static inline void PopLogLevel();

  /// @brief Method PrintToConsole, addr 0x6af3480, size 0xf0, virtual false, abstract: false, final false
  static inline void PrintToConsole(::StringW message, ::UnityEngine::LogType type);

  /// @brief Method PrintToFile, addr 0x6af3570, size 0x33c, virtual false, abstract: false, final false
  static inline void PrintToFile(::StringW message, ::StringW path);

  /// @brief Method PushLogLevel, addr 0x6af2e88, size 0x98, virtual false, abstract: false, final false
  static inline void PushLogLevel(::UnityEngine::ProBuilder::LogLevel level);

  /// @brief Method SetLogFile, addr 0x6af3070, size 0x60, virtual false, abstract: false, final false
  static inline void SetLogFile(::StringW path);

  /// @brief Method SetLogLevel, addr 0x6af2fb0, size 0x60, virtual false, abstract: false, final false
  static inline void SetLogLevel(::UnityEngine::ProBuilder::LogLevel level);

  /// @brief Method SetOutput, addr 0x6af3010, size 0x60, virtual false, abstract: false, final false
  static inline void SetOutput(::UnityEngine::ProBuilder::LogOutput output);

  /// @brief Method Warning, addr 0x6af3304, size 0x7c, virtual false, abstract: false, final false
  static inline void Warning(::StringW format, /* [ParamArray] */ ::ArrayW<::System::Object*> values);

  /// @brief Method Warning, addr 0x6af3380, size 0x84, virtual false, abstract: false, final false
  static inline void Warning(::StringW message);

  /// [Conditional("CONSOLE_PRO_ENABLED")]
  /// @brief Method Watch, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T, typename K> static inline void Watch(T key, K value);

  static inline ::StringW getStaticF_s_LogFilePath();

  static inline ::UnityEngine::ProBuilder::LogLevel getStaticF_s_LogLevel();

  static inline ::UnityEngine::ProBuilder::LogOutput getStaticF_s_Output();

  static inline ::System::Collections::Generic::Stack_1<::UnityEngine::ProBuilder::LogLevel>* getStaticF_s_logStack();

  static inline void setStaticF_s_LogFilePath(::StringW value);

  static inline void setStaticF_s_LogLevel(::UnityEngine::ProBuilder::LogLevel value);

  static inline void setStaticF_s_Output(::UnityEngine::ProBuilder::LogOutput value);

  static inline void setStaticF_s_logStack(::System::Collections::Generic::Stack_1<::UnityEngine::ProBuilder::LogLevel>* value);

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
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17307 };

  /// @brief Field k_ProBuilderLogFileName offset 0xffffffff size 0x8
  static constexpr ::ConstString k_ProBuilderLogFileName{ u"ProBuilderLog.txt" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ProBuilder::Log) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
