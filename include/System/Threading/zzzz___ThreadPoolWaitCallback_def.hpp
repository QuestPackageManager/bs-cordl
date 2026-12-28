#pragma once
// IWYU pragma private; include "System/Threading/_ThreadPoolWaitCallback.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(_ThreadPoolWaitCallback)
// Forward declare root types
namespace System::Threading {
class _ThreadPoolWaitCallback;
}
// Write type traits
MARK_REF_T(::System::Threading::_ThreadPoolWaitCallback*);
DEFINE_IL2CPP_CLASS(::System::Threading::_ThreadPoolWaitCallback*, "System.Threading", "_ThreadPoolWaitCallback");
// Dependencies System.Object
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading._ThreadPoolWaitCallback
class CORDL_TYPE _ThreadPoolWaitCallback : public ::System::Object {
public:
  // Declarations
  /// @brief Method PerformWaitCallback, addr 0x60f3fd4, size 0x50, virtual false, abstract: false, final false
  static inline bool PerformWaitCallback();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr _ThreadPoolWaitCallback();

public:
  // Ctor Parameters [CppParam { name: "", ty: "_ThreadPoolWaitCallback", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  _ThreadPoolWaitCallback(_ThreadPoolWaitCallback&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "_ThreadPoolWaitCallback", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  _ThreadPoolWaitCallback(_ThreadPoolWaitCallback const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2749 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::_ThreadPoolWaitCallback) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
