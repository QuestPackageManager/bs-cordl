#pragma once
// IWYU pragma private; include "System/IO/FileShare.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(FileShare)
// Forward declare root types
namespace System::IO {
struct FileShare;
}
// Write type traits
MARK_VAL_T(::System::IO::FileShare);
DEFINE_IL2CPP_CLASS(::System::IO::FileShare, "System.IO", "FileShare");
// [Flags]
// Dependencies
namespace System::IO {
// Is value type: true
// CS Name: System.IO.FileShare
struct CORDL_TYPE FileShare {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __FileShare_Unwrapped
  enum struct __FileShare_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Read = static_cast<int32_t>(0x1),
    __E_Write = static_cast<int32_t>(0x2),
    __E_ReadWrite = static_cast<int32_t>(0x3),
    __E_Delete = static_cast<int32_t>(0x4),
    __E_Inheritable = static_cast<int32_t>(0x10),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __FileShare_Unwrapped() const noexcept {
    return static_cast<__FileShare_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr FileShare();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr FileShare(int32_t value__) noexcept;

  /// @brief Field Delete value: I32(4)
  static ::System::IO::FileShare const Delete;

  /// @brief Field Inheritable value: I32(16)
  static ::System::IO::FileShare const Inheritable;

  /// @brief Field None value: I32(0)
  static ::System::IO::FileShare const None;

  /// @brief Field Read value: I32(1)
  static ::System::IO::FileShare const Read;

  /// @brief Field ReadWrite value: I32(3)
  static ::System::IO::FileShare const ReadWrite;

  /// @brief Field Write value: I32(2)
  static ::System::IO::FileShare const Write;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3842 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::IO::FileShare, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::IO::FileShare) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
