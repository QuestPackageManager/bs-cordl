#pragma once
// IWYU pragma private; include "System/Xml/Linq/ElementWriter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Linq/zzzz__NamespaceResolver_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(ElementWriter)
namespace System::Xml::Linq {
class XElement;
}
namespace System::Xml::Linq {
class XNamespace;
}
namespace System::Xml {
class XmlWriter;
}
// Forward declare root types
namespace System::Xml::Linq {
struct ElementWriter;
}
// Write type traits
MARK_VAL_T(::System::Xml::Linq::ElementWriter);
DEFINE_IL2CPP_CLASS(::System::Xml::Linq::ElementWriter, "System.Xml.Linq", "ElementWriter");
// Dependencies System.Xml.Linq.NamespaceResolver
namespace System::Xml::Linq {
// Is value type: true
// CS Name: System.Xml.Linq.ElementWriter
struct CORDL_TYPE ElementWriter {
public:
  // Declarations
  /// @brief Method GetPrefixOfNamespace, addr 0x65f61d0, size 0x100, virtual false, abstract: false, final false
  inline ::StringW GetPrefixOfNamespace(::System::Xml::Linq::XNamespace* ns, bool allowDefaultNamespace);

  /// @brief Method PushAncestors, addr 0x65f5ecc, size 0x110, virtual false, abstract: false, final false
  inline void PushAncestors(::System::Xml::Linq::XElement* e);

  /// @brief Method PushElement, addr 0x65f6438, size 0xb0, virtual false, abstract: false, final false
  inline void PushElement(::System::Xml::Linq::XElement* e);

  /// @brief Method WriteElement, addr 0x65f4d3c, size 0x194, virtual false, abstract: false, final false
  inline void WriteElement(::System::Xml::Linq::XElement* e);

  /// @brief Method WriteEndElement, addr 0x65f6178, size 0x2c, virtual false, abstract: false, final false
  inline void WriteEndElement();

  /// @brief Method WriteFullEndElement, addr 0x65f61a4, size 0x2c, virtual false, abstract: false, final false
  inline void WriteFullEndElement();

  /// @brief Method WriteStartElement, addr 0x65f5fdc, size 0x19c, virtual false, abstract: false, final false
  inline void WriteStartElement(::System::Xml::Linq::XElement* e);

  /// @brief Method .ctor, addr 0x65f4d30, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::XmlWriter* writer);

  // Ctor Parameters []
  // @brief default ctor
  constexpr ElementWriter();

  // Ctor Parameters [CppParam { name: "_writer", ty: "::System::Xml::XmlWriter*", modifiers: "", def_value: None, comment: None }, CppParam { name: "_resolver", ty:
  // "::System::Xml::Linq::NamespaceResolver", modifiers: "", def_value: None, comment: None }]
  constexpr ElementWriter(::System::Xml::XmlWriter* _writer, ::System::Xml::Linq::NamespaceResolver _resolver) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22735 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field _writer, offset: 0x0, size: 0x8, def value: None
  ::System::Xml::XmlWriter* _writer;

  /// @brief Field _resolver, offset: 0x8, size: 0x18, def value: None
  ::System::Xml::Linq::NamespaceResolver _resolver;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Linq::ElementWriter, _writer) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Linq::ElementWriter, _resolver) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Linq::ElementWriter) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Linq
