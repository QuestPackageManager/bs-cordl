#pragma once
// IWYU pragma private; include "System/Diagnostics/ProcessWaitHandle.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Threading/zzzz__WaitHandle_def.hpp"
CORDL_MODULE_EXPORT(ProcessWaitHandle)
namespace Microsoft::Win32::SafeHandles {
class SafeProcessHandle;
}
// Forward declare root types
namespace System::Diagnostics {
class ProcessWaitHandle;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::ProcessWaitHandle*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::ProcessWaitHandle*, "System.Diagnostics", "ProcessWaitHandle");
// Dependencies System.Threading.WaitHandle
namespace System::Diagnostics {
// Is value type: false
// CS Name: System.Diagnostics.ProcessWaitHandle
class CORDL_TYPE ProcessWaitHandle : public ::System::Threading::WaitHandle {
public:
  // Declarations
  static inline ::System::Diagnostics::ProcessWaitHandle* New_ctor(::Microsoft::Win32::SafeHandles::SafeProcessHandle* processHandle);

  /// @brief Method .ctor, addr 0x67e8c58, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::Microsoft::Win32::SafeHandles::SafeProcessHandle* processHandle);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProcessWaitHandle();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProcessWaitHandle", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProcessWaitHandle(ProcessWaitHandle&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProcessWaitHandle", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProcessWaitHandle(ProcessWaitHandle const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12094 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Diagnostics::ProcessWaitHandle) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics
