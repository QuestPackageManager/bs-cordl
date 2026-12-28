#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/IMGUIContainer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Profiling/zzzz__ProfilerMarker_def.hpp"
#include "UnityEngine/UIElements/zzzz__BindingId_def.hpp"
#include "UnityEngine/UIElements/zzzz__ContextType_def.hpp"
#include "UnityEngine/UIElements/zzzz__UxmlFactory_2_def.hpp"
#include "UnityEngine/UIElements/zzzz__VisualElement_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
#include "UnityEngine/zzzz__Matrix4x4_def.hpp"
#include "UnityEngine/zzzz__Rect_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(IMGUIContainer)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Action;
}
namespace System {
class IDisposable;
}
namespace UnityEngine::UIElements {
struct ContextType;
}
namespace UnityEngine::UIElements {
class EventBase;
}
namespace UnityEngine::UIElements {
class FocusChangeDirection;
}
namespace UnityEngine::UIElements {
struct IMGUIContainer_GUIGlobals;
}
namespace UnityEngine::UIElements {
struct IMGUIContainer_NotUITKScope;
}
namespace UnityEngine::UIElements {
struct IMGUIContainer_UITKScope;
}
namespace UnityEngine::UIElements {
class IMGUIContainer_UxmlFactory;
}
namespace UnityEngine::UIElements {
class IMGUIContainer_UxmlTraits;
}
namespace UnityEngine::UIElements {
struct VisualElement_MeasureMode;
}
namespace UnityEngine {
class Event;
}
namespace UnityEngine {
class GUILayoutUtility_LayoutCache;
}
namespace UnityEngine {
struct Matrix4x4;
}
namespace UnityEngine {
class ObjectGUIState;
}
namespace UnityEngine {
struct Rect;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class IMGUIContainer;
}
namespace UnityEngine::UIElements {
class IMGUIContainer_UxmlFactory;
}
namespace UnityEngine::UIElements {
class IMGUIContainer_UxmlTraits;
}
namespace UnityEngine::UIElements {
struct IMGUIContainer_GUIGlobals;
}
namespace UnityEngine::UIElements {
struct IMGUIContainer_NotUITKScope;
}
namespace UnityEngine::UIElements {
struct IMGUIContainer_UITKScope;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::IMGUIContainer*);
MARK_REF_T(::UnityEngine::UIElements::IMGUIContainer_UxmlFactory*);
MARK_REF_T(::UnityEngine::UIElements::IMGUIContainer_UxmlTraits*);
MARK_VAL_T(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals);
MARK_VAL_T(::UnityEngine::UIElements::IMGUIContainer_NotUITKScope);
MARK_VAL_T(::UnityEngine::UIElements::IMGUIContainer_UITKScope);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::IMGUIContainer*, "UnityEngine.UIElements", "IMGUIContainer");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::IMGUIContainer_UxmlFactory*, "UnityEngine.UIElements", "IMGUIContainer/UxmlFactory");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::IMGUIContainer_UxmlTraits*, "UnityEngine.UIElements", "IMGUIContainer/UxmlTraits");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals, "UnityEngine.UIElements", "IMGUIContainer/GUIGlobals");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::IMGUIContainer_NotUITKScope, "UnityEngine.UIElements", "IMGUIContainer/NotUITKScope");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::IMGUIContainer_UITKScope, "UnityEngine.UIElements", "IMGUIContainer/UITKScope");
// [Obsolete("UxmlFactory is deprecated and will be removed. Use UxmlElementAttribute instead.", false)]
// Dependencies UnityEngine.UIElements.UxmlFactory`2<TCreatedType, TTraits>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.IMGUIContainer/UxmlFactory
class CORDL_TYPE IMGUIContainer_UxmlFactory : public ::UnityEngine::UIElements::UxmlFactory_2<::UnityEngine::UIElements::IMGUIContainer*, ::UnityEngine::UIElements::IMGUIContainer_UxmlTraits*> {
public:
  // Declarations
  static inline ::UnityEngine::UIElements::IMGUIContainer_UxmlFactory* New_ctor();

  /// @brief Method .ctor, addr 0x728dbd4, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IMGUIContainer_UxmlFactory();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IMGUIContainer_UxmlFactory", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IMGUIContainer_UxmlFactory(IMGUIContainer_UxmlFactory&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IMGUIContainer_UxmlFactory", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IMGUIContainer_UxmlFactory(IMGUIContainer_UxmlFactory const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4648 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::IMGUIContainer_UxmlFactory) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [Obsolete("UxmlTraits is deprecated and will be removed. Use UxmlElementAttribute instead.", false)]
// Dependencies UnityEngine.UIElements.VisualElement::UxmlTraits
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.IMGUIContainer/UxmlTraits
class CORDL_TYPE IMGUIContainer_UxmlTraits : public ::UnityEngine::UIElements::VisualElement_UxmlTraits {
public:
  // Declarations
  static inline ::UnityEngine::UIElements::IMGUIContainer_UxmlTraits* New_ctor();

