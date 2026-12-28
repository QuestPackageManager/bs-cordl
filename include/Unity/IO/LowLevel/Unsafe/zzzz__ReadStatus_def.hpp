#pragma once
// IWYU pragma private; include "Unity/IO/LowLevel/Unsafe/ReadStatus.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ReadStatus)
// Forward declare root types
namespace Unity::IO::LowLevel::Unsafe {
struct ReadStatus;
}
// Write type traits
MARK_VAL_T(::Unity::IO::LowLevel::Unsafe::ReadStatus);
DEFINE_IL2CPP_CLASS(::Unity::IO::LowLevel::Unsafe::ReadStatus, "Unity.IO.LowLevel.Unsafe", "ReadStatus");
// Dependencies
namespace Unity::IO::LowLevel::Unsafe {
// Is value type: true
// CS Name: Unity.IO.LowLevel.Unsafe.ReadStatus
struct CORDL_TYPE ReadStatus {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ReadStatus_Unwrapped
  enum struct __ReadStatus_Unwrapped : int32_t {
    __E_Complete = static_cast<int32_t>(0x0),
    __E_InProgress = static_cast<int32_t>(0x1),
    __E_Failed = static_cast<int32_t>(0x2),
    __E_Truncated = static_cast<int32_t>(0x4),
    __E_Canceled = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ReadStatus_Unwrapped() const noexcept {
    return static_cast<__ReadStatus_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ReadStatus();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ReadStatus(int32_t value__) noexcept;

  /// @brief Field Canceled value: I32(5)
  static ::Unity::IO::LowLevel::Unsafe::ReadStatus const Canceled;

  /// @brief Field Complete value: I32(0)
  static ::Unity::IO::LowLevel::Unsafe::ReadStatus const Complete;

  /// @brief Field Failed value: I32(2)
  static ::Unity::IO::LowLevel::Unsafe::ReadStatus const Failed;

  /// @brief Field InProgress value: I32(1)
  static ::Unity::IO::LowLevel::Unsafe::ReadStatus const InProgress;

  /// @brief Field Truncated value: I32(4)
  static ::Unity::IO::LowLevel::Unsafe::ReadStatus const Truncated;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9547 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::IO::LowLevel::Unsafe::ReadStatus, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Unity::IO::LowLevel::Unsafe::ReadStatus) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::IO::LowLevel::Unsafe
