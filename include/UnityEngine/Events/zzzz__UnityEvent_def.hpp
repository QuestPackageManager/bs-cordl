#pragma once
// IWYU pragma private; include "UnityEngine/Events/UnityEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Events/zzzz__UnityEventBase_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(UnityEvent)
namespace System::Reflection {
class MethodInfo;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace UnityEngine::Events {
class BaseInvokableCall;
}
namespace UnityEngine::Events {
class UnityAction;
}
// Forward declare root types
namespace UnityEngine::Events {
class UnityEvent;
}
// Write type traits
MARK_REF_T(::UnityEngine::Events::UnityEvent*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Events::UnityEvent*, "UnityEngine.Events", "UnityEvent");
// Dependencies System.Object, UnityEngine.Events.UnityEventBase
namespace UnityEngine::Events {
// Is value type: false
// CS Name: UnityEngine.Events.UnityEvent
class CORDL_TYPE UnityEvent : public ::UnityEngine::Events::UnityEventBase {
public:
  // Declarations
  /// @brief Field m_InvokeArray, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_InvokeArray, put = __cordl_internal_set_m_InvokeArray)) ::ArrayW<::System::Object*> m_InvokeArray;

  /// @brief Method AddListener, addr 0x6f7ee60, size 0x2c, virtual false, abstract: false, final false
  inline void AddListener(::UnityEngine::Events::UnityAction* call);

  /// @brief Method FindMethod_Impl, addr 0x6f7ef34, size 0x68, virtual true, abstract: false, final false
  inline ::System::Reflection::MethodInfo* FindMethod_Impl(::StringW name, ::System::Type* targetObjType);

  /// @brief Method GetDelegate, addr 0x6f7ee8c, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Events::BaseInvokableCall* GetDelegate(::UnityEngine::Events::UnityAction* action);

  /// @brief Method GetDelegate, addr 0x6f7ef9c, size 0x6c, virtual true, abstract: false, final false
  inline ::UnityEngine::Events::BaseInvokableCall* GetDelegate(::System::Object* target, ::System::Reflection::MethodInfo* theFunction);

  /// @brief Method Invoke, addr 0x6f7f008, size 0x194, virtual false, abstract: false, final false
  inline void Invoke();

  /// @brief [RequiredByNativeCode]
  static inline ::UnityEngine::Events::UnityEvent* New_ctor();

  /// @brief Method RemoveListener, addr 0x6f7eee8, size 0x4c, virtual false, abstract: false, final false
  inline void RemoveListener(::UnityEngine::Events::UnityAction* call);

  constexpr ::ArrayW<::System::Object*> const& __cordl_internal_get_m_InvokeArray() const;

  constexpr ::ArrayW<::System::Object*>& __cordl_internal_get_m_InvokeArray();

  constexpr void __cordl_internal_set_m_InvokeArray(::ArrayW<::System::Object*> value);

  /// [RequiredByNativeCode]
  /// @brief Method .ctor, addr 0x6f7ee58, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityEvent(UnityEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityEvent(UnityEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10050 };

  /// @brief Field m_InvokeArray, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::System::Object*> ___m_InvokeArray;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Events::UnityEvent, ___m_InvokeArray) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Events::UnityEvent) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Events