  /// @brief Method .ctor, addr 0x728dc3c, size 0x80, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IMGUIContainer_UxmlTraits();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IMGUIContainer_UxmlTraits", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IMGUIContainer_UxmlTraits(IMGUIContainer_UxmlTraits&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IMGUIContainer_UxmlTraits", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IMGUIContainer_UxmlTraits(IMGUIContainer_UxmlTraits const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4649 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::IMGUIContainer_UxmlTraits) == 0x88, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.IMGUIContainer/UITKScope
struct CORDL_TYPE IMGUIContainer_UITKScope {
public:
  // Declarations
  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Dispose, addr 0x728ddac, size 0xa4, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method .ctor, addr 0x728dcbc, size 0xf0, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr IMGUIContainer_UITKScope();

  // Ctor Parameters [CppParam { name: "wasUITK", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr IMGUIContainer_UITKScope(bool wasUITK) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4650 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Field wasUITK, offset: 0x0, size: 0x1, def value: None
  bool wasUITK;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_UITKScope, wasUITK) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::IMGUIContainer_UITKScope) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.IMGUIContainer/NotUITKScope
struct CORDL_TYPE IMGUIContainer_NotUITKScope {
public:
  // Declarations
  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Dispose, addr 0x728df3c, size 0xa4, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method .ctor, addr 0x728de50, size 0xec, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  // Ctor Parameters []
  // @brief default ctor
  constexpr IMGUIContainer_NotUITKScope();

  // Ctor Parameters [CppParam { name: "wasUITK", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr IMGUIContainer_NotUITKScope(bool wasUITK) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4651 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Field wasUITK, offset: 0x0, size: 0x1, def value: None
  bool wasUITK;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_NotUITKScope, wasUITK) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::IMGUIContainer_NotUITKScope) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.Color, UnityEngine.Matrix4x4
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.IMGUIContainer/GUIGlobals
struct CORDL_TYPE IMGUIContainer_GUIGlobals {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr IMGUIContainer_GUIGlobals();

  // Ctor Parameters [CppParam { name: "matrix", ty: "::UnityEngine::Matrix4x4", modifiers: "", def_value: None, comment: None }, CppParam { name: "color", ty: "::UnityEngine::Color", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "contentColor", ty: "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name: "backgroundColor", ty:
  // "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name: "enabled", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "changed", ty:
  // "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "displayIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "pixelsPerPoint", ty:
  // "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr IMGUIContainer_GUIGlobals(::UnityEngine::Matrix4x4 matrix, ::UnityEngine::Color color, ::UnityEngine::Color contentColor, ::UnityEngine::Color backgroundColor, bool enabled, bool changed,
                                      int32_t displayIndex, float_t pixelsPerPoint) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4652 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x7c };

  /// @brief Field matrix, offset: 0x0, size: 0x40, def value: None
  ::UnityEngine::Matrix4x4 matrix;

  /// @brief Field color, offset: 0x40, size: 0x10, def value: None
  ::UnityEngine::Color color;

  /// @brief Field contentColor, offset: 0x50, size: 0x10, def value: None
  ::UnityEngine::Color contentColor;

  /// @brief Field backgroundColor, offset: 0x60, size: 0x10, def value: None
  ::UnityEngine::Color backgroundColor;

  /// @brief Field enabled, offset: 0x70, size: 0x1, def value: None
  bool enabled;

  /// @brief Field changed, offset: 0x71, size: 0x1, def value: None
  bool changed;

  /// @brief Field displayIndex, offset: 0x74, size: 0x4, def value: None
  int32_t displayIndex;

  /// @brief Field pixelsPerPoint, offset: 0x78, size: 0x4, def value: None
  float_t pixelsPerPoint;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals, matrix) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals, color) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals, contentColor) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals, backgroundColor) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals, enabled) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals, changed) == 0x71, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals, displayIndex) == 0x74, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals, pixelsPerPoint) == 0x78, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals) == 0x7c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies Unity.Profiling.ProfilerMarker, UnityEngine.Matrix4x4, UnityEngine.Rect, UnityEngine.UIElements.BindingId, UnityEngine.UIElements.ContextType,
// UnityEngine.UIElements.IMGUIContainer::GUIGlobals, UnityEngine.UIElements.VisualElement
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.IMGUIContainer
class CORDL_TYPE IMGUIContainer : public ::UnityEngine::UIElements::VisualElement {
public:
  // Declarations
  using GUIGlobals = ::UnityEngine::UIElements::IMGUIContainer_GUIGlobals;

  using NotUITKScope = ::UnityEngine::UIElements::IMGUIContainer_NotUITKScope;

  using UITKScope = ::UnityEngine::UIElements::IMGUIContainer_UITKScope;

