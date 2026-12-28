#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/GeometryChangedEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__EventBase_1_def.hpp"
#include "UnityEngine/zzzz__Rect_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(GeometryChangedEvent)
namespace UnityEngine::UIElements {
class GeometryChangedEvent___c;
}
namespace UnityEngine {
struct Rect;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class GeometryChangedEvent;
}
namespace UnityEngine::UIElements {
class GeometryChangedEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::GeometryChangedEvent*);
MARK_REF_T(::UnityEngine::UIElements::GeometryChangedEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::GeometryChangedEvent*, "UnityEngine.UIElements", "GeometryChangedEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::GeometryChangedEvent___c*, "UnityEngine.UIElements", "GeometryChangedEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.GeometryChangedEvent/<>c
class CORDL_TYPE GeometryChangedEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::GeometryChangedEvent___c* __9;

  static inline ::UnityEngine::UIElements::GeometryChangedEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x725172c, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::GeometryChangedEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x7251728, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::GeometryChangedEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::GeometryChangedEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GeometryChangedEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GeometryChangedEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GeometryChangedEvent___c(GeometryChangedEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GeometryChangedEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GeometryChangedEvent___c(GeometryChangedEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4481 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::GeometryChangedEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [EventCategory((UnityEngine.UIElements.EventCategory)7)]
// Dependencies UnityEngine.Rect, UnityEngine.UIElements.EventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.GeometryChangedEvent
class CORDL_TYPE GeometryChangedEvent : public ::UnityEngine::UIElements::EventBase_1<::UnityEngine::UIElements::GeometryChangedEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::GeometryChangedEvent___c;

  /// @brief Field <layoutPass>k__BackingField, offset 0x84, size 0x4
  __declspec(property(get = __cordl_internal_get__layoutPass_k__BackingField, put = __cordl_internal_set__layoutPass_k__BackingField)) int32_t _layoutPass_k__BackingField;

  /// @brief Field <newRect>k__BackingField, offset 0x74, size 0x10
  __declspec(property(get = __cordl_internal_get__newRect_k__BackingField, put = __cordl_internal_set__newRect_k__BackingField)) ::UnityEngine::Rect _newRect_k__BackingField;

  /// @brief Field <oldRect>k__BackingField, offset 0x64, size 0x10
  __declspec(property(get = __cordl_internal_get__oldRect_k__BackingField, put = __cordl_internal_set__oldRect_k__BackingField)) ::UnityEngine::Rect _oldRect_k__BackingField;

  /// @brief [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
  __declspec(property(get = get_layoutPass, put = set_layoutPass)) int32_t layoutPass;

  __declspec(property(get = get_newRect, put = set_newRect)) ::UnityEngine::Rect newRect;

  __declspec(property(get = get_oldRect, put = set_oldRect)) ::UnityEngine::Rect oldRect;

  /// @brief Method GetPooled, addr 0x72513fc, size 0xc8, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::GeometryChangedEvent* GetPooled(::UnityEngine::Rect oldRect, ::UnityEngine::Rect newRect);

  /// @brief Method Init, addr 0x72514c4, size 0x54, virtual true, abstract: false, final false
  inline void Init();

  /// @brief Method LocalInit, addr 0x7251518, size 0x100, virtual false, abstract: false, final false
  inline void LocalInit();

  static inline ::UnityEngine::UIElements::GeometryChangedEvent* New_ctor();

  constexpr int32_t const& __cordl_internal_get__layoutPass_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__layoutPass_k__BackingField();

  constexpr ::UnityEngine::Rect const& __cordl_internal_get__newRect_k__BackingField() const;

  constexpr ::UnityEngine::Rect& __cordl_internal_get__newRect_k__BackingField();

  constexpr ::UnityEngine::Rect const& __cordl_internal_get__oldRect_k__BackingField() const;

  constexpr ::UnityEngine::Rect& __cordl_internal_get__oldRect_k__BackingField();

  constexpr void __cordl_internal_set__layoutPass_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__newRect_k__BackingField(::UnityEngine::Rect value);

  constexpr void __cordl_internal_set__oldRect_k__BackingField(::UnityEngine::Rect value);

  /// @brief Method .ctor, addr 0x7251658, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_layoutPass, addr 0x7251648, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_layoutPass();

  /// [CompilerGenerated]
  /// @brief Method get_newRect, addr 0x7251630, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect get_newRect();

  /// [CompilerGenerated]
  /// @brief Method get_oldRect, addr 0x7251618, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect get_oldRect();

  /// [CompilerGenerated]
  /// @brief Method set_layoutPass, addr 0x7251650, size 0x8, virtual false, abstract: false, final false
  inline void set_layoutPass(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_newRect, addr 0x725163c, size 0xc, virtual false, abstract: false, final false
  inline void set_newRect(::UnityEngine::Rect value);

  /// [CompilerGenerated]
  /// @brief Method set_oldRect, addr 0x7251624, size 0xc, virtual false, abstract: false, final false
  inline void set_oldRect(::UnityEngine::Rect value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GeometryChangedEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GeometryChangedEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GeometryChangedEvent(GeometryChangedEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GeometryChangedEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GeometryChangedEvent(GeometryChangedEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4482 };

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <oldRect>k__BackingField, offset: 0x64, size: 0x10, def value: None
  ::UnityEngine::Rect ____oldRect_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <newRect>k__BackingField, offset: 0x74, size: 0x10, def value: None
  ::UnityEngine::Rect ____newRect_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <layoutPass>k__BackingField, offset: 0x84, size: 0x4, def value: None
  int32_t ____layoutPass_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::GeometryChangedEvent, ____oldRect_k__BackingField) == 0x64, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::GeometryChangedEvent, ____newRect_k__BackingField) == 0x74, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::GeometryChangedEvent, ____layoutPass_k__BackingField) == 0x84, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::GeometryChangedEvent) == 0x88, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
