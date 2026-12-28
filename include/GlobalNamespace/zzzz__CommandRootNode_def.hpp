#pragma once
// IWYU pragma private; include "GlobalNamespace/CommandRootNode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(CommandRootNode)
namespace GlobalNamespace {
class CommandNode;
}
namespace GlobalNamespace {
class ConsoleCommandBase;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
// Forward declare root types
namespace GlobalNamespace {
class CommandRootNode;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::CommandRootNode*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CommandRootNode*, "", "CommandRootNode");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: CommandRootNode
class CORDL_TYPE CommandRootNode : public ::System::Object {
public:
  // Declarations
  /// @brief Field nodes, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_nodes, put = __cordl_internal_set_nodes)) ::System::Collections::Generic::Dictionary_2<char16_t, ::GlobalNamespace::CommandNode*>* nodes;

  /// [NotNull]
  /// @brief Method FindAutocompleteNodes, addr 0x3562414, size 0x148, virtual false, abstract: false, final false
  inline ::ArrayW<::GlobalNamespace::CommandNode*> FindAutocompleteNodes(::StringW input, bool exact);

  /// @brief Method IntegrateCommand, addr 0x3562304, size 0x110, virtual false, abstract: false, final false
  inline void IntegrateCommand(::GlobalNamespace::ConsoleCommandBase* newCommand);

  static inline ::GlobalNamespace::CommandRootNode* New_ctor();

  constexpr ::System::Collections::Generic::Dictionary_2<char16_t, ::GlobalNamespace::CommandNode*>* const& __cordl_internal_get_nodes() const;

  constexpr ::System::Collections::Generic::Dictionary_2<char16_t, ::GlobalNamespace::CommandNode*>*& __cordl_internal_get_nodes();

  constexpr void __cordl_internal_set_nodes(::System::Collections::Generic::Dictionary_2<char16_t, ::GlobalNamespace::CommandNode*>* value);

  /// @brief Method .ctor, addr 0x356255c, size 0x98, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CommandRootNode();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CommandRootNode", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CommandRootNode(CommandRootNode&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CommandRootNode", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CommandRootNode(CommandRootNode const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19751 };

  /// @brief Field nodes, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<char16_t, ::GlobalNamespace::CommandNode*>* ___nodes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::CommandRootNode, ___nodes) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::CommandRootNode) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
