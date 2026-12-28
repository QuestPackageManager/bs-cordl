#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/EventCallbackRegistry.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__EventBase_1_def.hpp"
#include "UnityEngine/UIElements/zzzz__TrickleDown_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EventCallbackRegistry)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Delegate;
}
namespace UnityEngine::UIElements {
class BaseVisualElementPanel;
}
namespace UnityEngine::UIElements {
struct CallbackOptions;
}
namespace UnityEngine::UIElements {
class EventBase;
}
namespace UnityEngine::UIElements {
class EventCallbackFunctorBase;
}
namespace UnityEngine::UIElements {
class EventCallbackListPool;
}
namespace UnityEngine::UIElements {
class EventCallbackList;
}
namespace UnityEngine::UIElements {
struct EventCallbackRegistry_DynamicCallbackList;
}
namespace UnityEngine::UIElements {
template <typename TEventType> class EventCallback_1;
}
namespace UnityEngine::UIElements {
template <typename TEventType, typename TCallbackArgs> class EventCallback_2;
}
namespace UnityEngine::UIElements {
struct TrickleDown;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class EventCallbackRegistry;
}
namespace UnityEngine::UIElements {
struct EventCallbackRegistry_DynamicCallbackList;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::EventCallbackRegistry*);
MARK_VAL_T(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::EventCallbackRegistry*, "UnityEngine.UIElements", "EventCallbackRegistry");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList, "UnityEngine.UIElements", "EventCallbackRegistry/DynamicCallbackList");
// Dependencies UnityEngine.UIElements.TrickleDown
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.EventCallbackRegistry/DynamicCallbackList
struct CORDL_TYPE EventCallbackRegistry_DynamicCallbackList {
public:
  // Declarations
  /// @brief Method BeginInvoke, addr 0x724c2b0, size 0x10, virtual false, abstract: false, final false
  inline void BeginInvoke();

  /// @brief Method Create, addr 0x724bd6c, size 0x78, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList Create(::UnityEngine::UIElements::TrickleDown useTrickleDown);

  /// @brief Method EndInvoke, addr 0x724c2c0, size 0x21c, virtual false, abstract: false, final false
  inline void EndInvoke();

  /// [NotNull]
  /// [IsReadOnly]
  /// @brief Method GetCallbackListForReading, addr 0x724bf38, size 0x18, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::EventCallbackList* GetCallbackListForReading();

  /// [NotNull]
  /// @brief Method GetCallbackListForWriting, addr 0x724be58, size 0xe0, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::EventCallbackList* GetCallbackListForWriting();

  /// @brief Method Invoke, addr 0x724c0a8, size 0x208, virtual false, abstract: false, final false
  inline void Invoke(::UnityEngine::UIElements::EventBase* evt, ::UnityEngine::UIElements::BaseVisualElementPanel* panel, ::UnityEngine::UIElements::VisualElement* target);

  /// @brief Method UnregisterCallback, addr 0x724bf50, size 0x158, virtual false, abstract: false, final false
  inline bool UnregisterCallback(int64_t eventTypeId, /* [NotNull] */ ::System::Delegate* callback);

  // Ctor Parameters []
  // @brief default ctor
  constexpr EventCallbackRegistry_DynamicCallbackList();

  // Ctor Parameters [CppParam { name: "m_UseTrickleDown", ty: "::UnityEngine::UIElements::TrickleDown", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Callbacks", ty:
  // "::UnityEngine::UIElements::EventCallbackList*", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_TemporaryCallbacks", ty: "::UnityEngine::UIElements::EventCallbackList*",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "m_UnregisteredCallbacksDuringInvoke", ty:
  // "::System::Collections::Generic::List_1<::UnityEngine::UIElements::EventCallbackFunctorBase*>*", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_IsInvoking", ty: "int32_t",
  // modifiers: "", def_value: None, comment: None }]
  constexpr EventCallbackRegistry_DynamicCallbackList(::UnityEngine::UIElements::TrickleDown m_UseTrickleDown, ::UnityEngine::UIElements::EventCallbackList* m_Callbacks,
                                                      ::UnityEngine::UIElements::EventCallbackList* m_TemporaryCallbacks,
                                                      ::System::Collections::Generic::List_1<::UnityEngine::UIElements::EventCallbackFunctorBase*>* m_UnregisteredCallbacksDuringInvoke,
                                                      int32_t m_IsInvoking) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4455 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// @brief Field m_UseTrickleDown, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::UIElements::TrickleDown m_UseTrickleDown;

  /// [NotNull]
  /// @brief Field m_Callbacks, offset: 0x8, size: 0x8, def value: None
  ::UnityEngine::UIElements::EventCallbackList* m_Callbacks;

  /// [CanBeNull]
  /// @brief Field m_TemporaryCallbacks, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::EventCallbackList* m_TemporaryCallbacks;

  /// [CanBeNull]
  /// @brief Field m_UnregisteredCallbacksDuringInvoke, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::EventCallbackFunctorBase*>* m_UnregisteredCallbacksDuringInvoke;

