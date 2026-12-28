#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UIR/MeshGenerator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/Collections/zzzz__NativeSlice_1_def.hpp"
#include "UnityEngine/UIElements/zzzz__BackgroundPosition_def.hpp"
#include "UnityEngine/UIElements/zzzz__BackgroundRepeat_def.hpp"
#include "UnityEngine/UIElements/zzzz__BackgroundSize_def.hpp"
#include "UnityEngine/UIElements/zzzz__ColorPage_def.hpp"
#include "UnityEngine/UIElements/zzzz__MeshBuilderNative_def.hpp"
#include "UnityEngine/UIElements/zzzz__MeshGenerationContext_def.hpp"
#include "UnityEngine/UIElements/zzzz__TempMeshAllocator_def.hpp"
#include "UnityEngine/UIElements/zzzz__UnsafeMeshGenerationNode_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
#include "UnityEngine/zzzz__Rect_def.hpp"
#include "UnityEngine/zzzz__ScaleMode_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "UnityEngine/zzzz__Vector4_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MeshGenerator)
namespace System {
struct IntPtr;
}
namespace Unity::Jobs {
class IJobParallelFor;
}
namespace UnityEngine::UIElements::UIR {
template <typename T> class NativePagedList_1;
}
namespace UnityEngine::UIElements {
struct MeshBuilderNative_NativeBorderParams;
}
namespace UnityEngine::UIElements {
struct MeshBuilderNative_NativeRectParams;
}
namespace UnityEngine::UIElements {
struct UnsafeMeshGenerationNode;
}
namespace UnityEngine::UIElements {
class VectorImage;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
struct Rect;
}
namespace UnityEngine {
struct ScaleMode;
}
namespace UnityEngine {
struct SpritePackingRotation;
}
namespace UnityEngine {
class Sprite;
}
namespace UnityEngine {
class Texture;
}
namespace UnityEngine {
struct Vector4;
}
// Forward declare root types
namespace UnityEngine::UIElements::UIR {
struct MeshGenerator_BackgroundRepeatInstance;
}
namespace UnityEngine::UIElements::UIR {
struct MeshGenerator_BorderParams;
}
namespace UnityEngine::UIElements::UIR {
struct MeshGenerator_RectangleParams;
}
namespace UnityEngine::UIElements::UIR {
struct MeshGenerator_RepeatRectUV;
}
namespace UnityEngine::UIElements::UIR {
struct MeshGenerator_TessellationJob;
}
namespace UnityEngine::UIElements::UIR {
struct MeshGenerator_TessellationJobParameters;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::UIR::MeshGenerator_BackgroundRepeatInstance);
MARK_VAL_T(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams);
MARK_VAL_T(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams);
MARK_VAL_T(::UnityEngine::UIElements::UIR::MeshGenerator_RepeatRectUV);
MARK_VAL_T(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJob);
MARK_VAL_T(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::MeshGenerator_BackgroundRepeatInstance, "UnityEngine.UIElements.UIR", "MeshGenerator/BackgroundRepeatInstance");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, "UnityEngine.UIElements.UIR", "MeshGenerator/BorderParams");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, "UnityEngine.UIElements.UIR", "MeshGenerator/RectangleParams");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::MeshGenerator_RepeatRectUV, "UnityEngine.UIElements.UIR", "MeshGenerator/RepeatRectUV");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJob, "UnityEngine.UIElements.UIR", "MeshGenerator/TessellationJob");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters, "UnityEngine.UIElements.UIR", "MeshGenerator/TessellationJobParameters");
// Dependencies UnityEngine.Rect
namespace UnityEngine::UIElements::UIR {
// Is value type: true
// CS Name: UnityEngine.UIElements.UIR.MeshGenerator/RepeatRectUV
struct CORDL_TYPE MeshGenerator_RepeatRectUV {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr MeshGenerator_RepeatRectUV();

  // Ctor Parameters [CppParam { name: "rect", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name: "uv", ty: "::UnityEngine::Rect", modifiers: "", def_value:
  // None, comment: None }]
  constexpr MeshGenerator_RepeatRectUV(::UnityEngine::Rect rect, ::UnityEngine::Rect uv) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5420 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field rect, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Rect rect;

  /// @brief Field uv, offset: 0x10, size: 0x10, def value: None
  ::UnityEngine::Rect uv;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RepeatRectUV, rect) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RepeatRectUV, uv) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::MeshGenerator_RepeatRectUV) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
