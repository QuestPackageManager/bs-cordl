#pragma once
// IWYU pragma private; include "System/Threading/Tasks/ThreadPoolTaskScheduler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Threading/Tasks/zzzz__TaskScheduler_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ThreadPoolTaskScheduler)
namespace System::Threading::Tasks {
class Task;
}
namespace System::Threading::Tasks {
class ThreadPoolTaskScheduler___c;
}
namespace System::Threading {
class ParameterizedThreadStart;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Threading::Tasks {
class ThreadPoolTaskScheduler;
}
namespace System::Threading::Tasks {
class ThreadPoolTaskScheduler___c;
}
// Write type traits
MARK_REF_T(::System::Threading::Tasks::ThreadPoolTaskScheduler*);
MARK_REF_T(::System::Threading::Tasks::ThreadPoolTaskScheduler___c*);
DEFINE_IL2CPP_CLASS(::System::Threading::Tasks::ThreadPoolTaskScheduler*, "System.Threading.Tasks", "ThreadPoolTaskScheduler");
DEFINE_IL2CPP_CLASS(::System::Threading::Tasks::ThreadPoolTaskScheduler___c*, "System.Threading.Tasks", "ThreadPoolTaskScheduler/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace System::Threading::Tasks {
// Is value type: false
// CS Name: System.Threading.Tasks.ThreadPoolTaskScheduler/<>c
class CORDL_TYPE ThreadPoolTaskScheduler___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::System::Threading::Tasks::ThreadPoolTaskScheduler___c* __9;

  static inline ::System::Threading::Tasks::ThreadPoolTaskScheduler___c* New_ctor();

  /// @brief Method <.cctor>b__10_0, addr 0x6106578, size 0x88, virtual false, abstract: false, final false
  inline void __cctor_b__10_0(::System::Object* s);

  /// @brief Method .ctor, addr 0x6106574, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Threading::Tasks::ThreadPoolTaskScheduler___c* getStaticF___9();

  static inline void setStaticF___9(::System::Threading::Tasks::ThreadPoolTaskScheduler___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ThreadPoolTaskScheduler___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ThreadPoolTaskScheduler___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ThreadPoolTaskScheduler___c(ThreadPoolTaskScheduler___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ThreadPoolTaskScheduler___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ThreadPoolTaskScheduler___c(ThreadPoolTaskScheduler___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2830 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::Tasks::ThreadPoolTaskScheduler___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading::Tasks
// Dependencies System.Threading.Tasks.TaskScheduler
namespace System::Threading::Tasks {
// Is value type: false
// CS Name: System.Threading.Tasks.ThreadPoolTaskScheduler
class CORDL_TYPE ThreadPoolTaskScheduler : public ::System::Threading::Tasks::TaskScheduler {
public:
  // Declarations
  using __c = ::System::Threading::Tasks::ThreadPoolTaskScheduler___c;

  __declspec(property(get = get_RequiresAtomicStartTransition)) bool RequiresAtomicStartTransition;

  /// @brief Field s_longRunningThreadWork, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_longRunningThreadWork, put = setStaticF_s_longRunningThreadWork)) ::System::Threading::ParameterizedThreadStart* s_longRunningThreadWork;

  static inline ::System::Threading::Tasks::ThreadPoolTaskScheduler* New_ctor();

  /// @brief Method NotifyWorkItemProgress, addr 0x610643c, size 0x10, virtual true, abstract: false, final false
  inline void NotifyWorkItemProgress();

  /// @brief Method QueueTask, addr 0x6106150, size 0x208, virtual true, abstract: false, final false
  inline void QueueTask(::System::Threading::Tasks::Task* task);

  /// @brief Method TryDequeue, addr 0x6106434, size 0x8, virtual true, abstract: false, final false
  inline bool TryDequeue(::System::Threading::Tasks::Task* task);

  /// @brief Method TryExecuteTaskInline, addr 0x6106358, size 0xdc, virtual true, abstract: false, final false
  inline bool TryExecuteTaskInline(::System::Threading::Tasks::Task* task, bool taskWasPreviouslyQueued);

  /// @brief Method .ctor, addr 0x61060f8, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Threading::ParameterizedThreadStart* getStaticF_s_longRunningThreadWork();

  /// @brief Method get_RequiresAtomicStartTransition, addr 0x610644c, size 0x8, virtual true, abstract: false, final false
  inline bool get_RequiresAtomicStartTransition();

  static inline void setStaticF_s_longRunningThreadWork(::System::Threading::ParameterizedThreadStart* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ThreadPoolTaskScheduler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ThreadPoolTaskScheduler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ThreadPoolTaskScheduler(ThreadPoolTaskScheduler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ThreadPoolTaskScheduler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ThreadPoolTaskScheduler(ThreadPoolTaskScheduler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2831 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::Tasks::ThreadPoolTaskScheduler) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading::Tasks
