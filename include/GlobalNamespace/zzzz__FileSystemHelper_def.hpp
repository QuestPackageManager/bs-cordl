#pragma once
// IWYU pragma private; include "GlobalNamespace/FileSystemHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(FileSystemHelper)
namespace System::Security::AccessControl {
class FileSystemSecurity;
}
// Forward declare root types
namespace GlobalNamespace {
class FileSystemHelper;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FileSystemHelper*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FileSystemHelper*, "", "FileSystemHelper");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: FileSystemHelper
class CORDL_TYPE FileSystemHelper : public ::System::Object {
public:
  // Declarations
  /// @brief Method FindFirstExistedParentPath, addr 0x35a5458, size 0x94, virtual false, abstract: false, final false
  static inline ::StringW FindFirstExistedParentPath(::StringW path);

  /// @brief Method HasWritePermission, addr 0x35a54ec, size 0x338, virtual false, abstract: false, final false
  static inline bool HasWritePermission(::System::Security::AccessControl::FileSystemSecurity* accessControlList);

  /// @brief Method HasWritePermissionOnDirectory, addr 0x35a5824, size 0x14, virtual false, abstract: false, final false
  static inline bool HasWritePermissionOnDirectory(::StringW path);

  /// @brief Method HasWritePermissionOnFile, addr 0x35a5838, size 0x14, virtual false, abstract: false, final false
  static inline bool HasWritePermissionOnFile(::StringW path);

  /// @brief Method IsFileWritable, addr 0x35a584c, size 0x80, virtual false, abstract: false, final false
  static inline bool IsFileWritable(::StringW path);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FileSystemHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FileSystemHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FileSystemHelper(FileSystemHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FileSystemHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FileSystemHelper(FileSystemHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21274 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::FileSystemHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
