#pragma once
// IWYU pragma private; include "System/Xml/Serialization/XmlAnyElementAttributes.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/zzzz__CollectionBase_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XmlAnyElementAttributes)
namespace System::Text {
class StringBuilder;
}
namespace System::Xml::Serialization {
class XmlAnyElementAttribute;
}
// Forward declare root types
namespace System::Xml::Serialization {
class XmlAnyElementAttributes;
}
// Write type traits
MARK_REF_T(::System::Xml::Serialization::XmlAnyElementAttributes*);
DEFINE_IL2CPP_CLASS(::System::Xml::Serialization::XmlAnyElementAttributes*, "System.Xml.Serialization", "XmlAnyElementAttributes");
// [DefaultMember("Item")]
// Dependencies System.Collections.CollectionBase
namespace System::Xml::Serialization {
// Is value type: false
// CS Name: System.Xml.Serialization.XmlAnyElementAttributes
class CORDL_TYPE XmlAnyElementAttributes : public ::System::Collections::CollectionBase {
public:
  // Declarations
  __declspec(property(get = get_Item)) ::System::Xml::Serialization::XmlAnyElementAttribute* Item[];

  __declspec(property(get = get_Order)) int32_t Order;

  /// @brief Method Add, addr 0x673e850, size 0xb4, virtual false, abstract: false, final false
  inline int32_t Add(::System::Xml::Serialization::XmlAnyElementAttribute* attribute);

  /// @brief Method AddKeyHash, addr 0x673e904, size 0xe8, virtual false, abstract: false, final false
  inline void AddKeyHash(::System::Text::StringBuilder* sb);

  static inline ::System::Xml::Serialization::XmlAnyElementAttributes* New_ctor();

  /// @brief Method .ctor, addr 0x673eca4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Item, addr 0x673e750, size 0x100, virtual false, abstract: false, final false
  inline ::System::Xml::Serialization::XmlAnyElementAttribute* get_Item(int32_t index);

  /// @brief Method get_Order, addr 0x673e9ec, size 0x2b8, virtual false, abstract: false, final false
  inline int32_t get_Order();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlAnyElementAttributes();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlAnyElementAttributes", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlAnyElementAttributes(XmlAnyElementAttributes&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlAnyElementAttributes", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlAnyElementAttributes(XmlAnyElementAttributes const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11468 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Serialization::XmlAnyElementAttributes) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Serialization
