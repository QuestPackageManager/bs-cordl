#pragma once
// IWYU pragma private; include "GlobalNamespace/SynchronizedActionQueue.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(SynchronizedActionQueue)
namespace GlobalNamespace {
struct SynchronizedActionQueue_SynchronizedAction;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Action;
}
// Forward declare root types
namespace GlobalNamespace {
class SynchronizedActionQueue;
}
namespace GlobalNamespace {
struct SynchronizedActionQueue_SynchronizedAction;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SynchronizedActionQueue*);
MARK_VAL_T(::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SynchronizedActionQueue*, "", "SynchronizedActionQueue");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction, "", "SynchronizedActionQueue/SynchronizedAction");
// [IsReadOnly]
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: SynchronizedActionQueue/SynchronizedAction
struct CORDL_TYPE SynchronizedActionQueue_SynchronizedAction {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x35dc9d8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(float_t time, ::System::Action* action);

  // Ctor Parameters []
  // @brief default ctor
  constexpr SynchronizedActionQueue_SynchronizedAction();

  // Ctor Parameters [CppParam { name: "time", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "action", ty: "::System::Action*", modifiers: "", def_value: None,
  // comment: None }]
  constexpr SynchronizedActionQueue_SynchronizedAction(float_t time, ::System::Action* action) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18874 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field time, offset: 0x0, size: 0x4, def value: None
  float_t time;

  /// @brief Field action, offset: 0x8, size: 0x8, def value: None
  ::System::Action* action;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction, time) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction, action) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SynchronizedActionQueue
class CORDL_TYPE SynchronizedActionQueue : public ::System::Object {
public:
  // Declarations
  using SynchronizedAction = ::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction;

  /// @brief Field _synchronizedActionQueue, offset 0x10, size 0x8
  __declspec(property(
      get = __cordl_internal_get__synchronizedActionQueue,
      put = __cordl_internal_set__synchronizedActionQueue)) ::System::Collections::Generic::List_1<::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction>* _synchronizedActionQueue;

  /// @brief Method Clear, addr 0x35dc898, size 0x78, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method EnqueueAction, addr 0x35dc910, size 0xc8, virtual false, abstract: false, final false
  inline void EnqueueAction(float_t time, ::System::Action* action);

  static inline ::GlobalNamespace::SynchronizedActionQueue* New_ctor();

  /// @brief Method Update, addr 0x35dc9e4, size 0x108, virtual false, abstract: false, final false
  inline void Update(float_t time);

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction>* const& __cordl_internal_get__synchronizedActionQueue() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction>*& __cordl_internal_get__synchronizedActionQueue();

  constexpr void __cordl_internal_set__synchronizedActionQueue(::System::Collections::Generic::List_1<::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction>* value);

  /// @brief Method .ctor, addr 0x35dcaec, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SynchronizedActionQueue();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SynchronizedActionQueue", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SynchronizedActionQueue(SynchronizedActionQueue&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SynchronizedActionQueue", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SynchronizedActionQueue(SynchronizedActionQueue const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18875 };

  /// @brief Field _synchronizedActionQueue, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::SynchronizedActionQueue_SynchronizedAction>* ____synchronizedActionQueue;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SynchronizedActionQueue, ____synchronizedActionQueue) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SynchronizedActionQueue) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
