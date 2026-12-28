#pragma once
// IWYU pragma private; include "System/Security/AccessControl/DirectorySecurity.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/AccessControl/zzzz__FileSystemSecurity_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DirectorySecurity)
namespace System::Security::AccessControl {
struct AccessControlSections;
}
// Forward declare root types
namespace System::Security::AccessControl {
class DirectorySecurity;
}
// Write type traits
MARK_REF_T(::System::Security::AccessControl::DirectorySecurity*);
DEFINE_IL2CPP_CLASS(::System::Security::AccessControl::DirectorySecurity*, "System.Security.AccessControl", "DirectorySecurity");
// Dependencies System.Security.AccessControl.FileSystemSecurity
namespace System::Security::AccessControl {
// Is value type: false
// CS Name: System.Security.AccessControl.DirectorySecurity
class CORDL_TYPE DirectorySecurity : public ::System::Security::AccessControl::FileSystemSecurity {
public:
  // Declarations
  static inline ::System::Security::AccessControl::DirectorySecurity* New_ctor(::StringW name, ::System::Security::AccessControl::AccessControlSections includeSections);

  /// @brief Method .ctor, addr 0x5f5b154, size 0x18, virtual false, abstract: false, final false
  inline void _ctor(::StringW name, ::System::Security::AccessControl::AccessControlSections includeSections);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DirectorySecurity();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DirectorySecurity", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DirectorySecurity(DirectorySecurity&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DirectorySecurity", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DirectorySecurity(DirectorySecurity const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3045 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::AccessControl::DirectorySecurity) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::AccessControl
