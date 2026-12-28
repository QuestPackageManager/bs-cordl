#pragma once
// IWYU pragma private; include "Microsoft/Win32/SafeHandles/SafeWaitHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Microsoft/Win32/SafeHandles/zzzz__SafeHandleZeroOrMinusOneIsInvalid_def.hpp"
CORDL_MODULE_EXPORT(SafeWaitHandle)
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Microsoft::Win32::SafeHandles {
class SafeWaitHandle;
}
// Write type traits
MARK_REF_T(::Microsoft::Win32::SafeHandles::SafeWaitHandle*);
DEFINE_IL2CPP_CLASS(::Microsoft::Win32::SafeHandles::SafeWaitHandle*, "Microsoft.Win32.SafeHandles", "SafeWaitHandle");
// Dependencies Microsoft.Win32.SafeHandles.SafeHandleZeroOrMinusOneIsInvalid
namespace Microsoft::Win32::SafeHandles {
// Is value type: false
// CS Name: Microsoft.Win32.SafeHandles.SafeWaitHandle
class CORDL_TYPE SafeWaitHandle : public ::Microsoft::Win32::SafeHandles::SafeHandleZeroOrMinusOneIsInvalid {
public:
  // Declarations
  /// @brief [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)1)]
  static inline ::Microsoft::Win32::SafeHandles::SafeWaitHandle* New_ctor(::System::IntPtr existingHandle, bool ownsHandle);

  /// @brief Method ReleaseHandle, addr 0x5f031ac, size 0x24, virtual true, abstract: false, final false
  inline bool ReleaseHandle();

  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)1)]
  /// @brief Method .ctor, addr 0x5f03180, size 0x2c, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr existingHandle, bool ownsHandle);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SafeWaitHandle();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SafeWaitHandle", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SafeWaitHandle(SafeWaitHandle&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SafeWaitHandle", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SafeWaitHandle(SafeWaitHandle const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2300 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Microsoft::Win32::SafeHandles::SafeWaitHandle) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Microsoft::Win32::SafeHandles
