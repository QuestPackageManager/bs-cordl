#pragma once
// IWYU pragma private; include "UnityEngine/UI/LayoutGroup.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/EventSystems/zzzz__UIBehaviour_def.hpp"
#include "UnityEngine/zzzz__DrivenRectTransformTracker_def.hpp"
#include "UnityEngine/zzzz__TextAnchor_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(LayoutGroup)
namespace System::Collections::Generic {
template <typename T> class IEnumerator_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Collections {
class IEnumerator;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace UnityEngine::UI {
class ILayoutController;
}
namespace UnityEngine::UI {
class ILayoutElement;
}
namespace UnityEngine::UI {
class ILayoutGroup;
}
namespace UnityEngine::UI {
class LayoutGroup__DelayedSetDirty_d__57;
}
namespace UnityEngine {
class RectOffset;
}
namespace UnityEngine {
class RectTransform;
}
namespace UnityEngine {
struct TextAnchor;
}
// Forward declare root types
namespace UnityEngine::UI {
class LayoutGroup;
}
namespace UnityEngine::UI {
class LayoutGroup__DelayedSetDirty_d__57;
}
// Write type traits
MARK_REF_T(::UnityEngine::UI::LayoutGroup*);
MARK_REF_T(::UnityEngine::UI::LayoutGroup__DelayedSetDirty_d__57*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::LayoutGroup*, "UnityEngine.UI", "LayoutGroup");
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::LayoutGroup__DelayedSetDirty_d__57*, "UnityEngine.UI", "LayoutGroup/<DelayedSetDirty>d__57");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UI {
// Is value type: false
// CS Name: UnityEngine.UI.LayoutGroup/<DelayedSetDirty>d__57
class CORDL_TYPE LayoutGroup__DelayedSetDirty_d__57 : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = System_Collections_Generic_IEnumerator_System_Object__get_Current)) ::System::Object* System_Collections_Generic_IEnumerator_System_Object__Current;

  __declspec(property(get = System_Collections_IEnumerator_get_Current)) ::System::Object* System_Collections_IEnumerator_Current;

  /// @brief Field <>1__state, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get___1__state, put = __cordl_internal_set___1__state)) int32_t __1__state;

  /// @brief Field <>2__current, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get___2__current, put = __cordl_internal_set___2__current)) ::System::Object* __2__current;

  /// @brief Field rectTransform, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_rectTransform, put = __cordl_internal_set_rectTransform)) ::UnityW<::UnityEngine::RectTransform> rectTransform;

  /// @brief Convert operator to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr operator ::System::Collections::Generic::IEnumerator_1<::System::Object*>*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerator"
  constexpr operator ::System::Collections::IEnumerator*() noexcept;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method MoveNext, addr 0x72ba244, size 0x90, virtual true, abstract: false, final true
  inline bool MoveNext();

  /// @brief [DebuggerHidden]
  static inline ::UnityEngine::UI::LayoutGroup__DelayedSetDirty_d__57* New_ctor(int32_t __1__state);

  /// [DebuggerHidden]
  /// @brief Method System.Collections.Generic.IEnumerator<System.Object>.get_Current, addr 0x72ba2d4, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_Generic_IEnumerator_System_Object__get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.Reset, addr 0x72ba2dc, size 0x38, virtual true, abstract: false, final true
  inline void System_Collections_IEnumerator_Reset();

  /// [DebuggerHidden]
  /// @brief Method System.Collections.IEnumerator.get_Current, addr 0x72ba314, size 0x8, virtual true, abstract: false, final true
  inline ::System::Object* System_Collections_IEnumerator_get_Current();

  /// [DebuggerHidden]
  /// @brief Method System.IDisposable.Dispose, addr 0x72ba240, size 0x4, virtual true, abstract: false, final true
  inline void System_IDisposable_Dispose();

  constexpr int32_t const& __cordl_internal_get___1__state() const;

  constexpr int32_t& __cordl_internal_get___1__state();

  constexpr ::System::Object* const& __cordl_internal_get___2__current() const;

  constexpr ::System::Object*& __cordl_internal_get___2__current();

  constexpr ::UnityW<::UnityEngine::RectTransform> const& __cordl_internal_get_rectTransform() const;

  constexpr ::UnityW<::UnityEngine::RectTransform>& __cordl_internal_get_rectTransform();

  constexpr void __cordl_internal_set___1__state(int32_t value);

  constexpr void __cordl_internal_set___2__current(::System::Object* value);

  constexpr void __cordl_internal_set_rectTransform(::UnityW<::UnityEngine::RectTransform> value);

  /// [DebuggerHidden]
  /// @brief Method .ctor, addr 0x72ba238, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t __1__state);

  /// @brief Convert to "::System::Collections::Generic::IEnumerator_1<::System::Object*>"
  constexpr ::System::Collections::Generic::IEnumerator_1<::System::Object*>* i___System__Collections__Generic__IEnumerator_1___System__Object__() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerator"
  constexpr ::System::Collections::IEnumerator* i___System__Collections__IEnumerator() noexcept;

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LayoutGroup__DelayedSetDirty_d__57();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LayoutGroup__DelayedSetDirty_d__57", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LayoutGroup__DelayedSetDirty_d__57(LayoutGroup__DelayedSetDirty_d__57&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LayoutGroup__DelayedSetDirty_d__57", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LayoutGroup__DelayedSetDirty_d__57(LayoutGroup__DelayedSetDirty_d__57 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18006 };

  /// @brief Field <>1__state, offset: 0x10, size: 0x4, def value: None
  int32_t _____1__state;

  /// @brief Field <>2__current, offset: 0x18, size: 0x8, def value: None
  ::System::Object* _____2__current;

  /// @brief Field rectTransform, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RectTransform> ___rectTransform;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UI::LayoutGroup__DelayedSetDirty_d__57, _____1__state) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::LayoutGroup__DelayedSetDirty_d__57, _____2__current) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::LayoutGroup__DelayedSetDirty_d__57, ___rectTransform) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UI::LayoutGroup__DelayedSetDirty_d__57) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
