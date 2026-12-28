#pragma once
// IWYU pragma private; include "System/Xml/XmlChildNodes.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/zzzz__XmlNodeList_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XmlChildNodes)
namespace System::Collections {
class IEnumerator;
}
namespace System::Xml {
class XmlNode;
}
// Forward declare root types
namespace System::Xml {
class XmlChildNodes;
}
// Write type traits
MARK_REF_T(::System::Xml::XmlChildNodes*);
DEFINE_IL2CPP_CLASS(::System::Xml::XmlChildNodes*, "System.Xml", "XmlChildNodes");
// Dependencies System.Xml.XmlNodeList
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.XmlChildNodes
class CORDL_TYPE XmlChildNodes : public ::System::Xml::XmlNodeList {
public:
  // Declarations
  __declspec(property(get = get_Count)) int32_t Count;

  /// @brief Field container, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_container, put = __cordl_internal_set_container)) ::System::Xml::XmlNode* container;

  /// @brief Method GetEnumerator, addr 0x6706f60, size 0xd8, virtual true, abstract: false, final false
  inline ::System::Collections::IEnumerator* GetEnumerator();

  /// @brief Method Item, addr 0x6706eb8, size 0x5c, virtual true, abstract: false, final false
  inline ::System::Xml::XmlNode* Item(int32_t i);

  static inline ::System::Xml::XmlChildNodes* New_ctor(::System::Xml::XmlNode* container);

  constexpr ::System::Xml::XmlNode* const& __cordl_internal_get_container() const;

  constexpr ::System::Xml::XmlNode*& __cordl_internal_get_container();

  constexpr void __cordl_internal_set_container(::System::Xml::XmlNode* value);

  /// @brief Method .ctor, addr 0x6706eac, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::XmlNode* container);

  /// @brief Method get_Count, addr 0x6706f14, size 0x4c, virtual true, abstract: false, final false
  inline int32_t get_Count();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlChildNodes();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlChildNodes", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlChildNodes(XmlChildNodes&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlChildNodes", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlChildNodes(XmlChildNodes const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11352 };

  /// @brief Field container, offset: 0x10, size: 0x8, def value: None
  ::System::Xml::XmlNode* ___container;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::XmlChildNodes, ___container) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Xml::XmlChildNodes) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
