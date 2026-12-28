#pragma once
// IWYU pragma private; include "System/Threading/NativeOverlapped.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NativeOverlapped)
// Forward declare root types
namespace System::Threading {
struct NativeOverlapped;
}
// Write type traits
MARK_VAL_T(::System::Threading::NativeOverlapped);
DEFINE_IL2CPP_CLASS(::System::Threading::NativeOverlapped, "System.Threading", "NativeOverlapped");
// Dependencies System.IntPtr
namespace System::Threading {
// Is value type: true
// CS Name: System.Threading.NativeOverlapped
struct CORDL_TYPE NativeOverlapped {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeOverlapped();

  // Ctor Parameters [CppParam { name: "InternalLow", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "InternalHigh", ty: "::System::IntPtr", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "OffsetLow", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "OffsetHigh", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "EventHandle", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }]
  constexpr NativeOverlapped(::System::IntPtr InternalLow, ::System::IntPtr InternalHigh, int32_t OffsetLow, int32_t OffsetHigh, ::System::IntPtr EventHandle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2691 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field InternalLow, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr InternalLow;

  /// @brief Field InternalHigh, offset: 0x8, size: 0x8, def value: None
  ::System::IntPtr InternalHigh;

  /// @brief Field OffsetLow, offset: 0x10, size: 0x4, def value: None
  int32_t OffsetLow;

  /// @brief Field OffsetHigh, offset: 0x14, size: 0x4, def value: None
  int32_t OffsetHigh;

  /// @brief Field EventHandle, offset: 0x18, size: 0x8, def value: None
  ::System::IntPtr EventHandle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Threading::NativeOverlapped, InternalLow) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Threading::NativeOverlapped, InternalHigh) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Threading::NativeOverlapped, OffsetLow) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Threading::NativeOverlapped, OffsetHigh) == 0x14, "Offset mismatch!");

static_assert(offsetof(::System::Threading::NativeOverlapped, EventHandle) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Threading::NativeOverlapped) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
