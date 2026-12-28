#pragma once
// IWYU pragma private; include "UnityEngine/UI/RectMask2D.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/EventSystems/zzzz__UIBehaviour_def.hpp"
#include "UnityEngine/zzzz__Rect_def.hpp"
#include "UnityEngine/zzzz__Vector2Int_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "UnityEngine/zzzz__Vector4_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(RectMask2D)
namespace System::Collections::Generic {
template <typename T> class HashSet_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::UI {
class IClippable;
}
namespace UnityEngine::UI {
class IClipper;
}
namespace UnityEngine::UI {
class MaskableGraphic;
}
namespace UnityEngine::UI {
class RectangularVertexClipper;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
class Canvas;
}
namespace UnityEngine {
class ICanvasRaycastFilter;
}
namespace UnityEngine {
class RectTransform;
}
namespace UnityEngine {
struct Rect;
}
namespace UnityEngine {
struct Vector2Int;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector4;
}
// Forward declare root types
namespace UnityEngine::UI {
class RectMask2D;
}
// Write type traits
MARK_REF_T(::UnityEngine::UI::RectMask2D*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::RectMask2D*, "UnityEngine.UI", "RectMask2D");
// [AddComponentMenu("UI (Canvas)/Rect Mask 2D", 14)]
// [ExecuteAlways]
// [DisallowMultipleComponent]
// [RequireComponent(typeof(UnityEngine.RectTransform))]
// Dependencies UnityEngine.EventSystems.UIBehaviour, UnityEngine.Rect, UnityEngine.Vector2Int, UnityEngine.Vector3, UnityEngine.Vector4
namespace UnityEngine::UI {
// Is value type: false
// CS Name: UnityEngine.UI.RectMask2D
class CORDL_TYPE RectMask2D : public ::UnityEngine::EventSystems::UIBehaviour {
public:
  // Declarations
  __declspec(property(get = get_Canvas)) ::UnityW<::UnityEngine::Canvas> Canvas;

  __declspec(property(get = get_canvasRect)) ::UnityEngine::Rect canvasRect;

  /// @brief Field m_Canvas, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Canvas, put = __cordl_internal_set_m_Canvas)) ::UnityW<::UnityEngine::Canvas> m_Canvas;

  /// @brief Field m_ClipTargets, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ClipTargets, put = __cordl_internal_set_m_ClipTargets)) ::System::Collections::Generic::HashSet_1<::UnityEngine::UI::IClippable*>* m_ClipTargets;

  /// @brief Field m_Clippers, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Clippers, put = __cordl_internal_set_m_Clippers)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UI::RectMask2D>>* m_Clippers;

  /// @brief Field m_Corners, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Corners, put = __cordl_internal_set_m_Corners)) ::ArrayW<::UnityEngine::Vector3> m_Corners;

  /// @brief Field m_ForceClip, offset 0x60, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ForceClip, put = __cordl_internal_set_m_ForceClip)) bool m_ForceClip;

  /// @brief Field m_LastClipRectCanvasSpace, offset 0x50, size 0x10
  __declspec(property(get = __cordl_internal_get_m_LastClipRectCanvasSpace, put = __cordl_internal_set_m_LastClipRectCanvasSpace)) ::UnityEngine::Rect m_LastClipRectCanvasSpace;

  /// @brief Field m_MaskableTargets, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_MaskableTargets,
                      put = __cordl_internal_set_m_MaskableTargets)) ::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::UI::MaskableGraphic>>* m_MaskableTargets;

  /// @brief Field m_Padding, offset 0x64, size 0x10
  __declspec(property(get = __cordl_internal_get_m_Padding, put = __cordl_internal_set_m_Padding)) ::UnityEngine::Vector4 m_Padding;

  /// @brief Field m_RectTransform, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_RectTransform, put = __cordl_internal_set_m_RectTransform)) ::UnityW<::UnityEngine::RectTransform> m_RectTransform;

  /// @brief Field m_ShouldRecalculateClipRects, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ShouldRecalculateClipRects, put = __cordl_internal_set_m_ShouldRecalculateClipRects)) bool m_ShouldRecalculateClipRects;

  /// @brief Field m_Softness, offset 0x74, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Softness, put = __cordl_internal_set_m_Softness)) ::UnityEngine::Vector2Int m_Softness;

  /// @brief Field m_VertexClipper, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_VertexClipper, put = __cordl_internal_set_m_VertexClipper)) ::UnityEngine::UI::RectangularVertexClipper* m_VertexClipper;

  __declspec(property(get = get_padding, put = set_padding)) ::UnityEngine::Vector4 padding;

  __declspec(property(get = get_rectTransform)) ::UnityW<::UnityEngine::RectTransform> rectTransform;

  __declspec(property(get = get_rootCanvasRect)) ::UnityEngine::Rect rootCanvasRect;

  __declspec(property(get = get_softness, put = set_softness)) ::UnityEngine::Vector2Int softness;

  /// @brief Convert operator to "::UnityEngine::ICanvasRaycastFilter"
  constexpr operator ::UnityEngine::ICanvasRaycastFilter*() noexcept;

  /// @brief Convert operator to "::UnityEngine::UI::IClipper"
  constexpr operator ::UnityEngine::UI::IClipper*() noexcept;

  /// @brief Method AddClippable, addr 0x72c167c, size 0x13c, virtual false, abstract: false, final false
  inline void AddClippable(::UnityEngine::UI::IClippable* clippable);

  /// @brief Method IsRaycastLocationValid, addr 0x72c0b44, size 0xec, virtual true, abstract: false, final false
  inline bool IsRaycastLocationValid(::UnityEngine::Vector2 sp, ::UnityEngine::Camera* eventCamera);

  static inline ::UnityEngine::UI::RectMask2D* New_ctor();

  /// @brief Method OnCanvasHierarchyChanged, addr 0x72c1980, size 0x10, virtual true, abstract: false, final false
  inline void OnCanvasHierarchyChanged();

  /// @brief Method OnDestroy, addr 0x72c0b3c, size 0x8, virtual true, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method OnDisable, addr 0x72c0a68, size 0xd4, virtual true, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x72c0a40, size 0x28, virtual true, abstract: false, final false
  inline void OnEnable();

  /// @brief Method OnTransformParentChanged, addr 0x72c1970, size 0x10, virtual true, abstract: false, final false
  inline void OnTransformParentChanged();

  /// @brief Method PerformClipping, addr 0x72c0d2c, size 0x6e4, virtual true, abstract: false, final false
  inline void PerformClipping();

  /// @brief Method RemoveClippable, addr 0x72c17b8, size 0x1b8, virtual false, abstract: false, final false
  inline void RemoveClippable(::UnityEngine::UI::IClippable* clippable);

  /// @brief Method UpdateClipSoftness, addr 0x72c1410, size 0x26c, virtual true, abstract: false, final false
  inline void UpdateClipSoftness();

  constexpr ::UnityW<::UnityEngine::Canvas> const& __cordl_internal_get_m_Canvas() const;

  constexpr ::UnityW<::UnityEngine::Canvas>& __cordl_internal_get_m_Canvas();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UI::IClippable*>* const& __cordl_internal_get_m_ClipTargets() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UI::IClippable*>*& __cordl_internal_get_m_ClipTargets();

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UI::RectMask2D>>* const& __cordl_internal_get_m_Clippers() const;

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UI::RectMask2D>>*& __cordl_internal_get_m_Clippers();

  constexpr ::ArrayW<::UnityEngine::Vector3> const& __cordl_internal_get_m_Corners() const;

  constexpr ::ArrayW<::UnityEngine::Vector3>& __cordl_internal_get_m_Corners();

  constexpr bool const& __cordl_internal_get_m_ForceClip() const;

  constexpr bool& __cordl_internal_get_m_ForceClip();

  constexpr ::UnityEngine::Rect const& __cordl_internal_get_m_LastClipRectCanvasSpace() const;

  constexpr ::UnityEngine::Rect& __cordl_internal_get_m_LastClipRectCanvasSpace();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::UI::MaskableGraphic>>* const& __cordl_internal_get_m_MaskableTargets() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::UI::MaskableGraphic>>*& __cordl_internal_get_m_MaskableTargets();

  constexpr ::UnityEngine::Vector4 const& __cordl_internal_get_m_Padding() const;

  constexpr ::UnityEngine::Vector4& __cordl_internal_get_m_Padding();

  constexpr ::UnityW<::UnityEngine::RectTransform> const& __cordl_internal_get_m_RectTransform() const;

  constexpr ::UnityW<::UnityEngine::RectTransform>& __cordl_internal_get_m_RectTransform();

  constexpr bool const& __cordl_internal_get_m_ShouldRecalculateClipRects() const;

  constexpr bool& __cordl_internal_get_m_ShouldRecalculateClipRects();

  constexpr ::UnityEngine::Vector2Int const& __cordl_internal_get_m_Softness() const;

  constexpr ::UnityEngine::Vector2Int& __cordl_internal_get_m_Softness();

  constexpr ::UnityEngine::UI::RectangularVertexClipper* const& __cordl_internal_get_m_VertexClipper() const;

  constexpr ::UnityEngine::UI::RectangularVertexClipper*& __cordl_internal_get_m_VertexClipper();

  constexpr void __cordl_internal_set_m_Canvas(::UnityW<::UnityEngine::Canvas> value);

  constexpr void __cordl_internal_set_m_ClipTargets(::System::Collections::Generic::HashSet_1<::UnityEngine::UI::IClippable*>* value);

  constexpr void __cordl_internal_set_m_Clippers(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UI::RectMask2D>>* value);

  constexpr void __cordl_internal_set_m_Corners(::ArrayW<::UnityEngine::Vector3> value);

  constexpr void __cordl_internal_set_m_ForceClip(bool value);

  constexpr void __cordl_internal_set_m_LastClipRectCanvasSpace(::UnityEngine::Rect value);

  constexpr void __cordl_internal_set_m_MaskableTargets(::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::UI::MaskableGraphic>>* value);

  constexpr void __cordl_internal_set_m_Padding(::UnityEngine::Vector4 value);

  constexpr void __cordl_internal_set_m_RectTransform(::UnityW<::UnityEngine::RectTransform> value);

  constexpr void __cordl_internal_set_m_ShouldRecalculateClipRects(bool value);

  constexpr void __cordl_internal_set_m_Softness(::UnityEngine::Vector2Int value);

  constexpr void __cordl_internal_set_m_VertexClipper(::UnityEngine::UI::RectangularVertexClipper* value);

  /// @brief Method .ctor, addr 0x72c08dc, size 0x164, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Canvas, addr 0x72c06b8, size 0x184, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Canvas> get_Canvas();

  /// @brief Method get_canvasRect, addr 0x72c083c, size 0x44, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect get_canvasRect();

  /// @brief Method get_padding, addr 0x72c0674, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector4 get_padding();

  /// @brief Method get_rectTransform, addr 0x72c0880, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::RectTransform> get_rectTransform();

  /// @brief Method get_rootCanvasRect, addr 0x72c0c30, size 0xfc, virtual false, abstract: false, final false
  inline ::UnityEngine::Rect get_rootCanvasRect();

  /// @brief Method get_softness, addr 0x72c0690, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2Int get_softness();

  /// @brief Convert to "::UnityEngine::ICanvasRaycastFilter"
  constexpr ::UnityEngine::ICanvasRaycastFilter* i___UnityEngine__ICanvasRaycastFilter() noexcept;

  /// @brief Convert to "::UnityEngine::UI::IClipper"
  constexpr ::UnityEngine::UI::IClipper* i___UnityEngine__UI__IClipper() noexcept;

  /// @brief Method set_padding, addr 0x72c0680, size 0x10, virtual false, abstract: false, final false
  inline void set_padding(::UnityEngine::Vector4 value);

  /// @brief Method set_softness, addr 0x72c0698, size 0x20, virtual false, abstract: false, final false
  inline void set_softness(::UnityEngine::Vector2Int value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RectMask2D();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RectMask2D", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RectMask2D(RectMask2D&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RectMask2D", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RectMask2D(RectMask2D const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18023 };

  /// @brief Field m_VertexClipper, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::UI::RectangularVertexClipper* ___m_VertexClipper;

  /// @brief Field m_RectTransform, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RectTransform> ___m_RectTransform;

  /// @brief Field m_MaskableTargets, offset: 0x30, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::UI::MaskableGraphic>>* ___m_MaskableTargets;

  /// @brief Field m_ClipTargets, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityEngine::UI::IClippable*>* ___m_ClipTargets;

  /// @brief Field m_ShouldRecalculateClipRects, offset: 0x40, size: 0x1, def value: None
  bool ___m_ShouldRecalculateClipRects;

  /// @brief Field m_Clippers, offset: 0x48, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::UI::RectMask2D>>* ___m_Clippers;

  /// @brief Field m_LastClipRectCanvasSpace, offset: 0x50, size: 0x10, def value: None
  ::UnityEngine::Rect ___m_LastClipRectCanvasSpace;

  /// @brief Field m_ForceClip, offset: 0x60, size: 0x1, def value: None
  bool ___m_ForceClip;

  /// [SerializeField]
  /// @brief Field m_Padding, offset: 0x64, size: 0x10, def value: None
  ::UnityEngine::Vector4 ___m_Padding;

  /// [SerializeField]
  /// @brief Field m_Softness, offset: 0x74, size: 0x8, def value: None
  ::UnityEngine::Vector2Int ___m_Softness;

  /// @brief Field m_Canvas, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Canvas> ___m_Canvas;

  /// @brief Field m_Corners, offset: 0x88, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Vector3> ___m_Corners;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_VertexClipper) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_RectTransform) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_MaskableTargets) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_ClipTargets) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_ShouldRecalculateClipRects) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_Clippers) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_LastClipRectCanvasSpace) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_ForceClip) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_Padding) == 0x64, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_Softness) == 0x74, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_Canvas) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::RectMask2D, ___m_Corners) == 0x88, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UI::RectMask2D) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
