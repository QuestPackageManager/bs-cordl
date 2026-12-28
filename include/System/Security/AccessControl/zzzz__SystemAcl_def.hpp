#pragma once
// IWYU pragma private; include "System/Security/AccessControl/SystemAcl.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/AccessControl/zzzz__CommonAcl_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SystemAcl)
namespace System::Security::AccessControl {
struct AceQualifier;
}
// Forward declare root types
namespace System::Security::AccessControl {
class SystemAcl;
}
// Write type traits
MARK_REF_T(::System::Security::AccessControl::SystemAcl*);
DEFINE_IL2CPP_CLASS(::System::Security::AccessControl::SystemAcl*, "System.Security.AccessControl", "SystemAcl");
// Dependencies System.Security.AccessControl.CommonAcl
namespace System::Security::AccessControl {
// Is value type: false
// CS Name: System.Security.AccessControl.SystemAcl
class CORDL_TYPE SystemAcl : public ::System::Security::AccessControl::CommonAcl {
public:
  // Declarations
  /// @brief Method ApplyCanonicalSortToExplicitAces, addr 0x5f5c7a8, size 0x20, virtual true, abstract: false, final false
  inline void ApplyCanonicalSortToExplicitAces();

  /// @brief Method GetAceInsertPosition, addr 0x5f5c7c8, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetAceInsertPosition(::System::Security::AccessControl::AceQualifier aceQualifier);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SystemAcl();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SystemAcl", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SystemAcl(SystemAcl&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SystemAcl", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SystemAcl(SystemAcl const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3065 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::AccessControl::SystemAcl) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::AccessControl