// Dependencies UnityEngine.Rect
namespace UnityEngine::UIElements::UIR {
// Is value type: true
// CS Name: UnityEngine.UIElements.UIR.MeshGenerator/BackgroundRepeatInstance
struct CORDL_TYPE MeshGenerator_BackgroundRepeatInstance {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr MeshGenerator_BackgroundRepeatInstance();

  // Ctor Parameters [CppParam { name: "rect", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name: "backgroundRepeatRect", ty: "::UnityEngine::Rect",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "uv", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }]
  constexpr MeshGenerator_BackgroundRepeatInstance(::UnityEngine::Rect rect, ::UnityEngine::Rect backgroundRepeatRect, ::UnityEngine::Rect uv) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5421 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// @brief Field rect, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Rect rect;

  /// @brief Field backgroundRepeatRect, offset: 0x10, size: 0x10, def value: None
  ::UnityEngine::Rect backgroundRepeatRect;

  /// @brief Field uv, offset: 0x20, size: 0x10, def value: None
  ::UnityEngine::Rect uv;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BackgroundRepeatInstance, rect) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BackgroundRepeatInstance, backgroundRepeatRect) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BackgroundRepeatInstance, uv) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::MeshGenerator_BackgroundRepeatInstance) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
// Dependencies UnityEngine.Color, UnityEngine.Rect, UnityEngine.UIElements.ColorPage, UnityEngine.Vector2
namespace UnityEngine::UIElements::UIR {
// Is value type: true
// CS Name: UnityEngine.UIElements.UIR.MeshGenerator/BorderParams
struct CORDL_TYPE MeshGenerator_BorderParams {
public:
  // Declarations
  /// @brief Method ToNativeParams, addr 0x71969a0, size 0x1ab0, virtual false, abstract: false, final false
  inline void ToNativeParams(::by_ref<::UnityEngine::UIElements::MeshBuilderNative_NativeBorderParams> nativeBorderParams);

  // Ctor Parameters []
  // @brief default ctor
  constexpr MeshGenerator_BorderParams();

  // Ctor Parameters [CppParam { name: "rect", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name: "playmodeTintColor", ty: "::UnityEngine::Color", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "leftColor", ty: "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name: "topColor", ty:
  // "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name: "rightColor", ty: "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "bottomColor", ty: "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name: "leftWidth", ty: "float_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "topWidth", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "rightWidth", ty: "float_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "bottomWidth", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "topLeftRadius", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "topRightRadius", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "bottomRightRadius", ty:
  // "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "bottomLeftRadius", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "leftColorPage", ty: "::UnityEngine::UIElements::ColorPage", modifiers: "", def_value: None, comment: None }, CppParam { name: "topColorPage", ty:
  // "::UnityEngine::UIElements::ColorPage", modifiers: "", def_value: None, comment: None }, CppParam { name: "rightColorPage", ty: "::UnityEngine::UIElements::ColorPage", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "bottomColorPage", ty: "::UnityEngine::UIElements::ColorPage", modifiers: "", def_value: None, comment: None }]
  constexpr MeshGenerator_BorderParams(::UnityEngine::Rect rect, ::UnityEngine::Color playmodeTintColor, ::UnityEngine::Color leftColor, ::UnityEngine::Color topColor, ::UnityEngine::Color rightColor,
                                       ::UnityEngine::Color bottomColor, float_t leftWidth, float_t topWidth, float_t rightWidth, float_t bottomWidth, ::UnityEngine::Vector2 topLeftRadius,
                                       ::UnityEngine::Vector2 topRightRadius, ::UnityEngine::Vector2 bottomRightRadius, ::UnityEngine::Vector2 bottomLeftRadius,
                                       ::UnityEngine::UIElements::ColorPage leftColorPage, ::UnityEngine::UIElements::ColorPage topColorPage, ::UnityEngine::UIElements::ColorPage rightColorPage,
                                       ::UnityEngine::UIElements::ColorPage bottomColorPage) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5422 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xb0 };

  /// @brief Field rect, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Rect rect;

  /// @brief Field playmodeTintColor, offset: 0x10, size: 0x10, def value: None
  ::UnityEngine::Color playmodeTintColor;

  /// @brief Field leftColor, offset: 0x20, size: 0x10, def value: None
  ::UnityEngine::Color leftColor;

  /// @brief Field topColor, offset: 0x30, size: 0x10, def value: None
  ::UnityEngine::Color topColor;

