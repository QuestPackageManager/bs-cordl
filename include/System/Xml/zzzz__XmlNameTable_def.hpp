#pragma once
// IWYU pragma private; include "System/Xml/XmlNameTable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XmlNameTable)
// Forward declare root types
namespace System::Xml {
class XmlNameTable;
}
// Write type traits
MARK_REF_T(::System::Xml::XmlNameTable*);
DEFINE_IL2CPP_CLASS(::System::Xml::XmlNameTable*, "System.Xml", "XmlNameTable");
// Dependencies System.Object
namespace System::Xml {
// Is value type: false
// CS Name: System.Xml.XmlNameTable
class CORDL_TYPE XmlNameTable : public ::System::Object {
public:
  // Declarations
  /// @brief Method Add, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::StringW Add(::ArrayW<char16_t> array, int32_t offset, int32_t length);

  /// @brief Method Add, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::StringW Add(::StringW array);

  /// @brief Method Get, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::StringW Get(::ArrayW<char16_t> array, int32_t offset, int32_t length);

  /// @brief Method Get, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::StringW Get(::StringW array);

  static inline ::System::Xml::XmlNameTable* New_ctor();

  /// @brief Method .ctor, addr 0x6731e48, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlNameTable();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlNameTable", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlNameTable(XmlNameTable&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlNameTable", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlNameTable(XmlNameTable const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11425 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::XmlNameTable) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml
