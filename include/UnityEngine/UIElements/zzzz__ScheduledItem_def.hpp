#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/ScheduledItem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ScheduledItem)
namespace System {
template <typename TResult> class Func_1;
}
namespace UnityEngine::UIElements {
class ScheduledItem___c;
}
namespace UnityEngine::UIElements {
struct TimerState;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class ScheduledItem;
}
namespace UnityEngine::UIElements {
class ScheduledItem___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::ScheduledItem*);
MARK_REF_T(::UnityEngine::UIElements::ScheduledItem___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ScheduledItem*, "UnityEngine.UIElements", "ScheduledItem");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::ScheduledItem___c*, "UnityEngine.UIElements", "ScheduledItem/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.ScheduledItem/<>c
class CORDL_TYPE ScheduledItem___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::ScheduledItem___c* __9;

  static inline ::UnityEngine::UIElements::ScheduledItem___c* New_ctor();

  /// @brief Method <.cctor>b__26_0, addr 0x729e208, size 0x8, virtual false, abstract: false, final false
  inline bool __cctor_b__26_0();

  /// @brief Method <.cctor>b__26_1, addr 0x729e210, size 0x8, virtual false, abstract: false, final false
  inline bool __cctor_b__26_1();

  /// @brief Method .ctor, addr 0x729e204, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::ScheduledItem___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::ScheduledItem___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScheduledItem___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScheduledItem___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScheduledItem___c(ScheduledItem___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScheduledItem___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScheduledItem___c(ScheduledItem___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4732 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::ScheduledItem___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.ScheduledItem
class CORDL_TYPE ScheduledItem : public ::System::Object {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::ScheduledItem___c;

  /// @brief Field ForeverCondition, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ForeverCondition, put = setStaticF_ForeverCondition)) ::System::Func_1<bool>* ForeverCondition;

  /// @brief Field OnceCondition, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_OnceCondition, put = setStaticF_OnceCondition)) ::System::Func_1<bool>* OnceCondition;

  /// @brief Field <delayMs>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__delayMs_k__BackingField, put = __cordl_internal_set__delayMs_k__BackingField)) int64_t _delayMs_k__BackingField;

  /// @brief Field <endTimeMs>k__BackingField, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__endTimeMs_k__BackingField, put = __cordl_internal_set__endTimeMs_k__BackingField)) int64_t _endTimeMs_k__BackingField;

  /// @brief Field <intervalMs>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__intervalMs_k__BackingField, put = __cordl_internal_set__intervalMs_k__BackingField)) int64_t _intervalMs_k__BackingField;

  /// @brief Field <startMs>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__startMs_k__BackingField, put = __cordl_internal_set__startMs_k__BackingField)) int64_t _startMs_k__BackingField;

  __declspec(property(get = get_delayMs, put = set_delayMs)) int64_t delayMs;

  __declspec(property(get = get_endTimeMs)) int64_t endTimeMs;

  __declspec(property(get = get_intervalMs, put = set_intervalMs)) int64_t intervalMs;

  __declspec(property(get = get_startMs, put = set_startMs)) int64_t startMs;

  /// @brief Field timerUpdateStopCondition, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_timerUpdateStopCondition, put = __cordl_internal_set_timerUpdateStopCondition)) ::System::Func_1<bool>* timerUpdateStopCondition;

  static inline ::UnityEngine::UIElements::ScheduledItem* New_ctor(int64_t startMs);

  /// @brief Method OnItemUnscheduled, addr 0x729e06c, size 0x4, virtual true, abstract: false, final false
  inline void OnItemUnscheduled();

  /// @brief Method PerformTimerUpdate, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void PerformTimerUpdate(::UnityEngine::UIElements::TimerState state);

  /// @brief Method ResetStartTime, addr 0x729e064, size 0x8, virtual false, abstract: false, final false
  inline void ResetStartTime(int64_t startMs);

  /// @brief Method ShouldUnschedule, addr 0x729e070, size 0x20, virtual true, abstract: false, final false
  inline bool ShouldUnschedule();

  constexpr int64_t const& __cordl_internal_get__delayMs_k__BackingField() const;

