#pragma once
// IWYU pragma private; include "System/Xml/Schema/Datatype_timeTimeZone.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__Datatype_dateTimeBase_def.hpp"
CORDL_MODULE_EXPORT(Datatype_timeTimeZone)
// Forward declare root types
namespace System::Xml::Schema {
class Datatype_timeTimeZone;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::Datatype_timeTimeZone*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::Datatype_timeTimeZone*, "System.Xml.Schema", "Datatype_timeTimeZone");
// Dependencies System.Xml.Schema.Datatype_dateTimeBase
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.Datatype_timeTimeZone
class CORDL_TYPE Datatype_timeTimeZone : public ::System::Xml::Schema::Datatype_dateTimeBase {
public:
  // Declarations
  static inline ::System::Xml::Schema::Datatype_timeTimeZone* New_ctor();

  /// @brief Method .ctor, addr 0x660c560, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Datatype_timeTimeZone();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Datatype_timeTimeZone", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Datatype_timeTimeZone(Datatype_timeTimeZone&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Datatype_timeTimeZone", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Datatype_timeTimeZone(Datatype_timeTimeZone const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11602 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::Datatype_timeTimeZone) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