  /// @brief Field rightColor, offset: 0x40, size: 0x10, def value: None
  ::UnityEngine::Color rightColor;

  /// @brief Field bottomColor, offset: 0x50, size: 0x10, def value: None
  ::UnityEngine::Color bottomColor;

  /// @brief Field leftWidth, offset: 0x60, size: 0x4, def value: None
  float_t leftWidth;

  /// @brief Field topWidth, offset: 0x64, size: 0x4, def value: None
  float_t topWidth;

  /// @brief Field rightWidth, offset: 0x68, size: 0x4, def value: None
  float_t rightWidth;

  /// @brief Field bottomWidth, offset: 0x6c, size: 0x4, def value: None
  float_t bottomWidth;

  /// @brief Field topLeftRadius, offset: 0x70, size: 0x8, def value: None
  ::UnityEngine::Vector2 topLeftRadius;

  /// @brief Field topRightRadius, offset: 0x78, size: 0x8, def value: None
  ::UnityEngine::Vector2 topRightRadius;

  /// @brief Field bottomRightRadius, offset: 0x80, size: 0x8, def value: None
  ::UnityEngine::Vector2 bottomRightRadius;

  /// @brief Field bottomLeftRadius, offset: 0x88, size: 0x8, def value: None
  ::UnityEngine::Vector2 bottomLeftRadius;

  /// @brief Field leftColorPage, offset: 0x90, size: 0x8, def value: None
  ::UnityEngine::UIElements::ColorPage leftColorPage;

  /// @brief Field topColorPage, offset: 0x98, size: 0x8, def value: None
  ::UnityEngine::UIElements::ColorPage topColorPage;

  /// @brief Field rightColorPage, offset: 0xa0, size: 0x8, def value: None
  ::UnityEngine::UIElements::ColorPage rightColorPage;

  /// @brief Field bottomColorPage, offset: 0xa8, size: 0x8, def value: None
  ::UnityEngine::UIElements::ColorPage bottomColorPage;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, rect) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, playmodeTintColor) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, leftColor) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, topColor) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, rightColor) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, bottomColor) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, leftWidth) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, topWidth) == 0x64, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, rightWidth) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, bottomWidth) == 0x6c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, topLeftRadius) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, topRightRadius) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, bottomRightRadius) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, bottomLeftRadius) == 0x88, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, leftColorPage) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, topColorPage) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, rightColorPage) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams, bottomColorPage) == 0xa8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams) == 0xb0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
// Dependencies UnityEngine.Color, UnityEngine.Rect, UnityEngine.ScaleMode, UnityEngine.UIElements.BackgroundPosition, UnityEngine.UIElements.BackgroundRepeat, UnityEngine.UIElements.BackgroundSize,
// UnityEngine.UIElements.ColorPage, UnityEngine.UIElements.MeshGenerationContext::MeshFlags, UnityEngine.Vector2, UnityEngine.Vector4
namespace UnityEngine::UIElements::UIR {
// Is value type: true
// CS Name: UnityEngine.UIElements.UIR.MeshGenerator/RectangleParams
struct CORDL_TYPE MeshGenerator_RectangleParams {
public:
  // Declarations
  /// @brief Method AdjustSpriteUVsForScaleMode, addr 0x7198678, size 0x458, virtual false, abstract: false, final false
  static inline void AdjustSpriteUVsForScaleMode(::UnityEngine::Rect containerRect, ::UnityEngine::Rect srcRect, ::UnityEngine::Rect spriteGeomRect, ::UnityEngine::Sprite* sprite,
                                                 ::UnityEngine::ScaleMode scaleMode, ::by_ref<::UnityEngine::Rect> rectOut, ::by_ref<::UnityEngine::Rect> uvOut);

  /// @brief Method AdjustUVsForScaleMode, addr 0x7198450, size 0x228, virtual false, abstract: false, final false
  static inline void AdjustUVsForScaleMode(::UnityEngine::Rect rect, ::UnityEngine::Rect uv, ::UnityEngine::Texture* texture, ::UnityEngine::ScaleMode scaleMode, ::by_ref<::UnityEngine::Rect> rectOut,
                                           ::by_ref<::UnityEngine::Rect> uvOut);

  /// @brief Method ApplyPackingRotation, addr 0x7198ecc, size 0xf8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rect ApplyPackingRotation(::UnityEngine::Rect uv, ::UnityEngine::SpritePackingRotation rotation);

