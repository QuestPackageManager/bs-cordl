#pragma once
// IWYU pragma private; include "System/Xml/Schema/MiscFacetsChecker.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__FacetsChecker_def.hpp"
CORDL_MODULE_EXPORT(MiscFacetsChecker)
// Forward declare root types
namespace System::Xml::Schema {
class MiscFacetsChecker;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::MiscFacetsChecker*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::MiscFacetsChecker*, "System.Xml.Schema", "MiscFacetsChecker");
// Dependencies System.Xml.Schema.FacetsChecker
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.MiscFacetsChecker
class CORDL_TYPE MiscFacetsChecker : public ::System::Xml::Schema::FacetsChecker {
public:
  // Declarations
  static inline ::System::Xml::Schema::MiscFacetsChecker* New_ctor();

  /// @brief Method .ctor, addr 0x66206f0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MiscFacetsChecker();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MiscFacetsChecker", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MiscFacetsChecker(MiscFacetsChecker&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MiscFacetsChecker", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MiscFacetsChecker(MiscFacetsChecker const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11657 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::MiscFacetsChecker) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