  using UxmlFactory = ::UnityEngine::UIElements::IMGUIContainer_UxmlFactory;

  using UxmlTraits = ::UnityEngine::UIElements::IMGUIContainer_UxmlTraits;

  /// @brief Field <focusOnlyIfHasFocusableControls>k__BackingField, offset 0x360, size 0x1
  __declspec(property(get = __cordl_internal_get__focusOnlyIfHasFocusableControls_k__BackingField,
                      put = __cordl_internal_set__focusOnlyIfHasFocusableControls_k__BackingField)) bool _focusOnlyIfHasFocusableControls_k__BackingField;

  /// @brief Field <lastWorldClip>k__BackingField, offset 0x2dc, size 0x10
  __declspec(property(get = __cordl_internal_get__lastWorldClip_k__BackingField, put = __cordl_internal_set__lastWorldClip_k__BackingField)) ::UnityEngine::Rect _lastWorldClip_k__BackingField;

  __declspec(property(get = get_cache)) ::UnityEngine::GUILayoutUtility_LayoutCache* cache;

  __declspec(property(get = get_canGrabFocus)) bool canGrabFocus;

  /// @brief [CreateProperty]
  __declspec(property(get = get_contextType, put = set_contextType)) ::UnityEngine::UIElements::ContextType contextType;

  /// @brief Field contextTypeProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_contextTypeProperty, put = setStaticF_contextTypeProperty)) ::UnityEngine::UIElements::BindingId contextTypeProperty;

  /// @brief [CreateProperty]
  __declspec(property(get = get_cullingEnabled, put = set_cullingEnabled)) bool cullingEnabled;

  /// @brief Field cullingEnabledProperty, offset 0xffffffff, size 0x98
  __declspec(property(get = getStaticF_cullingEnabledProperty, put = setStaticF_cullingEnabledProperty)) ::UnityEngine::UIElements::BindingId cullingEnabledProperty;

  /// @brief Field focusChangeDirection, offset 0x350, size 0x8
  __declspec(property(get = __cordl_internal_get_focusChangeDirection, put = __cordl_internal_set_focusChangeDirection)) ::UnityEngine::UIElements::FocusChangeDirection* focusChangeDirection;

  __declspec(property(get = get_focusOnlyIfHasFocusableControls)) bool focusOnlyIfHasFocusableControls;

  __declspec(property(get = get_guiState)) ::UnityEngine::ObjectGUIState* guiState;

  /// @brief Field hasFocusableControls, offset 0x358, size 0x1
  __declspec(property(get = __cordl_internal_get_hasFocusableControls, put = __cordl_internal_set_hasFocusableControls)) bool hasFocusableControls;

  /// @brief Field k_ImmediateCallbackMarker, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_ImmediateCallbackMarker, put = setStaticF_k_ImmediateCallbackMarker)) ::Unity::Profiling::ProfilerMarker k_ImmediateCallbackMarker;

  /// @brief Field k_OnGUIMarker, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_k_OnGUIMarker, put = setStaticF_k_OnGUIMarker)) ::Unity::Profiling::ProfilerMarker k_OnGUIMarker;

  __declspec(property(get = get_lastWorldClip, put = set_lastWorldClip)) ::UnityEngine::Rect lastWorldClip;

  __declspec(property(get = get_layoutMeasuredHeight)) float_t layoutMeasuredHeight;

  __declspec(property(get = get_layoutMeasuredWidth)) float_t layoutMeasuredWidth;

  /// @brief Field lostFocus, offset 0x34c, size 0x1
  __declspec(property(get = __cordl_internal_get_lostFocus, put = __cordl_internal_set_lostFocus)) bool lostFocus;

  /// @brief Field m_Cache, offset 0x2f0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Cache, put = __cordl_internal_set_m_Cache)) ::UnityEngine::GUILayoutUtility_LayoutCache* m_Cache;

  /// @brief Field m_CachedClippingRect, offset 0x2f8, size 0x10
  __declspec(property(get = __cordl_internal_get_m_CachedClippingRect, put = __cordl_internal_set_m_CachedClippingRect)) ::UnityEngine::Rect m_CachedClippingRect;

  /// @brief Field m_CachedTransform, offset 0x308, size 0x40
  __declspec(property(get = __cordl_internal_get_m_CachedTransform, put = __cordl_internal_set_m_CachedTransform)) ::UnityEngine::Matrix4x4 m_CachedTransform;

  /// @brief Field m_ContextType, offset 0x348, size 0x4
  __declspec(property(get = __cordl_internal_get_m_ContextType, put = __cordl_internal_set_m_ContextType)) ::UnityEngine::UIElements::ContextType m_ContextType;

  /// @brief Field m_CullingEnabled, offset 0x2ec, size 0x1
  __declspec(property(get = __cordl_internal_get_m_CullingEnabled, put = __cordl_internal_set_m_CullingEnabled)) bool m_CullingEnabled;

