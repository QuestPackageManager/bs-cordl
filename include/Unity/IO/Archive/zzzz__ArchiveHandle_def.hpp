#pragma once
// IWYU pragma private; include "Unity/IO/Archive/ArchiveHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ArchiveHandle)
// Forward declare root types
namespace Unity::IO::Archive {
struct ArchiveHandle;
}
// Write type traits
MARK_VAL_T(::Unity::IO::Archive::ArchiveHandle);
DEFINE_IL2CPP_CLASS(::Unity::IO::Archive::ArchiveHandle, "Unity.IO.Archive", "ArchiveHandle");
// [RequiredByNativeCode]
// [NativeHeader("Runtime/VirtualFileSystem/ArchiveFileSystem/ArchiveFileHandle.h")]
// Dependencies
namespace Unity::IO::Archive {
// Is value type: true
// CS Name: Unity.IO.Archive.ArchiveHandle
struct CORDL_TYPE ArchiveHandle {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ArchiveHandle();

  // Ctor Parameters [CppParam { name: "Handle", ty: "uint64_t", modifiers: "", def_value: None, comment: None }]
  constexpr ArchiveHandle(uint64_t Handle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9558 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field Handle, offset: 0x0, size: 0x8, def value: None
  uint64_t Handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::IO::Archive::ArchiveHandle, Handle) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::IO::Archive::ArchiveHandle) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::IO::Archive
