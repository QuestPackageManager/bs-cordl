#pragma once
// IWYU pragma private; include "System/IO/DriveInfoInternal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DriveInfoInternal)
// Forward declare root types
namespace System::IO {
class DriveInfoInternal;
}
// Write type traits
MARK_REF_T(::System::IO::DriveInfoInternal*);
DEFINE_IL2CPP_CLASS(::System::IO::DriveInfoInternal*, "System.IO", "DriveInfoInternal");
// Dependencies System.Object
namespace System::IO {
// Is value type: false
// CS Name: System.IO.DriveInfoInternal
class CORDL_TYPE DriveInfoInternal : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetLogicalDrives, addr 0x605f63c, size 0x4, virtual false, abstract: false, final false
  static inline ::ArrayW<::StringW> GetLogicalDrives();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DriveInfoInternal();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DriveInfoInternal", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DriveInfoInternal(DriveInfoInternal&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DriveInfoInternal", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DriveInfoInternal(DriveInfoInternal const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3921 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::IO::DriveInfoInternal) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
