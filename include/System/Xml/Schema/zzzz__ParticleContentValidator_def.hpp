#pragma once
// IWYU pragma private; include "System/Xml/Schema/ParticleContentValidator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__ContentValidator_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ParticleContentValidator)
namespace System::Collections {
class Stack;
}
namespace System::Xml::Schema {
class BitSet;
}
namespace System::Xml::Schema {
class ContentValidator;
}
namespace System::Xml::Schema {
class InteriorNode;
}
namespace System::Xml::Schema {
class NamespaceList;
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
namespace System::Xml::Schema {
class ValidationState;
}
namespace System::Xml::Schema {
struct XmlSchemaContentType;
}
namespace System::Xml {
class XmlQualifiedName;
}
namespace System {
struct Decimal;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Xml::Schema {
class ParticleContentValidator;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::ParticleContentValidator*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::ParticleContentValidator*, "System.Xml.Schema", "ParticleContentValidator");
// Dependencies System.Xml.Schema.ContentValidator
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.ParticleContentValidator
class CORDL_TYPE ParticleContentValidator : public ::System::Xml::Schema::ContentValidator {
public:
  // Declarations
  /// @brief Field contentNode, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_contentNode, put = __cordl_internal_set_contentNode)) ::System::Xml::Schema::SyntaxTreeNode* contentNode;

  /// @brief Field enableUpaCheck, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get_enableUpaCheck, put = __cordl_internal_set_enableUpaCheck)) bool enableUpaCheck;

  /// @brief Field isPartial, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get_isPartial, put = __cordl_internal_set_isPartial)) bool isPartial;

  /// @brief Field minMaxNodesCount, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get_minMaxNodesCount, put = __cordl_internal_set_minMaxNodesCount)) int32_t minMaxNodesCount;

  /// @brief Field positions, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_positions, put = __cordl_internal_set_positions)) ::System::Xml::Schema::Positions* positions;

  /// @brief Field stack, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_stack, put = __cordl_internal_set_stack)) ::System::Collections::Stack* stack;

  /// @brief Field symbols, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_symbols, put = __cordl_internal_set_symbols)) ::System::Xml::Schema::SymbolsDictionary* symbols;

  /// @brief Method AddChoice, addr 0x676c8f8, size 0xdc, virtual false, abstract: false, final false
  inline void AddChoice();

  /// @brief Method AddLeafNode, addr 0x676c780, size 0xf4, virtual false, abstract: false, final false
  inline void AddLeafNode(::System::Xml::Schema::SyntaxTreeNode* node);

  /// @brief Method AddLeafRange, addr 0x676cd10, size 0xe0, virtual false, abstract: false, final false
  inline void AddLeafRange(::System::Decimal min, ::System::Decimal max);

  /// @brief Method AddName, addr 0x676c6e0, size 0xa0, virtual false, abstract: false, final false
  inline void AddName(::System::Xml::XmlQualifiedName* name, ::System::Object* particle);

  /// @brief Method AddNamespaceList, addr 0x676c874, size 0x84, virtual false, abstract: false, final false
  inline void AddNamespaceList(::System::Xml::Schema::NamespaceList* namespaceList, ::System::Object* particle);

  /// @brief Method AddPlus, addr 0x676cc68, size 0x54, virtual false, abstract: false, final false
  inline void AddPlus();

  /// @brief Method AddQMark, addr 0x676ccbc, size 0x54, virtual false, abstract: false, final false
  inline void AddQMark();

  /// @brief Method AddSequence, addr 0x676c9d4, size 0xdc, virtual false, abstract: false, final false
  inline void AddSequence();

  /// @brief Method AddStar, addr 0x676cab0, size 0x54, virtual false, abstract: false, final false
  inline void AddStar();

  /// @brief Method BuildTransitionTable, addr 0x676d968, size 0x588, virtual false, abstract: false, final false
  inline ::ArrayW<::ArrayW<int32_t>> BuildTransitionTable(::System::Xml::Schema::BitSet* firstpos, ::ArrayW<::System::Xml::Schema::BitSet*> followpos, int32_t endMarkerPos);

  /// @brief Method CalculateTotalFollowposForRangeNodes, addr 0x676d350, size 0x2b8, virtual false, abstract: false, final false
  inline ::ArrayW<::System::Xml::Schema::BitSet*> CalculateTotalFollowposForRangeNodes(::System::Xml::Schema::BitSet* firstpos, ::ArrayW<::System::Xml::Schema::BitSet*> followpos,
                                                                                       ::by_ref<::System::Xml::Schema::BitSet*> posWithRangeTerminals);

  /// @brief Method CheckCMUPAWithLeafRangeNodes, addr 0x676d77c, size 0x164, virtual false, abstract: false, final false
  inline void CheckCMUPAWithLeafRangeNodes(::System::Xml::Schema::BitSet* curpos);

  /// @brief Method CheckUniqueParticleAttribution, addr 0x676df88, size 0x1b0, virtual false, abstract: false, final false
  inline void CheckUniqueParticleAttribution(::System::Xml::Schema::BitSet* curpos);

  /// @brief Method CheckUniqueParticleAttribution, addr 0x676d8e0, size 0x88, virtual false, abstract: false, final false
  inline void CheckUniqueParticleAttribution(::System::Xml::Schema::BitSet* firstpos, ::ArrayW<::System::Xml::Schema::BitSet*> followpos);

  /// @brief Method CloseGroup, addr 0x676c550, size 0x158, virtual false, abstract: false, final false
  inline void CloseGroup();

  /// @brief Method Closure, addr 0x676cb04, size 0x164, virtual false, abstract: false, final false
  inline void Closure(::System::Xml::Schema::InteriorNode* node);

