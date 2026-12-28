#pragma once
// IWYU pragma private; include "System/Xml/Linq/XComment.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Linq/zzzz__XNode_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XComment)
namespace System::Xml::Linq {
class XNode;
}
namespace System::Xml {
struct XmlNodeType;
}
namespace System::Xml {
class XmlWriter;
}
// Forward declare root types
namespace System::Xml::Linq {
class XComment;
}
// Write type traits
MARK_REF_T(::System::Xml::Linq::XComment*);
DEFINE_IL2CPP_CLASS(::System::Xml::Linq::XComment*, "System.Xml.Linq", "XComment");
// Dependencies System.Xml.Linq.XNode
namespace System::Xml::Linq {
// Is value type: false
// CS Name: System.Xml.Linq.XComment
class CORDL_TYPE XComment : public ::System::Xml::Linq::XNode {
public:
  // Declarations
  __declspec(property(get = get_NodeType)) ::System::Xml::XmlNodeType NodeType;

  __declspec(property(get = get_Value, put = set_Value)) ::StringW Value;

  /// @brief Field value, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_value, put = __cordl_internal_set_value)) ::StringW value;

  /// @brief Method CloneNode, addr 0x65f065c, size 0x5c, virtual true, abstract: false, final false
  inline ::System::Xml::Linq::XNode* CloneNode();

  static inline ::System::Xml::Linq::XComment* New_ctor(::System::Xml::Linq::XComment* other);

  static inline ::System::Xml::Linq::XComment* New_ctor(::StringW value);

  /// @brief Method WriteTo, addr 0x65f05f0, size 0x6c, virtual true, abstract: false, final false
  inline void WriteTo(::System::Xml::XmlWriter* writer);

  constexpr ::StringW const& __cordl_internal_get_value() const;

  constexpr ::StringW& __cordl_internal_get_value();

  constexpr void __cordl_internal_set_value(::StringW value);

  /// @brief Method .ctor, addr 0x65f0484, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::Linq::XComment* other);

  /// @brief Method .ctor, addr 0x65f0428, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::StringW value);

  /// @brief Method get_NodeType, addr 0x65f04e0, size 0x8, virtual true, abstract: false, final false
  inline ::System::Xml::XmlNodeType get_NodeType();

  /// @brief Method get_Value, addr 0x65f04e8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Value();

  /// @brief Method set_Value, addr 0x65f04f0, size 0x100, virtual false, abstract: false, final false
  inline void set_Value(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XComment();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XComment", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XComment(XComment&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XComment", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XComment(XComment const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22721 };

  /// @brief Field value, offset: 0x28, size: 0x8, def value: None
  ::StringW ___value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Linq::XComment, ___value) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Linq::XComment) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Linq
