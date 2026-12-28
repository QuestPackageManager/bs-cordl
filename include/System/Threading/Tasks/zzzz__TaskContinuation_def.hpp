#pragma once
// IWYU pragma private; include "System/Threading/Tasks/TaskContinuation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(TaskContinuation)
namespace System::Threading::Tasks {
class Task;
}
// Forward declare root types
namespace System::Threading::Tasks {
class TaskContinuation;
}
// Write type traits
MARK_REF_T(::System::Threading::Tasks::TaskContinuation*);
DEFINE_IL2CPP_CLASS(::System::Threading::Tasks::TaskContinuation*, "System.Threading.Tasks", "TaskContinuation");
// Dependencies System.Object
namespace System::Threading::Tasks {
// Is value type: false
// CS Name: System.Threading.Tasks.TaskContinuation
class CORDL_TYPE TaskContinuation : public ::System::Object {
public:
  // Declarations
  /// @brief Method InlineIfPossibleOrElseQueue, addr 0x6103ab4, size 0x148, virtual false, abstract: false, final false
  static inline void InlineIfPossibleOrElseQueue(::System::Threading::Tasks::Task* task, bool needsProtection);

  static inline ::System::Threading::Tasks::TaskContinuation* New_ctor();

  /// @brief Method Run, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Run(::System::Threading::Tasks::Task* completedTask, bool bCanInlineContinuationTask);

  /// @brief Method .ctor, addr 0x6103bfc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskContinuation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TaskContinuation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TaskContinuation(TaskContinuation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TaskContinuation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TaskContinuation(TaskContinuation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2817 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::Tasks::TaskContinuation) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading::Tasks