  /// @brief Method ComputeGeomRect, addr 0x7198d64, size 0xb4, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rect ComputeGeomRect(::UnityEngine::Sprite* sprite);

  /// @brief Method ComputeUVRect, addr 0x7198e18, size 0xb4, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rect ComputeUVRect(::UnityEngine::Sprite* sprite);

  /// @brief Method HasRadius, addr 0x7199b20, size 0x74, virtual false, abstract: false, final false
  inline bool HasRadius(float_t epsilon);

  /// @brief Method HasSlices, addr 0x7199b94, size 0x4c, virtual false, abstract: false, final false
  inline bool HasSlices(float_t epsilon);

  /// @brief Method MakeSprite, addr 0x71990c0, size 0x9d4, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams MakeSprite(::UnityEngine::Rect containerRect, ::UnityEngine::Rect subRect, ::UnityEngine::Sprite* sprite,
                                                                                         ::UnityEngine::ScaleMode scaleMode, ::UnityEngine::Color playModeTintColor, bool hasRadius,
                                                                                         ::by_ref<::UnityEngine::Vector4> slices, bool useForRepeat);

  /// @brief Method MakeTextured, addr 0x7198fc4, size 0xfc, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams MakeTextured(::UnityEngine::Rect rect, ::UnityEngine::Rect uv, ::UnityEngine::Texture* texture,
                                                                                           ::UnityEngine::ScaleMode scaleMode, ::UnityEngine::Color playModeTintColor);

  /// @brief Method MakeVectorTextured, addr 0x7199a94, size 0x8c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams MakeVectorTextured(::UnityEngine::Rect rect, ::UnityEngine::Rect uv, ::UnityEngine::UIElements::VectorImage* vectorImage,
                                                                                                 ::UnityEngine::ScaleMode scaleMode, ::UnityEngine::Color playModeTintColor);

  /// @brief Method RectIntersection, addr 0x7198ad0, size 0x294, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rect RectIntersection(::UnityEngine::Rect a, ::UnityEngine::Rect b);

  /// @brief Method ToNativeParams, addr 0x7199be0, size 0xfc, virtual false, abstract: false, final false
  inline void ToNativeParams(::by_ref<::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams> nativeRectParams);

  // Ctor Parameters []
  // @brief default ctor
  constexpr MeshGenerator_RectangleParams();

  // Ctor Parameters [CppParam { name: "rect", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name: "uv", ty: "::UnityEngine::Rect", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "color", ty: "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name: "subRect", ty: "::UnityEngine::Rect", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "backgroundRepeatRect", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "backgroundRepeatInstanceList", ty: "::UnityEngine::UIElements::UIR::NativePagedList_1<::UnityEngine::UIElements::UIR::MeshGenerator_BackgroundRepeatInstance>*", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "backgroundRepeatInstanceListStartIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "backgroundRepeatInstanceListEndIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "backgroundPositionX", ty:
  // "::UnityEngine::UIElements::BackgroundPosition", modifiers: "", def_value: None, comment: None }, CppParam { name: "backgroundPositionY", ty: "::UnityEngine::UIElements::BackgroundPosition",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "backgroundRepeat", ty: "::UnityEngine::UIElements::BackgroundRepeat", modifiers: "", def_value: None, comment: None }, CppParam
  // { name: "backgroundSize", ty: "::UnityEngine::UIElements::BackgroundSize", modifiers: "", def_value: None, comment: None }, CppParam { name: "texture", ty: "::UnityW<::UnityEngine::Texture>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "sprite", ty: "::UnityW<::UnityEngine::Sprite>", modifiers: "", def_value: None, comment: None }, CppParam { name: "vectorImage",
  // ty: "::UnityW<::UnityEngine::UIElements::VectorImage>", modifiers: "", def_value: None, comment: None }, CppParam { name: "scaleMode", ty: "::UnityEngine::ScaleMode", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "playmodeTintColor", ty: "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name: "topLeftRadius", ty:
  // "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "topRightRadius", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "bottomRightRadius", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "bottomLeftRadius", ty: "::UnityEngine::Vector2", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "contentSize", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "textureSize", ty:
  // "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "leftSlice", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "topSlice", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "rightSlice", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "bottomSlice", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "sliceScale", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "spriteGeomRect", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name: "rectInset", ty: "::UnityEngine::Vector4", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "colorPage", ty: "::UnityEngine::UIElements::ColorPage", modifiers: "", def_value: None, comment: None }, CppParam { name: "meshFlags", ty:
  // "::UnityEngine::UIElements::MeshGenerationContext_MeshFlags", modifiers: "", def_value: None, comment: None }]
  constexpr MeshGenerator_RectangleParams(::UnityEngine::Rect rect, ::UnityEngine::Rect uv, ::UnityEngine::Color color, ::UnityEngine::Rect subRect, ::UnityEngine::Rect backgroundRepeatRect,
                                          ::UnityEngine::UIElements::UIR::NativePagedList_1<::UnityEngine::UIElements::UIR::MeshGenerator_BackgroundRepeatInstance>* backgroundRepeatInstanceList,
                                          int32_t backgroundRepeatInstanceListStartIndex, int32_t backgroundRepeatInstanceListEndIndex,
                                          ::UnityEngine::UIElements::BackgroundPosition backgroundPositionX, ::UnityEngine::UIElements::BackgroundPosition backgroundPositionY,
                                          ::UnityEngine::UIElements::BackgroundRepeat backgroundRepeat, ::UnityEngine::UIElements::BackgroundSize backgroundSize,
                                          ::UnityW<::UnityEngine::Texture> texture, ::UnityW<::UnityEngine::Sprite> sprite, ::UnityW<::UnityEngine::UIElements::VectorImage> vectorImage,
                                          ::UnityEngine::ScaleMode scaleMode, ::UnityEngine::Color playmodeTintColor, ::UnityEngine::Vector2 topLeftRadius, ::UnityEngine::Vector2 topRightRadius,
                                          ::UnityEngine::Vector2 bottomRightRadius, ::UnityEngine::Vector2 bottomLeftRadius, ::UnityEngine::Vector2 contentSize, ::UnityEngine::Vector2 textureSize,
                                          int32_t leftSlice, int32_t topSlice, int32_t rightSlice, int32_t bottomSlice, float_t sliceScale, ::UnityEngine::Rect spriteGeomRect,
                                          ::UnityEngine::Vector4 rectInset, ::UnityEngine::UIElements::ColorPage colorPage,
                                          ::UnityEngine::UIElements::MeshGenerationContext_MeshFlags meshFlags) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5423 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x138 };

  /// @brief Field rect, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Rect rect;

  /// @brief Field uv, offset: 0x10, size: 0x10, def value: None
  ::UnityEngine::Rect uv;

  /// @brief Field color, offset: 0x20, size: 0x10, def value: None
  ::UnityEngine::Color color;

  /// @brief Field subRect, offset: 0x30, size: 0x10, def value: None
  ::UnityEngine::Rect subRect;

  /// @brief Field backgroundRepeatRect, offset: 0x40, size: 0x10, def value: None
  ::UnityEngine::Rect backgroundRepeatRect;

  /// @brief Field backgroundRepeatInstanceList, offset: 0x50, size: 0x8, def value: None
  ::UnityEngine::UIElements::UIR::NativePagedList_1<::UnityEngine::UIElements::UIR::MeshGenerator_BackgroundRepeatInstance>* backgroundRepeatInstanceList;

  /// @brief Field backgroundRepeatInstanceListStartIndex, offset: 0x58, size: 0x4, def value: None
  int32_t backgroundRepeatInstanceListStartIndex;

  /// @brief Field backgroundRepeatInstanceListEndIndex, offset: 0x5c, size: 0x4, def value: None
  int32_t backgroundRepeatInstanceListEndIndex;

  /// @brief Field backgroundPositionX, offset: 0x60, size: 0xc, def value: None
  ::UnityEngine::UIElements::BackgroundPosition backgroundPositionX;

  /// @brief Field backgroundPositionY, offset: 0x6c, size: 0xc, def value: None
  ::UnityEngine::UIElements::BackgroundPosition backgroundPositionY;

  /// @brief Field backgroundRepeat, offset: 0x78, size: 0x8, def value: None
  ::UnityEngine::UIElements::BackgroundRepeat backgroundRepeat;

  /// @brief Field backgroundSize, offset: 0x80, size: 0x14, def value: None
  ::UnityEngine::UIElements::BackgroundSize backgroundSize;

  /// @brief Field texture, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Texture> texture;

  /// @brief Field sprite, offset: 0xa0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Sprite> sprite;

  /// @brief Field vectorImage, offset: 0xa8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UIElements::VectorImage> vectorImage;

  /// @brief Field scaleMode, offset: 0xb0, size: 0x4, def value: None
  ::UnityEngine::ScaleMode scaleMode;

  /// @brief Field playmodeTintColor, offset: 0xb4, size: 0x10, def value: None
  ::UnityEngine::Color playmodeTintColor;

  /// @brief Field topLeftRadius, offset: 0xc4, size: 0x8, def value: None
  ::UnityEngine::Vector2 topLeftRadius;

  /// @brief Field topRightRadius, offset: 0xcc, size: 0x8, def value: None
  ::UnityEngine::Vector2 topRightRadius;

  /// @brief Field bottomRightRadius, offset: 0xd4, size: 0x8, def value: None
  ::UnityEngine::Vector2 bottomRightRadius;

  /// @brief Field bottomLeftRadius, offset: 0xdc, size: 0x8, def value: None
  ::UnityEngine::Vector2 bottomLeftRadius;

  /// @brief Field contentSize, offset: 0xe4, size: 0x8, def value: None
  ::UnityEngine::Vector2 contentSize;

  /// @brief Field textureSize, offset: 0xec, size: 0x8, def value: None
  ::UnityEngine::Vector2 textureSize;

  /// @brief Field leftSlice, offset: 0xf4, size: 0x4, def value: None
  int32_t leftSlice;

  /// @brief Field topSlice, offset: 0xf8, size: 0x4, def value: None
  int32_t topSlice;

  /// @brief Field rightSlice, offset: 0xfc, size: 0x4, def value: None
  int32_t rightSlice;

  /// @brief Field bottomSlice, offset: 0x100, size: 0x4, def value: None
  int32_t bottomSlice;

  /// @brief Field sliceScale, offset: 0x104, size: 0x4, def value: None
  float_t sliceScale;

  /// @brief Field spriteGeomRect, offset: 0x108, size: 0x10, def value: None
  ::UnityEngine::Rect spriteGeomRect;

  /// @brief Field rectInset, offset: 0x118, size: 0x10, def value: None
  ::UnityEngine::Vector4 rectInset;

  /// @brief Field colorPage, offset: 0x128, size: 0x8, def value: None
  ::UnityEngine::UIElements::ColorPage colorPage;

  /// @brief Field meshFlags, offset: 0x130, size: 0x4, def value: None
  ::UnityEngine::UIElements::MeshGenerationContext_MeshFlags meshFlags;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, rect) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, uv) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, color) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, subRect) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, backgroundRepeatRect) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, backgroundRepeatInstanceList) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, backgroundRepeatInstanceListStartIndex) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, backgroundRepeatInstanceListEndIndex) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, backgroundPositionX) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, backgroundPositionY) == 0x6c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, backgroundRepeat) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, backgroundSize) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, texture) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, sprite) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, vectorImage) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, scaleMode) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, playmodeTintColor) == 0xb4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, topLeftRadius) == 0xc4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, topRightRadius) == 0xcc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, bottomRightRadius) == 0xd4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, bottomLeftRadius) == 0xdc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, contentSize) == 0xe4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, textureSize) == 0xec, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, leftSlice) == 0xf4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, topSlice) == 0xf8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, rightSlice) == 0xfc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, bottomSlice) == 0x100, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, sliceScale) == 0x104, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, spriteGeomRect) == 0x108, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, rectInset) == 0x118, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, colorPage) == 0x128, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams, meshFlags) == 0x130, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::MeshGenerator_RectangleParams) == 0x138, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
