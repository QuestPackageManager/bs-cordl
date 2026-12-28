#pragma once
// IWYU pragma private; include "System/Threading/TimeoutHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TimeoutHelper)
// Forward declare root types
namespace System::Threading {
class TimeoutHelper;
}
// Write type traits
MARK_REF_T(::System::Threading::TimeoutHelper*);
DEFINE_IL2CPP_CLASS(::System::Threading::TimeoutHelper*, "System.Threading", "TimeoutHelper");
// Dependencies System.Object
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading.TimeoutHelper
class CORDL_TYPE TimeoutHelper : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetTime, addr 0x60e8964, size 0x4, virtual false, abstract: false, final false
  static inline uint32_t GetTime();

  /// @brief Method UpdateTimeOut, addr 0x60e8a60, size 0x34, virtual false, abstract: false, final false
  static inline int32_t UpdateTimeOut(uint32_t startTime, int32_t originalWaitMillisecondsTimeout);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TimeoutHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TimeoutHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TimeoutHelper(TimeoutHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TimeoutHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TimeoutHelper(TimeoutHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2694 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::TimeoutHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
