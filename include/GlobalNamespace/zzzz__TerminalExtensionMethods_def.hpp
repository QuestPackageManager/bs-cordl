#pragma once
// IWYU pragma private; include "GlobalNamespace/TerminalExtensionMethods.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TerminalExtensionMethods)
namespace GlobalNamespace {
class ArgumentBase;
}
namespace GlobalNamespace {
class CommandNode;
}
namespace GlobalNamespace {
class ConsoleCommandBase;
}
namespace GlobalNamespace {
struct ConsoleMessage;
}
namespace UnityEngine {
struct LogType;
}
// Forward declare root types
namespace GlobalNamespace {
class TerminalExtensionMethods;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TerminalExtensionMethods*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TerminalExtensionMethods*, "", "TerminalExtensionMethods");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: TerminalExtensionMethods
class CORDL_TYPE TerminalExtensionMethods : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method AddArguments, addr 0x3583c10, size 0x16c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::CommandNode* AddArguments(::GlobalNamespace::CommandNode* node, ::ArrayW<::GlobalNamespace::ArgumentBase*> cmdArguments);

  /// [Extension]
  /// @brief Method ConvertToCommandNode, addr 0x3583b88, size 0x88, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::CommandNode* ConvertToCommandNode(::GlobalNamespace::ConsoleCommandBase* command);

  /// [Extension]
  /// @brief Method Duplicate, addr 0x3583848, size 0x340, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::CommandNode* Duplicate(::GlobalNamespace::CommandNode* node);

  /// [Extension]
  /// @brief Method ToConsoleMessage, addr 0x3579ec0, size 0x50, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::ConsoleMessage ToConsoleMessage(::StringW message, ::UnityEngine::LogType type);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TerminalExtensionMethods();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TerminalExtensionMethods", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TerminalExtensionMethods(TerminalExtensionMethods&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TerminalExtensionMethods", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TerminalExtensionMethods(TerminalExtensionMethods const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19814 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::TerminalExtensionMethods) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