  /// @brief Field m_GUIGlobals, offset 0x364, size 0x7c
  __declspec(property(get = __cordl_internal_get_m_GUIGlobals, put = __cordl_internal_set_m_GUIGlobals)) ::UnityEngine::UIElements::IMGUIContainer_GUIGlobals m_GUIGlobals;

  /// @brief Field m_IsFocusDelegated, offset 0x2ed, size 0x1
  __declspec(property(get = __cordl_internal_get_m_IsFocusDelegated, put = __cordl_internal_set_m_IsFocusDelegated)) bool m_IsFocusDelegated;

  /// @brief Field m_ObjectGUIState, offset 0x2d0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ObjectGUIState, put = __cordl_internal_set_m_ObjectGUIState)) ::UnityEngine::ObjectGUIState* m_ObjectGUIState;

  /// @brief Field m_OnGUIHandler, offset 0x2c8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_OnGUIHandler, put = __cordl_internal_set_m_OnGUIHandler)) ::System::Action* m_OnGUIHandler;

  /// @brief Field m_RefreshCachedLayout, offset 0x2ee, size 0x1
  __declspec(property(get = __cordl_internal_get_m_RefreshCachedLayout, put = __cordl_internal_set_m_RefreshCachedLayout)) bool m_RefreshCachedLayout;

  /// @brief Field newKeyboardFocusControlID, offset 0x35c, size 0x4
  __declspec(property(get = __cordl_internal_get_newKeyboardFocusControlID, put = __cordl_internal_set_newKeyboardFocusControlID)) int32_t newKeyboardFocusControlID;

  __declspec(property(get = get_onGUIHandler, put = set_onGUIHandler)) ::System::Action* onGUIHandler;

  /// @brief Field receivedFocus, offset 0x34d, size 0x1
  __declspec(property(get = __cordl_internal_get_receivedFocus, put = __cordl_internal_set_receivedFocus)) bool receivedFocus;

  /// @brief Field s_CurrentEvent, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_CurrentEvent, put = setStaticF_s_CurrentEvent)) ::UnityEngine::Event* s_CurrentEvent;

  /// @brief Field s_DefaultMeasureEvent, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_DefaultMeasureEvent, put = setStaticF_s_DefaultMeasureEvent)) ::UnityEngine::Event* s_DefaultMeasureEvent;

  /// @brief Field s_MeasureEvent, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_MeasureEvent, put = setStaticF_s_MeasureEvent)) ::UnityEngine::Event* s_MeasureEvent;

  /// @brief Field useOwnerObjectGUIState, offset 0x2d8, size 0x1
  __declspec(property(get = __cordl_internal_get_useOwnerObjectGUIState, put = __cordl_internal_set_useOwnerObjectGUIState)) bool useOwnerObjectGUIState;

  /// @brief Field ussClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ussClassName, put = setStaticF_ussClassName)) ::StringW ussClassName;

  /// @brief Field ussFoldoutChildDepthClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ussFoldoutChildDepthClassName, put = setStaticF_ussFoldoutChildDepthClassName)) ::StringW ussFoldoutChildDepthClassName;

