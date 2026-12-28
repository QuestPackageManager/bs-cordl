#pragma once
// IWYU pragma private; include "System/Xml/Schema/ChoiceNode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__InteriorNode_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(ChoiceNode)
namespace System::Xml::Schema {
class BitSet;
}
namespace System::Xml::Schema {
class InteriorNode;
}
namespace System::Xml::Schema {
class Positions;
}
namespace System::Xml::Schema {
class SymbolsDictionary;
}
namespace System::Xml::Schema {
class SyntaxTreeNode;
}
// Forward declare root types
namespace System::Xml::Schema {
class ChoiceNode;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::ChoiceNode*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::ChoiceNode*, "System.Xml.Schema", "ChoiceNode");
// Dependencies System.Xml.Schema.InteriorNode
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.ChoiceNode
class CORDL_TYPE ChoiceNode : public ::System::Xml::Schema::InteriorNode {
public:
  // Declarations
  __declspec(property(get = get_IsNullable)) bool IsNullable;

  /// @brief Method ConstructChildPos, addr 0x676ba98, size 0xd8, virtual false, abstract: false, final false
  static inline void ConstructChildPos(::System::Xml::Schema::SyntaxTreeNode* child, ::System::Xml::Schema::BitSet* firstpos, ::System::Xml::Schema::BitSet* lastpos,
                                       ::ArrayW<::System::Xml::Schema::BitSet*> followpos);

  /// @brief Method ConstructPos, addr 0x676bb70, size 0x118, virtual true, abstract: false, final false
  inline void ConstructPos(::System::Xml::Schema::BitSet* firstpos, ::System::Xml::Schema::BitSet* lastpos, ::ArrayW<::System::Xml::Schema::BitSet*> followpos);

  /// @brief Method ExpandTree, addr 0x676bd1c, size 0x4, virtual true, abstract: false, final false
  inline void ExpandTree(::System::Xml::Schema::InteriorNode* parent, ::System::Xml::Schema::SymbolsDictionary* symbols, ::System::Xml::Schema::Positions* positions);

  static inline ::System::Xml::Schema::ChoiceNode* New_ctor();

  /// @brief Method .ctor, addr 0x676b2c0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_IsNullable, addr 0x676bc88, size 0x94, virtual true, abstract: false, final false
  inline bool get_IsNullable();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ChoiceNode();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ChoiceNode", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ChoiceNode(ChoiceNode&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ChoiceNode", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ChoiceNode(ChoiceNode const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11565 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::ChoiceNode) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