  constexpr int64_t& __cordl_internal_get__delayMs_k__BackingField();

  constexpr int64_t const& __cordl_internal_get__endTimeMs_k__BackingField() const;

  constexpr int64_t& __cordl_internal_get__endTimeMs_k__BackingField();

  constexpr int64_t const& __cordl_internal_get__intervalMs_k__BackingField() const;

  constexpr int64_t& __cordl_internal_get__intervalMs_k__BackingField();

  constexpr int64_t const& __cordl_internal_get__startMs_k__BackingField() const;

  constexpr int64_t& __cordl_internal_get__startMs_k__BackingField();

  constexpr ::System::Func_1<bool>* const& __cordl_internal_get_timerUpdateStopCondition() const;

  constexpr ::System::Func_1<bool>*& __cordl_internal_get_timerUpdateStopCondition();

  constexpr void __cordl_internal_set__delayMs_k__BackingField(int64_t value);

  constexpr void __cordl_internal_set__endTimeMs_k__BackingField(int64_t value);

  constexpr void __cordl_internal_set__intervalMs_k__BackingField(int64_t value);

  constexpr void __cordl_internal_set__startMs_k__BackingField(int64_t value);

  constexpr void __cordl_internal_set_timerUpdateStopCondition(::System::Func_1<bool>* value);

  /// @brief Method .ctor, addr 0x729dff0, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(int64_t startMs);

  static inline ::System::Func_1<bool>* getStaticF_ForeverCondition();

  static inline ::System::Func_1<bool>* getStaticF_OnceCondition();

  /// [CompilerGenerated]
  /// @brief Method get_delayMs, addr 0x729dfc8, size 0x8, virtual false, abstract: false, final false
  inline int64_t get_delayMs();

  /// [CompilerGenerated]
  /// @brief Method get_endTimeMs, addr 0x729dfe8, size 0x8, virtual false, abstract: false, final false
  inline int64_t get_endTimeMs();

  /// [CompilerGenerated]
  /// @brief Method get_intervalMs, addr 0x729dfd8, size 0x8, virtual false, abstract: false, final false
  inline int64_t get_intervalMs();

  /// [CompilerGenerated]
  /// @brief Method get_startMs, addr 0x729dfb8, size 0x8, virtual false, abstract: false, final false
  inline int64_t get_startMs();

  static inline void setStaticF_ForeverCondition(::System::Func_1<bool>* value);

  static inline void setStaticF_OnceCondition(::System::Func_1<bool>* value);

  /// [CompilerGenerated]
  /// @brief Method set_delayMs, addr 0x729dfd0, size 0x8, virtual false, abstract: false, final false
  inline void set_delayMs(int64_t value);

  /// [CompilerGenerated]
  /// @brief Method set_intervalMs, addr 0x729dfe0, size 0x8, virtual false, abstract: false, final false
  inline void set_intervalMs(int64_t value);

  /// [CompilerGenerated]
  /// @brief Method set_startMs, addr 0x729dfc0, size 0x8, virtual false, abstract: false, final false
  inline void set_startMs(int64_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScheduledItem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScheduledItem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScheduledItem(ScheduledItem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScheduledItem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScheduledItem(ScheduledItem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4733 };

  /// @brief Field timerUpdateStopCondition, offset: 0x10, size: 0x8, def value: None
  ::System::Func_1<bool>* ___timerUpdateStopCondition;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <startMs>k__BackingField, offset: 0x18, size: 0x8, def value: None
  int64_t ____startMs_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <delayMs>k__BackingField, offset: 0x20, size: 0x8, def value: None
  int64_t ____delayMs_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <intervalMs>k__BackingField, offset: 0x28, size: 0x8, def value: None
  int64_t ____intervalMs_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <endTimeMs>k__BackingField, offset: 0x30, size: 0x8, def value: None
  int64_t ____endTimeMs_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::ScheduledItem, ___timerUpdateStopCondition) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ScheduledItem, ____startMs_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ScheduledItem, ____delayMs_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ScheduledItem, ____intervalMs_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::ScheduledItem, ____endTimeMs_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::ScheduledItem) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