// Dependencies UnityEngine.UIElements.MeshBuilderNative::NativeRectParams, UnityEngine.UIElements.UIR.MeshGenerator::BorderParams, UnityEngine.UIElements.UnsafeMeshGenerationNode
namespace UnityEngine::UIElements::UIR {
// Is value type: true
// CS Name: UnityEngine.UIElements.UIR.MeshGenerator/TessellationJobParameters
struct CORDL_TYPE MeshGenerator_TessellationJobParameters {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr MeshGenerator_TessellationJobParameters();

  // Ctor Parameters [CppParam { name: "isBorderJob", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "rectParams", ty:
  // "::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams", modifiers: "", def_value: None, comment: None }, CppParam { name: "borderParams", ty:
  // "::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams", modifiers: "", def_value: None, comment: None }, CppParam { name: "node", ty: "::UnityEngine::UIElements::UnsafeMeshGenerationNode",
  // modifiers: "", def_value: None, comment: None }]
  constexpr MeshGenerator_TessellationJobParameters(bool isBorderJob, ::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams rectParams,
                                                    ::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams borderParams, ::UnityEngine::UIElements::UnsafeMeshGenerationNode node) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5424 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1d8 };

  /// @brief Field isBorderJob, offset: 0x0, size: 0x1, def value: None
  bool isBorderJob;

