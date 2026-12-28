#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/WheelEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__MouseEventBase_1_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
CORDL_MODULE_EXPORT(WheelEvent)
namespace UnityEngine::UIElements {
class BaseVisualElementPanel;
}
namespace UnityEngine::UIElements {
class IPointerEvent;
}
namespace UnityEngine::UIElements {
class WheelEvent___c;
}
namespace UnityEngine {
struct EventModifiers;
}
namespace UnityEngine {
class Event;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class WheelEvent;
}
namespace UnityEngine::UIElements {
class WheelEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::WheelEvent*);
MARK_REF_T(::UnityEngine::UIElements::WheelEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::WheelEvent*, "UnityEngine.UIElements", "WheelEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::WheelEvent___c*, "UnityEngine.UIElements", "WheelEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.WheelEvent/<>c
class CORDL_TYPE WheelEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::WheelEvent___c* __9;

  static inline ::UnityEngine::UIElements::WheelEvent___c* New_ctor();

  /// @brief Method <.cctor>b__1_0, addr 0x7252a40, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::WheelEvent* __cctor_b__1_0();

  /// @brief Method .ctor, addr 0x7252a3c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::WheelEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::WheelEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WheelEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WheelEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WheelEvent___c(WheelEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WheelEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WheelEvent___c(WheelEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4494 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::WheelEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.MouseEventBase`1<T>, UnityEngine.Vector3
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.WheelEvent
class CORDL_TYPE WheelEvent : public ::UnityEngine::UIElements::MouseEventBase_1<::UnityEngine::UIElements::WheelEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::WheelEvent___c;

  /// @brief Field <delta>k__BackingField, offset 0xb8, size 0xc
  __declspec(property(get = __cordl_internal_get__delta_k__BackingField, put = __cordl_internal_set__delta_k__BackingField)) ::UnityEngine::Vector3 _delta_k__BackingField;

  __declspec(property(get = get_delta, put = set_delta)) ::UnityEngine::Vector3 delta;

  /// @brief Method Dispatch, addr 0x7252960, size 0x88, virtual true, abstract: false, final false
  inline void Dispatch(::UnityEngine::UIElements::BaseVisualElementPanel* panel);

  /// @brief Method GetPooled, addr 0x72526c8, size 0xe0, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::WheelEvent* GetPooled(::UnityEngine::Vector3 delta, ::UnityEngine::Vector3 mousePosition, ::UnityEngine::EventModifiers modifiers);

  /// @brief Method GetPooled, addr 0x72527a8, size 0x7c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::WheelEvent* GetPooled(::UnityEngine::Vector3 delta, ::UnityEngine::UIElements::IPointerEvent* pointerEvent);

  /// @brief Method GetPooled, addr 0x7252650, size 0x78, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::WheelEvent* GetPooled(::UnityEngine::Event* systemEvent);

  /// @brief Method Init, addr 0x7252824, size 0x54, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x7252878, size 0x94, virtual false, abstract: false, final false
  inline void LocalInit();

  static inline ::UnityEngine::UIElements::WheelEvent* New_ctor();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__delta_k__BackingField() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__delta_k__BackingField();

  constexpr void __cordl_internal_set__delta_k__BackingField(::UnityEngine::Vector3 value);

  /// @brief Method .ctor, addr 0x725290c, size 0x54, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_delta, addr 0x7252638, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_delta();

  /// [CompilerGenerated]
  /// @brief Method set_delta, addr 0x7252644, size 0xc, virtual false, abstract: false, final false
  inline void set_delta(::UnityEngine::Vector3 value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WheelEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WheelEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WheelEvent(WheelEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WheelEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WheelEvent(WheelEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4495 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <delta>k__BackingField, offset: 0xb8, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____delta_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::WheelEvent, ____delta_k__BackingField) == 0xb8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::WheelEvent) == 0xc8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
