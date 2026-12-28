#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/TooltipEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__EventBase_1_def.hpp"
#include "UnityEngine/zzzz__Rect_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TooltipEvent)
namespace UnityEngine::UIElements {
class TooltipEvent___c;
}
namespace UnityEngine {
struct Rect;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class TooltipEvent;
}
namespace UnityEngine::UIElements {
class TooltipEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::TooltipEvent*);
MARK_REF_T(::UnityEngine::UIElements::TooltipEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::TooltipEvent*, "UnityEngine.UIElements", "TooltipEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::TooltipEvent___c*, "UnityEngine.UIElements", "TooltipEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.TooltipEvent/<>c
class CORDL_TYPE TooltipEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::TooltipEvent___c* __9;

  static inline ::UnityEngine::UIElements::TooltipEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x725a384, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::TooltipEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x725a380, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::TooltipEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::TooltipEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TooltipEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TooltipEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TooltipEvent___c(TooltipEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TooltipEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TooltipEvent___c(TooltipEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4563 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::TooltipEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [EventCategory((UnityEngine.UIElements.EventCategory)16)]
// Dependencies UnityEngine.Rect, UnityEngine.UIElements.EventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.TooltipEvent
class CORDL_TYPE TooltipEvent : public ::UnityEngine::UIElements::EventBase_1<::UnityEngine::UIElements::TooltipEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::TooltipEvent___c;

  /// @brief Field <rect>k__BackingField, offset 0x70, size 0x10
  __declspec(property(get = __cordl_internal_get__rect_k__BackingField, put = __cordl_internal_set__rect_k__BackingField)) ::UnityEngine::Rect _rect_k__BackingField;

  /// @brief Field <tooltip>k__BackingField, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__tooltip_k__BackingField, put = __cordl_internal_set__tooltip_k__BackingField)) ::StringW _tooltip_k__BackingField;

  __declspec(property(get = get_rect, put = set_rect)) ::UnityEngine::Rect rect;

  __declspec(property(put = set_tooltip)) ::StringW tooltip;

  /// @brief Method Init, addr 0x725a200, size 0x70, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x725a270, size 0x24, virtual false, abstract: false, final false
  inline void LocalInit();

  static inline ::UnityEngine::UIElements::TooltipEvent* New_ctor();

  constexpr ::UnityEngine::Rect const& __cordl_internal_get__rect_k__BackingField() const;

  constexpr ::UnityEngine::Rect& __cordl_internal_get__rect_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__tooltip_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__tooltip_k__BackingField();

  constexpr void __cordl_internal_set__rect_k__BackingField(::UnityEngine::Rect value);

  constexpr void __cordl_internal_set__tooltip_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x725a294, size 0x98, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_rect, addr 0x725a1e8, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect get_rect();

  /// [CompilerGenerated]
  /// @brief Method set_rect, addr 0x725a1f4, size 0xc, virtual false, abstract: false, final false
  inline void set_rect(::UnityEngine::Rect value);

  /// [CompilerGenerated]
  /// @brief Method set_tooltip, addr 0x725a1e0, size 0x8, virtual false, abstract: false, final false
  inline void set_tooltip(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TooltipEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TooltipEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TooltipEvent(TooltipEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TooltipEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TooltipEvent(TooltipEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4564 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <tooltip>k__BackingField, offset: 0x68, size: 0x8, def value: None
  ::StringW ____tooltip_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <rect>k__BackingField, offset: 0x70, size: 0x10, def value: None
  ::UnityEngine::Rect ____rect_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::TooltipEvent, ____tooltip_k__BackingField) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::TooltipEvent, ____rect_k__BackingField) == 0x70, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::TooltipEvent) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
