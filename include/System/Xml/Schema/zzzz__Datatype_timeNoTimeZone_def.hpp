#pragma once
// IWYU pragma private; include "System/Xml/Schema/Datatype_timeNoTimeZone.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__Datatype_dateTimeBase_def.hpp"
CORDL_MODULE_EXPORT(Datatype_timeNoTimeZone)
// Forward declare root types
namespace System::Xml::Schema {
class Datatype_timeNoTimeZone;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::Datatype_timeNoTimeZone*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::Datatype_timeNoTimeZone*, "System.Xml.Schema", "Datatype_timeNoTimeZone");
// Dependencies System.Xml.Schema.Datatype_dateTimeBase
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.Datatype_timeNoTimeZone
class CORDL_TYPE Datatype_timeNoTimeZone : public ::System::Xml::Schema::Datatype_dateTimeBase {
public:
  // Declarations
  static inline ::System::Xml::Schema::Datatype_timeNoTimeZone* New_ctor();

  /// @brief Method .ctor, addr 0x660c504, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Datatype_timeNoTimeZone();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Datatype_timeNoTimeZone", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Datatype_timeNoTimeZone(Datatype_timeNoTimeZone&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Datatype_timeNoTimeZone", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Datatype_timeNoTimeZone(Datatype_timeNoTimeZone const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11601 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::Datatype_timeNoTimeZone) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
