#pragma once
// IWYU pragma private; include "System/Threading/Tasks/SystemThreadingTasks_TaskDebugView.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(SystemThreadingTasks_TaskDebugView)
// Forward declare root types
namespace System::Threading::Tasks {
class SystemThreadingTasks_TaskDebugView;
}
// Write type traits
MARK_REF_T(::System::Threading::Tasks::SystemThreadingTasks_TaskDebugView*);
DEFINE_IL2CPP_CLASS(::System::Threading::Tasks::SystemThreadingTasks_TaskDebugView*, "System.Threading.Tasks", "SystemThreadingTasks_TaskDebugView");
// Dependencies System.Object
namespace System::Threading::Tasks {
// Is value type: false
// CS Name: System.Threading.Tasks.SystemThreadingTasks_TaskDebugView
class CORDL_TYPE SystemThreadingTasks_TaskDebugView : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SystemThreadingTasks_TaskDebugView();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SystemThreadingTasks_TaskDebugView", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SystemThreadingTasks_TaskDebugView(SystemThreadingTasks_TaskDebugView&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SystemThreadingTasks_TaskDebugView", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SystemThreadingTasks_TaskDebugView(SystemThreadingTasks_TaskDebugView const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2805 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::Tasks::SystemThreadingTasks_TaskDebugView) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading::Tasks