  /// @brief Method CompleteValidation, addr 0x676c440, size 0x38, virtual true, abstract: false, final false
  inline bool CompleteValidation(::System::Xml::Schema::ValidationState* context);

  /// @brief Method Exists, addr 0x676c6a8, size 0x38, virtual false, abstract: false, final false
  inline bool Exists(::System::Xml::XmlQualifiedName* name);

  /// @brief Method Finish, addr 0x676cdf0, size 0x560, virtual false, abstract: false, final false
  inline ::System::Xml::Schema::ContentValidator* Finish(bool useDFA);

  /// @brief Method GetApplicableMinMaxFollowPos, addr 0x676d608, size 0x174, virtual false, abstract: false, final false
  inline ::System::Xml::Schema::BitSet* GetApplicableMinMaxFollowPos(::System::Xml::Schema::BitSet* curpos, ::System::Xml::Schema::BitSet* posWithRangeTerminals,
                                                                     ::ArrayW<::System::Xml::Schema::BitSet*> minmaxFollowPos);

  /// @brief Method InitValidation, addr 0x676c3d0, size 0x38, virtual true, abstract: false, final false
  inline void InitValidation(::System::Xml::Schema::ValidationState* context);

  static inline ::System::Xml::Schema::ParticleContentValidator* New_ctor(::System::Xml::Schema::XmlSchemaContentType contentType);

  static inline ::System::Xml::Schema::ParticleContentValidator* New_ctor(::System::Xml::Schema::XmlSchemaContentType contentType, bool enableUpaCheck);

  /// @brief Method OpenGroup, addr 0x676c52c, size 0x24, virtual false, abstract: false, final false
  inline void OpenGroup();

  /// @brief Method Start, addr 0x676c478, size 0xb4, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method ValidateElement, addr 0x676c408, size 0x38, virtual true, abstract: false, final false
  inline ::System::Object* ValidateElement(::System::Xml::XmlQualifiedName* name, ::System::Xml::Schema::ValidationState* context, ::by_ref<int32_t> errorCode);

  constexpr ::System::Xml::Schema::SyntaxTreeNode* const& __cordl_internal_get_contentNode() const;

  constexpr ::System::Xml::Schema::SyntaxTreeNode*& __cordl_internal_get_contentNode();

  constexpr bool const& __cordl_internal_get_enableUpaCheck() const;

  constexpr bool& __cordl_internal_get_enableUpaCheck();

  constexpr bool const& __cordl_internal_get_isPartial() const;

  constexpr bool& __cordl_internal_get_isPartial();

  constexpr int32_t const& __cordl_internal_get_minMaxNodesCount() const;

  constexpr int32_t& __cordl_internal_get_minMaxNodesCount();

  constexpr ::System::Xml::Schema::Positions* const& __cordl_internal_get_positions() const;

  constexpr ::System::Xml::Schema::Positions*& __cordl_internal_get_positions();

  constexpr ::System::Collections::Stack* const& __cordl_internal_get_stack() const;

  constexpr ::System::Collections::Stack*& __cordl_internal_get_stack();

  constexpr ::System::Xml::Schema::SymbolsDictionary* const& __cordl_internal_get_symbols() const;

  constexpr ::System::Xml::Schema::SymbolsDictionary*& __cordl_internal_get_symbols();

  constexpr void __cordl_internal_set_contentNode(::System::Xml::Schema::SyntaxTreeNode* value);

  constexpr void __cordl_internal_set_enableUpaCheck(bool value);

  constexpr void __cordl_internal_set_isPartial(bool value);

  constexpr void __cordl_internal_set_minMaxNodesCount(int32_t value);

  constexpr void __cordl_internal_set_positions(::System::Xml::Schema::Positions* value);

  constexpr void __cordl_internal_set_stack(::System::Collections::Stack* value);

  constexpr void __cordl_internal_set_symbols(::System::Xml::Schema::SymbolsDictionary* value);

  /// @brief Method .ctor, addr 0x676c350, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::Schema::XmlSchemaContentType contentType);

  /// @brief Method .ctor, addr 0x676c358, size 0x78, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::Schema::XmlSchemaContentType contentType, bool enableUpaCheck);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ParticleContentValidator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ParticleContentValidator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ParticleContentValidator(ParticleContentValidator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ParticleContentValidator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ParticleContentValidator(ParticleContentValidator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11571 };

  /// @brief Field symbols, offset: 0x18, size: 0x8, def value: None
  ::System::Xml::Schema::SymbolsDictionary* ___symbols;

  /// @brief Field positions, offset: 0x20, size: 0x8, def value: None
  ::System::Xml::Schema::Positions* ___positions;

  /// @brief Field stack, offset: 0x28, size: 0x8, def value: None
  ::System::Collections::Stack* ___stack;

  /// @brief Field contentNode, offset: 0x30, size: 0x8, def value: None
  ::System::Xml::Schema::SyntaxTreeNode* ___contentNode;

  /// @brief Field isPartial, offset: 0x38, size: 0x1, def value: None
  bool ___isPartial;

  /// @brief Field minMaxNodesCount, offset: 0x3c, size: 0x4, def value: None
  int32_t ___minMaxNodesCount;

  /// @brief Field enableUpaCheck, offset: 0x40, size: 0x1, def value: None
  bool ___enableUpaCheck;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::ParticleContentValidator, ___symbols) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::ParticleContentValidator, ___positions) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::ParticleContentValidator, ___stack) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::ParticleContentValidator, ___contentNode) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::ParticleContentValidator, ___isPartial) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::ParticleContentValidator, ___minMaxNodesCount) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::ParticleContentValidator, ___enableUpaCheck) == 0x40, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::ParticleContentValidator) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
