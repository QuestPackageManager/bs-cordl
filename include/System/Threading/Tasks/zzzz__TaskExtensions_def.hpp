#pragma once
// IWYU pragma private; include "System/Threading/Tasks/TaskExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(TaskExtensions)
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
// Forward declare root types
namespace System::Threading::Tasks {
class TaskExtensions;
}
// Write type traits
MARK_REF_T(::System::Threading::Tasks::TaskExtensions*);
DEFINE_IL2CPP_CLASS(::System::Threading::Tasks::TaskExtensions*, "System.Threading.Tasks", "TaskExtensions");
// [Extension]
// Dependencies System.Object
namespace System::Threading::Tasks {
// Is value type: false
// CS Name: System.Threading.Tasks.TaskExtensions
class CORDL_TYPE TaskExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method Unwrap, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TResult> static inline ::System::Threading::Tasks::Task_1<TResult>* Unwrap(::System::Threading::Tasks::Task_1<::System::Threading::Tasks::Task_1<TResult>*>* task);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TaskExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TaskExtensions(TaskExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TaskExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TaskExtensions(TaskExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17254 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::Tasks::TaskExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading::Tasks