  /// @brief Field rectParams, offset: 0x8, size: 0x118, def value: None
  ::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams rectParams;

  /// @brief Field borderParams, offset: 0x120, size: 0xb0, def value: None
  ::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams borderParams;

  /// @brief Field node, offset: 0x1d0, size: 0x8, def value: None
  ::UnityEngine::UIElements::UnsafeMeshGenerationNode node;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters, isBorderJob) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters, rectParams) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters, borderParams) == 0x120, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters, node) == 0x1d0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters) == 0x1d8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
// Dependencies Unity.Collections.NativeSlice`1<T>, UnityEngine.UIElements.TempMeshAllocator, UnityEngine.UIElements.UIR.MeshGenerator::TessellationJobParameters
namespace UnityEngine::UIElements::UIR {
// Is value type: true
// CS Name: UnityEngine.UIElements.UIR.MeshGenerator/TessellationJob
struct CORDL_TYPE MeshGenerator_TessellationJob {
public:
  // Declarations
  /// @brief Convert operator to "::Unity::Jobs::IJobParallelFor"
  constexpr operator ::Unity::Jobs::IJobParallelFor*();

  /// @brief Method DrawBorder, addr 0x7199e4c, size 0x280, virtual false, abstract: false, final false
  inline void DrawBorder(::UnityEngine::UIElements::UnsafeMeshGenerationNode node, ::by_ref<::UnityEngine::UIElements::UIR::MeshGenerator_BorderParams> borderParams);

