#pragma once
// IWYU pragma private; include "System/IO/MonoIOStat.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__FileAttributes_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MonoIOStat)
// Forward declare root types
namespace System::IO {
struct MonoIOStat;
}
// Write type traits
MARK_VAL_T(::System::IO::MonoIOStat);
DEFINE_IL2CPP_CLASS(::System::IO::MonoIOStat, "System.IO", "MonoIOStat");
// Dependencies System.IO.FileAttributes
namespace System::IO {
// Is value type: true
// CS Name: System.IO.MonoIOStat
struct CORDL_TYPE MonoIOStat {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr MonoIOStat();

  // Ctor Parameters [CppParam { name: "fileAttributes", ty: "::System::IO::FileAttributes", modifiers: "", def_value: None, comment: None }, CppParam { name: "Length", ty: "int64_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "CreationTime", ty: "int64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "LastAccessTime", ty: "int64_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "LastWriteTime", ty: "int64_t", modifiers: "", def_value: None, comment: None }]
  constexpr MonoIOStat(::System::IO::FileAttributes fileAttributes, int64_t Length, int64_t CreationTime, int64_t LastAccessTime, int64_t LastWriteTime) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3914 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// @brief Field fileAttributes, offset: 0x0, size: 0x4, def value: None
  ::System::IO::FileAttributes fileAttributes;

  /// @brief Field Length, offset: 0x8, size: 0x8, def value: None
  int64_t Length;

  /// @brief Field CreationTime, offset: 0x10, size: 0x8, def value: None
  int64_t CreationTime;

  /// @brief Field LastAccessTime, offset: 0x18, size: 0x8, def value: None
  int64_t LastAccessTime;

  /// @brief Field LastWriteTime, offset: 0x20, size: 0x8, def value: None
  int64_t LastWriteTime;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::IO::MonoIOStat, fileAttributes) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::IO::MonoIOStat, Length) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::IO::MonoIOStat, CreationTime) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::IO::MonoIOStat, LastAccessTime) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::IO::MonoIOStat, LastWriteTime) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::IO::MonoIOStat) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