  /// @brief Field ussFoldoutChildDepthClassNames, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ussFoldoutChildDepthClassNames,
                      put = setStaticF_ussFoldoutChildDepthClassNames)) ::System::Collections::Generic::List_1<::StringW>* ussFoldoutChildDepthClassNames;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x727725c, size 0x74, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Dispose, addr 0x72772d0, size 0x18, virtual true, abstract: false, final false
  inline void Dispose(bool disposeManaged);

  /// @brief Method DoIMGUIRepaint, addr 0x7275398, size 0x414, virtual false, abstract: false, final false
  inline void DoIMGUIRepaint();

  /// @brief Method DoMeasure, addr 0x7276e90, size 0x3cc, virtual true, abstract: false, final false
  inline ::UnityEngine::Vector2 DoMeasure(float_t desiredWidth, ::UnityEngine::UIElements::VisualElement_MeasureMode widthMode, float_t desiredHeight,
                                          ::UnityEngine::UIElements::VisualElement_MeasureMode heightMode);

  /// @brief Method DoOnGUI, addr 0x72742c4, size 0x10a8, virtual false, abstract: false, final false
  inline void DoOnGUI(::UnityEngine::Event* evt, ::UnityEngine::Matrix4x4 parentTransform, ::UnityEngine::Rect clippingRect, bool isComputingLayout, ::UnityEngine::Rect layoutSize,
                      ::System::Action* onGUIHandler, bool canAffectFocus);

  /// @brief Method GetCurrentClipRect, addr 0x72765a8, size 0xc4, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect GetCurrentClipRect();

  /// @brief Method GetCurrentTransformAndClip, addr 0x7276738, size 0x100, virtual false, abstract: false, final false
  static inline void GetCurrentTransformAndClip(::UnityEngine::UIElements::IMGUIContainer* container, ::UnityEngine::Event* evt, ::by_ref<::UnityEngine::Matrix4x4> transform,
                                                ::by_ref<::UnityEngine::Rect> clipRect);

  /// [EventInterest(new[] { typeof(UnityEngine.UIElements.NavigationMoveEvent), typeof(UnityEngine.UIElements.NavigationSubmitEvent), typeof(UnityEngine.UIElements.NavigationCancelEvent),
  /// typeof(UnityEngine.UIElements.BlurEvent), typeof(UnityEngine.UIElements.FocusEvent), typeof(UnityEngine.UIElements.DetachFromPanelEvent), typeof(UnityEngine.UIElements.AttachToPanelEvent) })]
  /// [EventInterest((UnityEngine.UIElements.EventInterestOptionsInternal)426094)]
  /// @brief Method HandleEventBubbleUp, addr 0x7276844, size 0x4cc, virtual true, abstract: false, final false
  inline void HandleEventBubbleUp(::UnityEngine::UIElements::EventBase* evt);

  /// [EventInterest((UnityEngine.UIElements.EventInterestOptionsInternal)426094)]
  /// [EventInterest(new[] { typeof(UnityEngine.UIElements.NavigationMoveEvent), typeof(UnityEngine.UIElements.NavigationSubmitEvent), typeof(UnityEngine.UIElements.NavigationCancelEvent),
  /// typeof(UnityEngine.UIElements.BlurEvent), typeof(UnityEngine.UIElements.FocusEvent), typeof(UnityEngine.UIElements.DetachFromPanelEvent), typeof(UnityEngine.UIElements.AttachToPanelEvent) })]
  /// @brief Method HandleEventBubbleUpDisabled, addr 0x7276838, size 0xc, virtual true, abstract: false, final false
  inline void HandleEventBubbleUpDisabled(::UnityEngine::UIElements::EventBase* evt);

  /// @brief Method HandleIMGUIEvent, addr 0x7275fc4, size 0xc, virtual false, abstract: false, final false
  inline bool HandleIMGUIEvent(::UnityEngine::Event* e, bool canAffectFocus);

  /// @brief Method HandleIMGUIEvent, addr 0x727666c, size 0xcc, virtual false, abstract: false, final false
  inline bool HandleIMGUIEvent(::UnityEngine::Event* e, ::System::Action* onGUIHandler, bool canAffectFocus);

  /// @brief Method HandleIMGUIEvent, addr 0x72757ac, size 0x468, virtual false, abstract: false, final false
  inline bool HandleIMGUIEvent(::UnityEngine::Event* e, ::UnityEngine::Matrix4x4 worldTransform, ::UnityEngine::Rect clippingRect, ::System::Action* onGUIHandler, bool canAffectFocus);

  /// @brief Method IsContainerCapturingTheMouse, addr 0x7275fd0, size 0x118, virtual false, abstract: false, final false
  inline bool IsContainerCapturingTheMouse();

  /// @brief Method IsDockAreaMouseUp, addr 0x72764d4, size 0xd4, virtual false, abstract: false, final false
  static inline bool IsDockAreaMouseUp(::UnityEngine::UIElements::EventBase* evt);

  /// @brief Method IsEventInsideLocalWindow, addr 0x727631c, size 0x1b8, virtual false, abstract: false, final false
  inline bool IsEventInsideLocalWindow(::UnityEngine::UIElements::EventBase* evt);

  /// @brief Method IsLocalEvent, addr 0x72760e8, size 0x234, virtual false, abstract: false, final false
  inline bool IsLocalEvent(::UnityEngine::UIElements::EventBase* evt);

  /// @brief Method MarkDirtyLayout, addr 0x727536c, size 0x2c, virtual false, abstract: false, final false
  inline void MarkDirtyLayout();

  static inline ::UnityEngine::UIElements::IMGUIContainer* New_ctor();

  static inline ::UnityEngine::UIElements::IMGUIContainer* New_ctor(::System::Action* onGUIHandler);

  /// @brief Method OnGenerateVisualContent, addr 0x7273d8c, size 0x19c, virtual false, abstract: false, final false
  inline void OnGenerateVisualContent(Il2CppObject* mgc);

  /// @brief Method RestoreGlobals, addr 0x72740d4, size 0x1f0, virtual false, abstract: false, final false
  inline void RestoreGlobals();

  /// @brief Method SaveGlobals, addr 0x7273f28, size 0x1ac, virtual false, abstract: false, final false
  inline void SaveGlobals();

  /// @brief Method SendEventToIMGUI, addr 0x7275c14, size 0x26c, virtual false, abstract: false, final false
  inline bool SendEventToIMGUI(::UnityEngine::UIElements::EventBase* evt, bool canAffectFocus, bool verifyBounds);

  /// @brief Method SendEventToIMGUIRaw, addr 0x7275e80, size 0xa4, virtual false, abstract: false, final false
  inline bool SendEventToIMGUIRaw(::UnityEngine::UIElements::EventBase* evt, bool canAffectFocus, bool verifyBounds);

  /// @brief Method SetFoldoutDepthClass, addr 0x7276d10, size 0x180, virtual false, abstract: false, final false
  inline void SetFoldoutDepthClass();

  /// @brief Method VerifyBounds, addr 0x7275f24, size 0xa0, virtual false, abstract: false, final false
  inline bool VerifyBounds(::UnityEngine::UIElements::EventBase* evt);

  /// [CompilerGenerated]
  /// @brief Method <DoOnGUI>b__61_0, addr 0x72772e8, size 0x24, virtual false, abstract: false, final false
  inline void _DoOnGUI_b__61_0();

  constexpr bool const& __cordl_internal_get__focusOnlyIfHasFocusableControls_k__BackingField() const;

  constexpr bool& __cordl_internal_get__focusOnlyIfHasFocusableControls_k__BackingField();

  constexpr ::UnityEngine::Rect const& __cordl_internal_get__lastWorldClip_k__BackingField() const;

  constexpr ::UnityEngine::Rect& __cordl_internal_get__lastWorldClip_k__BackingField();

  constexpr ::UnityEngine::UIElements::FocusChangeDirection* const& __cordl_internal_get_focusChangeDirection() const;

  constexpr ::UnityEngine::UIElements::FocusChangeDirection*& __cordl_internal_get_focusChangeDirection();

  constexpr bool const& __cordl_internal_get_hasFocusableControls() const;

  constexpr bool& __cordl_internal_get_hasFocusableControls();

  constexpr bool const& __cordl_internal_get_lostFocus() const;

  constexpr bool& __cordl_internal_get_lostFocus();

  constexpr ::UnityEngine::GUILayoutUtility_LayoutCache* const& __cordl_internal_get_m_Cache() const;

  constexpr ::UnityEngine::GUILayoutUtility_LayoutCache*& __cordl_internal_get_m_Cache();

  constexpr ::UnityEngine::Rect const& __cordl_internal_get_m_CachedClippingRect() const;

  constexpr ::UnityEngine::Rect& __cordl_internal_get_m_CachedClippingRect();

  constexpr ::UnityEngine::Matrix4x4 const& __cordl_internal_get_m_CachedTransform() const;

  constexpr ::UnityEngine::Matrix4x4& __cordl_internal_get_m_CachedTransform();

  constexpr ::UnityEngine::UIElements::ContextType const& __cordl_internal_get_m_ContextType() const;

  constexpr ::UnityEngine::UIElements::ContextType& __cordl_internal_get_m_ContextType();

  constexpr bool const& __cordl_internal_get_m_CullingEnabled() const;

  constexpr bool& __cordl_internal_get_m_CullingEnabled();

  constexpr ::UnityEngine::UIElements::IMGUIContainer_GUIGlobals const& __cordl_internal_get_m_GUIGlobals() const;

  constexpr ::UnityEngine::UIElements::IMGUIContainer_GUIGlobals& __cordl_internal_get_m_GUIGlobals();

  constexpr bool const& __cordl_internal_get_m_IsFocusDelegated() const;

  constexpr bool& __cordl_internal_get_m_IsFocusDelegated();

  constexpr ::UnityEngine::ObjectGUIState* const& __cordl_internal_get_m_ObjectGUIState() const;

  constexpr ::UnityEngine::ObjectGUIState*& __cordl_internal_get_m_ObjectGUIState();

  constexpr ::System::Action* const& __cordl_internal_get_m_OnGUIHandler() const;

  constexpr ::System::Action*& __cordl_internal_get_m_OnGUIHandler();

  constexpr bool const& __cordl_internal_get_m_RefreshCachedLayout() const;

  constexpr bool& __cordl_internal_get_m_RefreshCachedLayout();

  constexpr int32_t const& __cordl_internal_get_newKeyboardFocusControlID() const;

  constexpr int32_t& __cordl_internal_get_newKeyboardFocusControlID();

  constexpr bool const& __cordl_internal_get_receivedFocus() const;

  constexpr bool& __cordl_internal_get_receivedFocus();

  constexpr bool const& __cordl_internal_get_useOwnerObjectGUIState() const;

  constexpr bool& __cordl_internal_get_useOwnerObjectGUIState();

  constexpr void __cordl_internal_set__focusOnlyIfHasFocusableControls_k__BackingField(bool value);

  constexpr void __cordl_internal_set__lastWorldClip_k__BackingField(::UnityEngine::Rect value);

  constexpr void __cordl_internal_set_focusChangeDirection(::UnityEngine::UIElements::FocusChangeDirection* value);

  constexpr void __cordl_internal_set_hasFocusableControls(bool value);

  constexpr void __cordl_internal_set_lostFocus(bool value);

  constexpr void __cordl_internal_set_m_Cache(::UnityEngine::GUILayoutUtility_LayoutCache* value);

  constexpr void __cordl_internal_set_m_CachedClippingRect(::UnityEngine::Rect value);

  constexpr void __cordl_internal_set_m_CachedTransform(::UnityEngine::Matrix4x4 value);

  constexpr void __cordl_internal_set_m_ContextType(::UnityEngine::UIElements::ContextType value);

  constexpr void __cordl_internal_set_m_CullingEnabled(bool value);

  constexpr void __cordl_internal_set_m_GUIGlobals(::UnityEngine::UIElements::IMGUIContainer_GUIGlobals value);

  constexpr void __cordl_internal_set_m_IsFocusDelegated(bool value);

  constexpr void __cordl_internal_set_m_ObjectGUIState(::UnityEngine::ObjectGUIState* value);

  constexpr void __cordl_internal_set_m_OnGUIHandler(::System::Action* value);

  constexpr void __cordl_internal_set_m_RefreshCachedLayout(bool value);

  constexpr void __cordl_internal_set_newKeyboardFocusControlID(int32_t value);

  constexpr void __cordl_internal_set_receivedFocus(bool value);

  constexpr void __cordl_internal_set_useOwnerObjectGUIState(bool value);

  /// @brief Method .ctor, addr 0x7273abc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x7273ac4, size 0x2c8, virtual false, abstract: false, final false
  inline void _ctor(::System::Action* onGUIHandler);

  static inline ::UnityEngine::UIElements::BindingId getStaticF_contextTypeProperty();

  static inline ::UnityEngine::UIElements::BindingId getStaticF_cullingEnabledProperty();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_k_ImmediateCallbackMarker();

  static inline ::Unity::Profiling::ProfilerMarker getStaticF_k_OnGUIMarker();

  static inline ::UnityEngine::Event* getStaticF_s_CurrentEvent();

  static inline ::UnityEngine::Event* getStaticF_s_DefaultMeasureEvent();

  static inline ::UnityEngine::Event* getStaticF_s_MeasureEvent();

  static inline ::StringW getStaticF_ussClassName();

  static inline ::StringW getStaticF_ussFoldoutChildDepthClassName();

  static inline ::System::Collections::Generic::List_1<::StringW>* getStaticF_ussFoldoutChildDepthClassNames();

  /// @brief Method get_cache, addr 0x727339c, size 0x6c, virtual false, abstract: false, final false
  inline ::UnityEngine::GUILayoutUtility_LayoutCache* get_cache();

  /// @brief Method get_canGrabFocus, addr 0x72734fc, size 0x20, virtual true, abstract: false, final false
  inline bool get_canGrabFocus();

  /// @brief Method get_contextType, addr 0x7273458, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::ContextType get_contextType();

  /// @brief Method get_cullingEnabled, addr 0x72732e4, size 0x8, virtual false, abstract: false, final false
  inline bool get_cullingEnabled();

  /// [CompilerGenerated]
  /// @brief Method get_focusOnlyIfHasFocusableControls, addr 0x72734f4, size 0x8, virtual false, abstract: false, final false
  inline bool get_focusOnlyIfHasFocusableControls();

  /// @brief Method get_guiState, addr 0x72731dc, size 0xe0, virtual false, abstract: false, final false
  inline ::UnityEngine::ObjectGUIState* get_guiState();

  /// [CompilerGenerated]
  /// @brief Method get_lastWorldClip, addr 0x72732bc, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect get_lastWorldClip();

  /// @brief Method get_layoutMeasuredHeight, addr 0x7273430, size 0x28, virtual false, abstract: false, final false
  inline float_t get_layoutMeasuredHeight();

  /// @brief Method get_layoutMeasuredWidth, addr 0x7273408, size 0x28, virtual false, abstract: false, final false
  inline float_t get_layoutMeasuredWidth();

  /// @brief Method get_onGUIHandler, addr 0x7273140, size 0x8, virtual false, abstract: false, final false
  inline ::System::Action* get_onGUIHandler();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  static inline void setStaticF_contextTypeProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_cullingEnabledProperty(::UnityEngine::UIElements::BindingId value);

  static inline void setStaticF_k_ImmediateCallbackMarker(::Unity::Profiling::ProfilerMarker value);

  static inline void setStaticF_k_OnGUIMarker(::Unity::Profiling::ProfilerMarker value);

  static inline void setStaticF_s_CurrentEvent(::UnityEngine::Event* value);

  static inline void setStaticF_s_DefaultMeasureEvent(::UnityEngine::Event* value);

  static inline void setStaticF_s_MeasureEvent(::UnityEngine::Event* value);

  static inline void setStaticF_ussClassName(::StringW value);

  static inline void setStaticF_ussFoldoutChildDepthClassName(::StringW value);

  static inline void setStaticF_ussFoldoutChildDepthClassNames(::System::Collections::Generic::List_1<::StringW>* value);

  /// @brief Method set_contextType, addr 0x7273460, size 0x94, virtual false, abstract: false, final false
  inline void set_contextType(::UnityEngine::UIElements::ContextType value);

  /// @brief Method set_cullingEnabled, addr 0x72732ec, size 0xb0, virtual false, abstract: false, final false
  inline void set_cullingEnabled(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_lastWorldClip, addr 0x72732d0, size 0x14, virtual false, abstract: false, final false
  inline void set_lastWorldClip(::UnityEngine::Rect value);

  /// @brief Method set_onGUIHandler, addr 0x7273148, size 0x94, virtual false, abstract: false, final false
  inline void set_onGUIHandler(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IMGUIContainer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IMGUIContainer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IMGUIContainer(IMGUIContainer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IMGUIContainer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IMGUIContainer(IMGUIContainer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4653 };

  /// @brief Field m_OnGUIHandler, offset: 0x2c8, size: 0x8, def value: None
  ::System::Action* ___m_OnGUIHandler;

  /// @brief Field m_ObjectGUIState, offset: 0x2d0, size: 0x8, def value: None
  ::UnityEngine::ObjectGUIState* ___m_ObjectGUIState;

  /// @brief Field useOwnerObjectGUIState, offset: 0x2d8, size: 0x1, def value: None
  bool ___useOwnerObjectGUIState;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <lastWorldClip>k__BackingField, offset: 0x2dc, size: 0x10, def value: None
  ::UnityEngine::Rect ____lastWorldClip_k__BackingField;

  /// @brief Field m_CullingEnabled, offset: 0x2ec, size: 0x1, def value: None
  bool ___m_CullingEnabled;

  /// @brief Field m_IsFocusDelegated, offset: 0x2ed, size: 0x1, def value: None
  bool ___m_IsFocusDelegated;

  /// @brief Field m_RefreshCachedLayout, offset: 0x2ee, size: 0x1, def value: None
  bool ___m_RefreshCachedLayout;

  /// @brief Field m_Cache, offset: 0x2f0, size: 0x8, def value: None
  ::UnityEngine::GUILayoutUtility_LayoutCache* ___m_Cache;

  /// @brief Field m_CachedClippingRect, offset: 0x2f8, size: 0x10, def value: None
  ::UnityEngine::Rect ___m_CachedClippingRect;

  /// @brief Field m_CachedTransform, offset: 0x308, size: 0x40, def value: None
  ::UnityEngine::Matrix4x4 ___m_CachedTransform;

  /// @brief Field m_ContextType, offset: 0x348, size: 0x4, def value: None
  ::UnityEngine::UIElements::ContextType ___m_ContextType;

  /// @brief Field lostFocus, offset: 0x34c, size: 0x1, def value: None
  bool ___lostFocus;

  /// @brief Field receivedFocus, offset: 0x34d, size: 0x1, def value: None
  bool ___receivedFocus;

  /// @brief Field focusChangeDirection, offset: 0x350, size: 0x8, def value: None
  ::UnityEngine::UIElements::FocusChangeDirection* ___focusChangeDirection;

  /// @brief Field hasFocusableControls, offset: 0x358, size: 0x1, def value: None
  bool ___hasFocusableControls;

  /// @brief Field newKeyboardFocusControlID, offset: 0x35c, size: 0x4, def value: None
  int32_t ___newKeyboardFocusControlID;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <focusOnlyIfHasFocusableControls>k__BackingField, offset: 0x360, size: 0x1, def value: None
  bool ____focusOnlyIfHasFocusableControls_k__BackingField;

  /// @brief Field m_GUIGlobals, offset: 0x364, size: 0x7c, def value: None
  ::UnityEngine::UIElements::IMGUIContainer_GUIGlobals ___m_GUIGlobals;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_OnGUIHandler) == 0x2c8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_ObjectGUIState) == 0x2d0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___useOwnerObjectGUIState) == 0x2d8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ____lastWorldClip_k__BackingField) == 0x2dc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_CullingEnabled) == 0x2ec, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_IsFocusDelegated) == 0x2ed, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_RefreshCachedLayout) == 0x2ee, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_Cache) == 0x2f0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_CachedClippingRect) == 0x2f8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_CachedTransform) == 0x308, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_ContextType) == 0x348, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___lostFocus) == 0x34c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___receivedFocus) == 0x34d, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___focusChangeDirection) == 0x350, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___hasFocusableControls) == 0x358, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___newKeyboardFocusControlID) == 0x35c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ____focusOnlyIfHasFocusableControls_k__BackingField) == 0x360, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::IMGUIContainer, ___m_GUIGlobals) == 0x364, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::IMGUIContainer) == 0x3e0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
