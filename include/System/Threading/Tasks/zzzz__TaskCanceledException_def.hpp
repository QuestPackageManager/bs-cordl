#pragma once
// IWYU pragma private; include "System/Threading/Tasks/TaskCanceledException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__OperationCanceledException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TaskCanceledException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
namespace System::Threading::Tasks {
class Task;
}
// Forward declare root types
namespace System::Threading::Tasks {
class TaskCanceledException;
}
// Write type traits
MARK_REF_T(::System::Threading::Tasks::TaskCanceledException*);
DEFINE_IL2CPP_CLASS(::System::Threading::Tasks::TaskCanceledException*, "System.Threading.Tasks", "TaskCanceledException");
// Dependencies System.OperationCanceledException
namespace System::Threading::Tasks {
// Is value type: false
// CS Name: System.Threading.Tasks.TaskCanceledException
class CORDL_TYPE TaskCanceledException : public ::System::OperationCanceledException {
public:
  // Declarations
  /// @brief Field _canceledTask, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__canceledTask, put = __cordl_internal_set__canceledTask)) ::System::Threading::Tasks::Task* _canceledTask;

  static inline ::System::Threading::Tasks::TaskCanceledException* New_ctor();

  static inline ::System::Threading::Tasks::TaskCanceledException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Threading::Tasks::TaskCanceledException* New_ctor(::StringW message);

  static inline ::System::Threading::Tasks::TaskCanceledException* New_ctor(::System::Threading::Tasks::Task* task);

  constexpr ::System::Threading::Tasks::Task* const& __cordl_internal_get__canceledTask() const;

  constexpr ::System::Threading::Tasks::Task*& __cordl_internal_get__canceledTask();

  constexpr void __cordl_internal_set__canceledTask(::System::Threading::Tasks::Task* value);

  /// @brief Method .ctor, addr 0x60f8bcc, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x60f8cec, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x60f8c28, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x60f8c48, size 0x88, virtual false, abstract: false, final false
  inline void _ctor(::System::Threading::Tasks::Task* task);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TaskCanceledException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TaskCanceledException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TaskCanceledException(TaskCanceledException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TaskCanceledException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TaskCanceledException(TaskCanceledException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2770 };

  /// @brief Field _canceledTask, offset: 0x98, size: 0x8, def value: None
  ::System::Threading::Tasks::Task* ____canceledTask;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Threading::Tasks::TaskCanceledException, ____canceledTask) == 0x98, "Offset mismatch!");

static_assert(sizeof(::System::Threading::Tasks::TaskCanceledException) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading::Tasks