  /// @brief Method DrawRectangle, addr 0x719a880, size 0x874, virtual false, abstract: false, final false
  inline void DrawRectangle(::UnityEngine::UIElements::UnsafeMeshGenerationNode node, ::by_ref<::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams> rectParams, ::UnityEngine::Texture* tex);

  /// @brief Method DrawSprite, addr 0x719a4d4, size 0x3ac, virtual false, abstract: false, final false
  inline void DrawSprite(::UnityEngine::UIElements::UnsafeMeshGenerationNode node, ::by_ref<::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams> rectParams, ::UnityEngine::Sprite* sprite);

  /// @brief Method DrawVectorImage, addr 0x719a0cc, size 0x408, virtual false, abstract: false, final false
  inline void DrawVectorImage(::UnityEngine::UIElements::UnsafeMeshGenerationNode node, ::by_ref<::UnityEngine::UIElements::MeshBuilderNative_NativeRectParams> rectParams,
                              ::UnityEngine::UIElements::VectorImage* vi);

  /// @brief Method Execute, addr 0x7199cdc, size 0x170, virtual true, abstract: false, final true
  inline void Execute(int32_t i);

  /// @brief Method ExtractHandle, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::reference_type_constraint<T>)
  inline T ExtractHandle(::System::IntPtr handlePtr);

  /// @brief Convert to "::Unity::Jobs::IJobParallelFor"
  constexpr ::Unity::Jobs::IJobParallelFor* i___Unity__Jobs__IJobParallelFor();

  // Ctor Parameters []
  // @brief default ctor
  constexpr MeshGenerator_TessellationJob();

  // Ctor Parameters [CppParam { name: "allocator", ty: "::UnityEngine::UIElements::TempMeshAllocator", modifiers: "", def_value: None, comment: None }, CppParam { name: "jobParameters", ty:
  // "::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters>", modifiers: "", def_value: None, comment: None }]
  constexpr MeshGenerator_TessellationJob(::UnityEngine::UIElements::TempMeshAllocator allocator,
                                          ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters> jobParameters) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5425 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// [ReadOnly]
  /// @brief Field allocator, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::UIElements::TempMeshAllocator allocator;

  /// [ReadOnly]
  /// @brief Field jobParameters, offset: 0x8, size: 0x10, def value: None
  ::Unity::Collections::NativeSlice_1<::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJobParameters> jobParameters;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJob, allocator) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJob, jobParameters) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::MeshGenerator_TessellationJob) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