// [DisallowMultipleComponent]
// [ExecuteAlways]
// [RequireComponent(typeof(UnityEngine.RectTransform))]
// Dependencies UnityEngine.DrivenRectTransformTracker, UnityEngine.EventSystems.UIBehaviour, UnityEngine.TextAnchor, UnityEngine.Vector2
namespace UnityEngine::UI {
// Is value type: false
// CS Name: UnityEngine.UI.LayoutGroup
class CORDL_TYPE LayoutGroup : public ::UnityEngine::EventSystems::UIBehaviour {
public:
  // Declarations
  using _DelayedSetDirty_d__57 = ::UnityEngine::UI::LayoutGroup__DelayedSetDirty_d__57;

  __declspec(property(get = get_childAlignment, put = set_childAlignment)) ::UnityEngine::TextAnchor childAlignment;

  __declspec(property(get = get_flexibleHeight)) float_t flexibleHeight;

  __declspec(property(get = get_flexibleWidth)) float_t flexibleWidth;

  __declspec(property(get = get_isRootLayoutGroup)) bool isRootLayoutGroup;

  __declspec(property(get = get_layoutPriority)) int32_t layoutPriority;

  /// @brief Field m_ChildAlignment, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get_m_ChildAlignment, put = __cordl_internal_set_m_ChildAlignment)) ::UnityEngine::TextAnchor m_ChildAlignment;

  /// @brief Field m_Padding, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Padding, put = __cordl_internal_set_m_Padding)) ::UnityEngine::RectOffset* m_Padding;

  /// @brief Field m_Rect, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Rect, put = __cordl_internal_set_m_Rect)) ::UnityW<::UnityEngine::RectTransform> m_Rect;

  /// @brief Field m_RectChildren, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_m_RectChildren,
                      put = __cordl_internal_set_m_RectChildren)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::RectTransform>>* m_RectChildren;

  /// @brief Field m_TotalFlexibleSize, offset 0x4c, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TotalFlexibleSize, put = __cordl_internal_set_m_TotalFlexibleSize)) ::UnityEngine::Vector2 m_TotalFlexibleSize;

