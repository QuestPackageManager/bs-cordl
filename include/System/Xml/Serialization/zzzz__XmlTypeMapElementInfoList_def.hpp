#pragma once
// IWYU pragma private; include "System/Xml/Serialization/XmlTypeMapElementInfoList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/zzzz__ArrayList_def.hpp"
CORDL_MODULE_EXPORT(XmlTypeMapElementInfoList)
// Forward declare root types
namespace System::Xml::Serialization {
class XmlTypeMapElementInfoList;
}
// Write type traits
MARK_REF_T(::System::Xml::Serialization::XmlTypeMapElementInfoList*);
DEFINE_IL2CPP_CLASS(::System::Xml::Serialization::XmlTypeMapElementInfoList*, "System.Xml.Serialization", "XmlTypeMapElementInfoList");
// Dependencies System.Collections.ArrayList
namespace System::Xml::Serialization {
// Is value type: false
// CS Name: System.Xml.Serialization.XmlTypeMapElementInfoList
class CORDL_TYPE XmlTypeMapElementInfoList : public ::System::Collections::ArrayList {
public:
  // Declarations
  static inline ::System::Xml::Serialization::XmlTypeMapElementInfoList* New_ctor();

  /// @brief Method .ctor, addr 0x675ea5c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlTypeMapElementInfoList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlTypeMapElementInfoList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlTypeMapElementInfoList(XmlTypeMapElementInfoList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlTypeMapElementInfoList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlTypeMapElementInfoList(XmlTypeMapElementInfoList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11517 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Serialization::XmlTypeMapElementInfoList) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Serialization