  /// @brief Field m_IsInvoking, offset: 0x20, size: 0x4, def value: None
  int32_t m_IsInvoking;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList, m_UseTrickleDown) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList, m_Callbacks) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList, m_TemporaryCallbacks) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList, m_UnregisteredCallbacksDuringInvoke) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList, m_IsInvoking) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies System.Object, UnityEngine.UIElements.EventBase`1<T>, UnityEngine.UIElements.EventCallbackRegistry::DynamicCallbackList
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.EventCallbackRegistry
class CORDL_TYPE EventCallbackRegistry : public ::System::Object {
public:
  // Declarations
  using DynamicCallbackList = ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList;

  /// @brief Field m_BubbleUpCallbacks, offset 0x38, size 0x28
  __declspec(property(get = __cordl_internal_get_m_BubbleUpCallbacks,
                      put = __cordl_internal_set_m_BubbleUpCallbacks)) ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList m_BubbleUpCallbacks;

  /// @brief Field m_TrickleDownCallbacks, offset 0x10, size 0x28
  __declspec(property(get = __cordl_internal_get_m_TrickleDownCallbacks,
                      put = __cordl_internal_set_m_TrickleDownCallbacks)) ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList m_TrickleDownCallbacks;

  /// @brief Field s_ListPool, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_ListPool, put = setStaticF_s_ListPool)) ::UnityEngine::UIElements::EventCallbackListPool* s_ListPool;

  /// @brief Method GetCallbackList, addr 0x724bc28, size 0x6c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::EventCallbackList* GetCallbackList(::UnityEngine::UIElements::EventCallbackList* initializer);

  /// @brief Method GetDynamicCallbackList, addr 0x724bd00, size 0x14, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList> GetDynamicCallbackList(::UnityEngine::UIElements::CallbackOptions callbackOptions);

  static inline ::UnityEngine::UIElements::EventCallbackRegistry* New_ctor();

  /// @brief Method RegisterCallback, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TEventType>
    requires(::cordl_internals::type_constraint<TEventType, ::UnityEngine::UIElements::EventBase_1<TEventType>*> && ::cordl_internals::default_constructor_constraint<TEventType>)
  inline void RegisterCallback(/* [NotNull] */ ::UnityEngine::UIElements::EventCallback_1<TEventType>* callback, ::UnityEngine::UIElements::CallbackOptions callbackOptions);

  /// @brief Method RegisterCallback, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TEventType, typename TCallbackArgs>
    requires(::cordl_internals::type_constraint<TEventType, ::UnityEngine::UIElements::EventBase_1<TEventType>*> && ::cordl_internals::default_constructor_constraint<TEventType>)
  inline void RegisterCallback(/* [NotNull] */ ::UnityEngine::UIElements::EventCallback_2<TEventType, TCallbackArgs>* callback, TCallbackArgs userArgs,
                               ::UnityEngine::UIElements::CallbackOptions callbackOptions);

  /// @brief Method ReleaseCallbackList, addr 0x724bc94, size 0x6c, virtual false, abstract: false, final false
  static inline void ReleaseCallbackList(::UnityEngine::UIElements::EventCallbackList* toRelease);

  /// @brief Method UnregisterCallback, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TEventType>
    requires(::cordl_internals::type_constraint<TEventType, ::UnityEngine::UIElements::EventBase_1<TEventType>*> && ::cordl_internals::default_constructor_constraint<TEventType>)
  inline bool UnregisterCallback(/* [NotNull] */ ::UnityEngine::UIElements::EventCallback_1<TEventType>* callback, ::UnityEngine::UIElements::CallbackOptions callbackOptions);

  /// @brief Method UnregisterCallback, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TEventType, typename TCallbackArgs>
    requires(::cordl_internals::type_constraint<TEventType, ::UnityEngine::UIElements::EventBase_1<TEventType>*> && ::cordl_internals::default_constructor_constraint<TEventType>)
  inline bool UnregisterCallback(/* [NotNull] */ ::UnityEngine::UIElements::EventCallback_2<TEventType, TCallbackArgs>* callback, ::UnityEngine::UIElements::CallbackOptions callbackOptions);

  constexpr ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList const& __cordl_internal_get_m_BubbleUpCallbacks() const;

  constexpr ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList& __cordl_internal_get_m_BubbleUpCallbacks();

  constexpr ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList const& __cordl_internal_get_m_TrickleDownCallbacks() const;

  constexpr ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList& __cordl_internal_get_m_TrickleDownCallbacks();

  constexpr void __cordl_internal_set_m_BubbleUpCallbacks(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList value);

  constexpr void __cordl_internal_set_m_TrickleDownCallbacks(::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList value);

  /// @brief Method .ctor, addr 0x724bd14, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::EventCallbackListPool* getStaticF_s_ListPool();

  static inline void setStaticF_s_ListPool(::UnityEngine::UIElements::EventCallbackListPool* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EventCallbackRegistry();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EventCallbackRegistry", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EventCallbackRegistry(EventCallbackRegistry&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EventCallbackRegistry", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EventCallbackRegistry(EventCallbackRegistry const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4456 };

  /// @brief Field m_TrickleDownCallbacks, offset: 0x10, size: 0x28, def value: None
  ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList ___m_TrickleDownCallbacks;

  /// @brief Field m_BubbleUpCallbacks, offset: 0x38, size: 0x28, def value: None
  ::UnityEngine::UIElements::EventCallbackRegistry_DynamicCallbackList ___m_BubbleUpCallbacks;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::EventCallbackRegistry, ___m_TrickleDownCallbacks) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::EventCallbackRegistry, ___m_BubbleUpCallbacks) == 0x38, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::EventCallbackRegistry) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