  /// @brief Field m_TotalMinSize, offset 0x3c, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TotalMinSize, put = __cordl_internal_set_m_TotalMinSize)) ::UnityEngine::Vector2 m_TotalMinSize;

  /// @brief Field m_TotalPreferredSize, offset 0x44, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TotalPreferredSize, put = __cordl_internal_set_m_TotalPreferredSize)) ::UnityEngine::Vector2 m_TotalPreferredSize;

  /// @brief Field m_Tracker, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Tracker, put = __cordl_internal_set_m_Tracker)) ::UnityEngine::DrivenRectTransformTracker m_Tracker;

  __declspec(property(get = get_minHeight)) float_t minHeight;

  __declspec(property(get = get_minWidth)) float_t minWidth;

  __declspec(property(get = get_padding, put = set_padding)) ::UnityEngine::RectOffset* padding;

  __declspec(property(get = get_preferredHeight)) float_t preferredHeight;

  __declspec(property(get = get_preferredWidth)) float_t preferredWidth;

  __declspec(property(get = get_rectChildren)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::RectTransform>>* rectChildren;

  __declspec(property(get = get_rectTransform)) ::UnityW<::UnityEngine::RectTransform> rectTransform;

  /// @brief Convert operator to "::UnityEngine::UI::ILayoutController"
  constexpr operator ::UnityEngine::UI::ILayoutController*() noexcept;

  /// @brief Convert operator to "::UnityEngine::UI::ILayoutElement"
  constexpr operator ::UnityEngine::UI::ILayoutElement*() noexcept;

  /// @brief Convert operator to "::UnityEngine::UI::ILayoutGroup"
  constexpr operator ::UnityEngine::UI::ILayoutGroup*() noexcept;

  /// @brief Method CalculateLayoutInputHorizontal, addr 0x72b730c, size 0x3c8, virtual true, abstract: false, final false
  inline void CalculateLayoutInputHorizontal();

  /// @brief Method CalculateLayoutInputVertical, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void CalculateLayoutInputVertical();

  /// [IteratorStateMachine(typeof(UnityEngine.UI.LayoutGroup::<DelayedSetDirty>d__57))]
  /// @brief Method DelayedSetDirty, addr 0x72ba1e4, size 0x54, virtual false, abstract: false, final false
  inline ::System::Collections::IEnumerator* DelayedSetDirty(::UnityEngine::RectTransform* rectTransform);

  /// @brief Method GetAlignmentOnAxis, addr 0x72b922c, size 0x38, virtual false, abstract: false, final false
  inline float_t GetAlignmentOnAxis(int32_t axis);

  /// @brief Method GetStartOffset, addr 0x72b820c, size 0x198, virtual false, abstract: false, final false
  inline float_t GetStartOffset(int32_t axis, float_t requiredSpaceWithoutPadding);

  /// @brief Method GetTotalFlexibleSize, addr 0x72b9704, size 0x6c, virtual false, abstract: false, final false
  inline float_t GetTotalFlexibleSize(int32_t axis);

  /// @brief Method GetTotalMinSize, addr 0x72b9770, size 0x6c, virtual false, abstract: false, final false
  inline float_t GetTotalMinSize(int32_t axis);

  /// @brief Method GetTotalPreferredSize, addr 0x72b9698, size 0x6c, virtual false, abstract: false, final false
  inline float_t GetTotalPreferredSize(int32_t axis);

  static inline ::UnityEngine::UI::LayoutGroup* New_ctor();

  /// @brief Method OnChildRectTransformDimensionsChange, addr 0x72ba174, size 0x70, virtual true, abstract: false, final false
  inline void OnChildRectTransformDimensionsChange();

  /// @brief Method OnDidApplyAnimationProperties, addr 0x72b9f7c, size 0x4, virtual true, abstract: false, final false
  inline void OnDidApplyAnimationProperties();

  /// @brief Method OnDisable, addr 0x72b9ef8, size 0x84, virtual true, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x72b9df0, size 0x2c, virtual true, abstract: false, final false
  inline void OnEnable();

  /// @brief Method OnRectTransformDimensionsChange, addr 0x72ba14c, size 0x24, virtual true, abstract: false, final false
  inline void OnRectTransformDimensionsChange();

  /// @brief Method OnTransformChildrenChanged, addr 0x72ba170, size 0x4, virtual true, abstract: false, final false
  inline void OnTransformChildrenChanged();

  /// @brief Method SetChildAlongAxis, addr 0x72b9f80, size 0xa4, virtual false, abstract: false, final false
  inline void SetChildAlongAxis(::UnityEngine::RectTransform* rect, int32_t axis, float_t pos);

  /// @brief Method SetChildAlongAxis, addr 0x72b83a4, size 0xac, virtual false, abstract: false, final false
  inline void SetChildAlongAxis(::UnityEngine::RectTransform* rect, int32_t axis, float_t pos, float_t size);

  /// @brief Method SetChildAlongAxisWithScale, addr 0x72b948c, size 0x20c, virtual false, abstract: false, final false
  inline void SetChildAlongAxisWithScale(::UnityEngine::RectTransform* rect, int32_t axis, float_t pos, float_t scaleFactor);

  /// @brief Method SetChildAlongAxisWithScale, addr 0x72b9264, size 0x228, virtual false, abstract: false, final false
  inline void SetChildAlongAxisWithScale(::UnityEngine::RectTransform* rect, int32_t axis, float_t pos, float_t size, float_t scaleFactor);

  /// @brief Method SetDirty, addr 0x72b9e1c, size 0xdc, virtual false, abstract: false, final false
  inline void SetDirty();

  /// @brief Method SetLayoutHorizontal, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void SetLayoutHorizontal();

  /// @brief Method SetLayoutInputForAxis, addr 0x72b76d4, size 0x7c, virtual false, abstract: false, final false
  inline void SetLayoutInputForAxis(float_t totalMin, float_t totalPreferred, float_t totalFlexible, int32_t axis);

  /// @brief Method SetLayoutVertical, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void SetLayoutVertical();

  /// @brief Method SetProperty, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> inline void SetProperty(::by_ref<T> currentValue, T newValue);

  constexpr ::UnityEngine::TextAnchor const& __cordl_internal_get_m_ChildAlignment() const;

  constexpr ::UnityEngine::TextAnchor& __cordl_internal_get_m_ChildAlignment();

  constexpr ::UnityEngine::RectOffset* const& __cordl_internal_get_m_Padding() const;

  constexpr ::UnityEngine::RectOffset*& __cordl_internal_get_m_Padding();

  constexpr ::UnityW<::UnityEngine::RectTransform> const& __cordl_internal_get_m_Rect() const;

  constexpr ::UnityW<::UnityEngine::RectTransform>& __cordl_internal_get_m_Rect();

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::RectTransform>>* const& __cordl_internal_get_m_RectChildren() const;

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::RectTransform>>*& __cordl_internal_get_m_RectChildren();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_m_TotalFlexibleSize() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_m_TotalFlexibleSize();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_m_TotalMinSize() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_m_TotalMinSize();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_m_TotalPreferredSize() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_m_TotalPreferredSize();

  constexpr ::UnityEngine::DrivenRectTransformTracker const& __cordl_internal_get_m_Tracker() const;

  constexpr ::UnityEngine::DrivenRectTransformTracker& __cordl_internal_get_m_Tracker();

  constexpr void __cordl_internal_set_m_ChildAlignment(::UnityEngine::TextAnchor value);

  constexpr void __cordl_internal_set_m_Padding(::UnityEngine::RectOffset* value);

  constexpr void __cordl_internal_set_m_Rect(::UnityW<::UnityEngine::RectTransform> value);

  constexpr void __cordl_internal_set_m_RectChildren(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::RectTransform>>* value);

  constexpr void __cordl_internal_set_m_TotalFlexibleSize(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_m_TotalMinSize(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_m_TotalPreferredSize(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_m_Tracker(::UnityEngine::DrivenRectTransformTracker value);

  /// @brief Method .ctor, addr 0x72b6fd8, size 0x164, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_childAlignment, addr 0x72b9d48, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::TextAnchor get_childAlignment();

  /// @brief Method get_flexibleHeight, addr 0x72b9de0, size 0x8, virtual true, abstract: false, final false
  inline float_t get_flexibleHeight();

  /// @brief Method get_flexibleWidth, addr 0x72b9dc8, size 0x8, virtual true, abstract: false, final false
  inline float_t get_flexibleWidth();

  /// @brief Method get_isRootLayoutGroup, addr 0x72ba024, size 0x128, virtual false, abstract: false, final false
  inline bool get_isRootLayoutGroup();

  /// @brief Method get_layoutPriority, addr 0x72b9de8, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_layoutPriority();

  /// @brief Method get_minHeight, addr 0x72b9dd0, size 0x8, virtual true, abstract: false, final false
  inline float_t get_minHeight();

  /// @brief Method get_minWidth, addr 0x72b9db8, size 0x8, virtual true, abstract: false, final false
  inline float_t get_minWidth();

  /// @brief Method get_padding, addr 0x72b9ce0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::RectOffset* get_padding();

  /// @brief Method get_preferredHeight, addr 0x72b9dd8, size 0x8, virtual true, abstract: false, final false
  inline float_t get_preferredHeight();

  /// @brief Method get_preferredWidth, addr 0x72b9dc0, size 0x8, virtual true, abstract: false, final false
  inline float_t get_preferredWidth();

  /// @brief Method get_rectChildren, addr 0x72b9db0, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::RectTransform>>* get_rectChildren();

  /// @brief Method get_rectTransform, addr 0x72b79ac, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::RectTransform> get_rectTransform();

  /// @brief Convert to "::UnityEngine::UI::ILayoutController"
  constexpr ::UnityEngine::UI::ILayoutController* i___UnityEngine__UI__ILayoutController() noexcept;

  /// @brief Convert to "::UnityEngine::UI::ILayoutElement"
  constexpr ::UnityEngine::UI::ILayoutElement* i___UnityEngine__UI__ILayoutElement() noexcept;

  /// @brief Convert to "::UnityEngine::UI::ILayoutGroup"
  constexpr ::UnityEngine::UI::ILayoutGroup* i___UnityEngine__UI__ILayoutGroup() noexcept;

  /// @brief Method set_childAlignment, addr 0x72b9d50, size 0x60, virtual false, abstract: false, final false
  inline void set_childAlignment(::UnityEngine::TextAnchor value);

  /// @brief Method set_padding, addr 0x72b9ce8, size 0x60, virtual false, abstract: false, final false
  inline void set_padding(::UnityEngine::RectOffset* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LayoutGroup();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LayoutGroup", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LayoutGroup(LayoutGroup&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LayoutGroup", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LayoutGroup(LayoutGroup const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18007 };

  /// [SerializeField]
  /// @brief Field m_Padding, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::RectOffset* ___m_Padding;

  /// [SerializeField]
  /// @brief Field m_ChildAlignment, offset: 0x28, size: 0x4, def value: None
  ::UnityEngine::TextAnchor ___m_ChildAlignment;

  /// @brief Field m_Rect, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RectTransform> ___m_Rect;

  /// @brief Field m_Tracker, offset: 0x38, size: 0x1, def value: None
  ::UnityEngine::DrivenRectTransformTracker ___m_Tracker;

  /// @brief Field m_TotalMinSize, offset: 0x3c, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___m_TotalMinSize;

  /// @brief Field m_TotalPreferredSize, offset: 0x44, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___m_TotalPreferredSize;

  /// @brief Field m_TotalFlexibleSize, offset: 0x4c, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___m_TotalFlexibleSize;

  /// @brief Field m_RectChildren, offset: 0x58, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::RectTransform>>* ___m_RectChildren;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UI::LayoutGroup, ___m_Padding) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::LayoutGroup, ___m_ChildAlignment) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::LayoutGroup, ___m_Rect) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::LayoutGroup, ___m_Tracker) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::LayoutGroup, ___m_TotalMinSize) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::LayoutGroup, ___m_TotalPreferredSize) == 0x44, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::LayoutGroup, ___m_TotalFlexibleSize) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::LayoutGroup, ___m_RectChildren) == 0x58, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UI::LayoutGroup) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
