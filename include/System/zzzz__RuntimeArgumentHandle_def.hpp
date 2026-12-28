#pragma once
// IWYU pragma private; include "System/RuntimeArgumentHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(RuntimeArgumentHandle)
// Forward declare root types
namespace System {
struct RuntimeArgumentHandle;
}
// Write type traits
MARK_VAL_T(::System::RuntimeArgumentHandle);
DEFINE_IL2CPP_CLASS(::System::RuntimeArgumentHandle, "System", "RuntimeArgumentHandle");
// [IsByRefLike]
// Dependencies System.IntPtr
namespace System {
// Is value type: true
// CS Name: System.RuntimeArgumentHandle
struct CORDL_TYPE RuntimeArgumentHandle {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeArgumentHandle();

  // Ctor Parameters [CppParam { name: "args", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }]
  constexpr RuntimeArgumentHandle(::System::IntPtr args) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2625 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field args, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr args;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::RuntimeArgumentHandle, args) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::RuntimeArgumentHandle) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
