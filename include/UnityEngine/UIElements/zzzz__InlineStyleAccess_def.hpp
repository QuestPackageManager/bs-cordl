#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/InlineStyleAccess.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IConvertible_def.hpp"
#include "UnityEngine/UIElements/zzzz__FilterFunction_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleBackgroundSize_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleCursor_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleList_1_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleRotate_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleScale_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleTextAutoSize_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleTextShadow_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleTransformOrigin_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleTranslate_def.hpp"
#include "UnityEngine/UIElements/zzzz__StyleValueCollection_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(InlineStyleAccess)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::UIElements::StyleSheets {
struct StylePropertyId;
}
namespace UnityEngine::UIElements::StyleSheets {
class StylePropertyReader;
}
namespace UnityEngine::UIElements::StyleSheets {
struct StyleValueManaged;
}
namespace UnityEngine::UIElements::StyleSheets {
struct StyleValue;
}
namespace UnityEngine::UIElements {
struct Align;
}
namespace UnityEngine::UIElements {
struct ComputedStyle;
}
namespace UnityEngine::UIElements {
struct DisplayStyle;
}
namespace UnityEngine::UIElements {
struct EasingFunction;
}
namespace UnityEngine::UIElements {
struct EditorTextRenderingMode;
}
namespace UnityEngine::UIElements {
struct FilterFunction;
}
namespace UnityEngine::UIElements {
struct FlexDirection;
}
namespace UnityEngine::UIElements {
class IStyle;
}
namespace UnityEngine::UIElements {
struct InlineStyleAccess_InlineRule;
}
namespace UnityEngine::UIElements {
struct Justify;
}
namespace UnityEngine::UIElements {
struct OverflowClipBox;
}
namespace UnityEngine::UIElements {
struct Overflow;
}
namespace UnityEngine::UIElements {
struct Position;
}
namespace UnityEngine::UIElements {
struct SliceType;
}
namespace UnityEngine::UIElements {
struct StyleBackgroundPosition;
}
namespace UnityEngine::UIElements {
struct StyleBackgroundRepeat;
}
namespace UnityEngine::UIElements {
struct StyleBackgroundSize;
}
namespace UnityEngine::UIElements {
struct StyleBackground;
}
namespace UnityEngine::UIElements {
struct StyleColor;
}
namespace UnityEngine::UIElements {
struct StyleCursor;
}
namespace UnityEngine::UIElements {
template <typename T> struct StyleEnum_1;
}
namespace UnityEngine::UIElements {
struct StyleFloat;
}
namespace UnityEngine::UIElements {
struct StyleFontDefinition;
}
namespace UnityEngine::UIElements {
struct StyleFont;
}
namespace UnityEngine::UIElements {
struct StyleInt;
}
namespace UnityEngine::UIElements {
struct StyleLength;
}
namespace UnityEngine::UIElements {
template <typename T> struct StyleList_1;
}
namespace UnityEngine::UIElements {
struct StyleMaterialDefinition;
}
namespace UnityEngine::UIElements {
struct StylePropertyName;
}
namespace UnityEngine::UIElements {
struct StyleRatio;
}
namespace UnityEngine::UIElements {
struct StyleRotate;
}
namespace UnityEngine::UIElements {
class StyleRule;
}
namespace UnityEngine::UIElements {
struct StyleScale;
}
namespace UnityEngine::UIElements {
class StyleSheet;
}
namespace UnityEngine::UIElements {
struct StyleTextAutoSize;
}
namespace UnityEngine::UIElements {
struct StyleTextShadow;
}
namespace UnityEngine::UIElements {
struct StyleTransformOrigin;
}
namespace UnityEngine::UIElements {
struct StyleTranslate;
}
namespace UnityEngine::UIElements {
struct TextOverflowPosition;
}
namespace UnityEngine::UIElements {
struct TextOverflow;
}
namespace UnityEngine::UIElements {
struct TimeValue;
}
namespace UnityEngine::UIElements {
struct Visibility;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine::UIElements {
struct WhiteSpace;
}
namespace UnityEngine::UIElements {
struct Wrap;
}
namespace UnityEngine {
struct FontStyle;
}
namespace UnityEngine {
struct TextAnchor;
}
namespace UnityEngine {
struct TextGeneratorType;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class InlineStyleAccess;
}
namespace UnityEngine::UIElements {
struct InlineStyleAccess_InlineRule;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::InlineStyleAccess*);
MARK_VAL_T(::UnityEngine::UIElements::InlineStyleAccess_InlineRule);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::InlineStyleAccess*, "UnityEngine.UIElements", "InlineStyleAccess");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::InlineStyleAccess_InlineRule, "UnityEngine.UIElements", "InlineStyleAccess/InlineRule");
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.InlineStyleAccess/InlineRule
struct CORDL_TYPE InlineStyleAccess_InlineRule {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr InlineStyleAccess_InlineRule();

  // Ctor Parameters [CppParam { name: "sheet", ty: "::UnityW<::UnityEngine::UIElements::StyleSheet>", modifiers: "", def_value: None, comment: None }, CppParam { name: "rule", ty:
  // "::UnityEngine::UIElements::StyleRule*", modifiers: "", def_value: None, comment: None }]
  constexpr InlineStyleAccess_InlineRule(::UnityW<::UnityEngine::UIElements::StyleSheet> sheet, ::UnityEngine::UIElements::StyleRule* rule) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4769 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field sheet, offset: 0x0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UIElements::StyleSheet> sheet;

  /// @brief Field rule, offset: 0x8, size: 0x8, def value: None
  ::UnityEngine::UIElements::StyleRule* rule;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess_InlineRule, sheet) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess_InlineRule, rule) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::InlineStyleAccess_InlineRule) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies System.IConvertible, UnityEngine.UIElements.FilterFunction, UnityEngine.UIElements.InlineStyleAccess::InlineRule, UnityEngine.UIElements.StyleBackgroundSize,
// UnityEngine.UIElements.StyleCursor, UnityEngine.UIElements.StyleList`1<T>, UnityEngine.UIElements.StyleRotate, UnityEngine.UIElements.StyleScale, UnityEngine.UIElements.StyleTextAutoSize,
// UnityEngine.UIElements.StyleTextShadow, UnityEngine.UIElements.StyleTransformOrigin, UnityEngine.UIElements.StyleTranslate, UnityEngine.UIElements.StyleValueCollection
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.InlineStyleAccess
class CORDL_TYPE InlineStyleAccess : public ::UnityEngine::UIElements::StyleValueCollection {
public:
  // Declarations
  using InlineRule = ::UnityEngine::UIElements::InlineStyleAccess_InlineRule;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_alignContent,
                      put = UnityEngine_UIElements_IStyle_set_alignContent)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Align>
      UnityEngine_UIElements_IStyle_alignContent;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_alignItems, put = UnityEngine_UIElements_IStyle_set_alignItems)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Align>
      UnityEngine_UIElements_IStyle_alignItems;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_alignSelf, put = UnityEngine_UIElements_IStyle_set_alignSelf)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Align>
      UnityEngine_UIElements_IStyle_alignSelf;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_aspectRatio,
                      put = UnityEngine_UIElements_IStyle_set_aspectRatio)) ::UnityEngine::UIElements::StyleRatio UnityEngine_UIElements_IStyle_aspectRatio;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_backgroundColor,
                      put = UnityEngine_UIElements_IStyle_set_backgroundColor)) ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_backgroundColor;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_backgroundImage,
                      put = UnityEngine_UIElements_IStyle_set_backgroundImage)) ::UnityEngine::UIElements::StyleBackground UnityEngine_UIElements_IStyle_backgroundImage;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_backgroundPositionX,
                      put = UnityEngine_UIElements_IStyle_set_backgroundPositionX)) ::UnityEngine::UIElements::StyleBackgroundPosition UnityEngine_UIElements_IStyle_backgroundPositionX;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_backgroundPositionY,
                      put = UnityEngine_UIElements_IStyle_set_backgroundPositionY)) ::UnityEngine::UIElements::StyleBackgroundPosition UnityEngine_UIElements_IStyle_backgroundPositionY;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_backgroundRepeat,
                      put = UnityEngine_UIElements_IStyle_set_backgroundRepeat)) ::UnityEngine::UIElements::StyleBackgroundRepeat UnityEngine_UIElements_IStyle_backgroundRepeat;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_backgroundSize,
                      put = UnityEngine_UIElements_IStyle_set_backgroundSize)) ::UnityEngine::UIElements::StyleBackgroundSize UnityEngine_UIElements_IStyle_backgroundSize;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderBottomColor,
                      put = UnityEngine_UIElements_IStyle_set_borderBottomColor)) ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_borderBottomColor;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderBottomLeftRadius,
                      put = UnityEngine_UIElements_IStyle_set_borderBottomLeftRadius)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_borderBottomLeftRadius;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderBottomRightRadius,
                      put = UnityEngine_UIElements_IStyle_set_borderBottomRightRadius)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_borderBottomRightRadius;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderBottomWidth,
                      put = UnityEngine_UIElements_IStyle_set_borderBottomWidth)) ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_borderBottomWidth;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderLeftColor,
                      put = UnityEngine_UIElements_IStyle_set_borderLeftColor)) ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_borderLeftColor;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderLeftWidth,
                      put = UnityEngine_UIElements_IStyle_set_borderLeftWidth)) ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_borderLeftWidth;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderRightColor,
                      put = UnityEngine_UIElements_IStyle_set_borderRightColor)) ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_borderRightColor;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderRightWidth,
                      put = UnityEngine_UIElements_IStyle_set_borderRightWidth)) ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_borderRightWidth;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderTopColor,
                      put = UnityEngine_UIElements_IStyle_set_borderTopColor)) ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_borderTopColor;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderTopLeftRadius,
                      put = UnityEngine_UIElements_IStyle_set_borderTopLeftRadius)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_borderTopLeftRadius;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderTopRightRadius,
                      put = UnityEngine_UIElements_IStyle_set_borderTopRightRadius)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_borderTopRightRadius;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_borderTopWidth,
                      put = UnityEngine_UIElements_IStyle_set_borderTopWidth)) ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_borderTopWidth;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_bottom, put = UnityEngine_UIElements_IStyle_set_bottom)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_bottom;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_color, put = UnityEngine_UIElements_IStyle_set_color)) ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_color;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_cursor, put = UnityEngine_UIElements_IStyle_set_cursor)) ::UnityEngine::UIElements::StyleCursor UnityEngine_UIElements_IStyle_cursor;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_display, put = UnityEngine_UIElements_IStyle_set_display)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::DisplayStyle>
      UnityEngine_UIElements_IStyle_display;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_filter, put = UnityEngine_UIElements_IStyle_set_filter)) ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction>
      UnityEngine_UIElements_IStyle_filter;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_flexBasis,
                      put = UnityEngine_UIElements_IStyle_set_flexBasis)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_flexBasis;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_flexDirection,
                      put = UnityEngine_UIElements_IStyle_set_flexDirection)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::FlexDirection>
      UnityEngine_UIElements_IStyle_flexDirection;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_flexGrow, put = UnityEngine_UIElements_IStyle_set_flexGrow)) ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_flexGrow;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_flexShrink,
                      put = UnityEngine_UIElements_IStyle_set_flexShrink)) ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_flexShrink;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_flexWrap, put = UnityEngine_UIElements_IStyle_set_flexWrap)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Wrap>
      UnityEngine_UIElements_IStyle_flexWrap;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_fontSize,
                      put = UnityEngine_UIElements_IStyle_set_fontSize)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_fontSize;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_height, put = UnityEngine_UIElements_IStyle_set_height)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_height;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_justifyContent,
                      put = UnityEngine_UIElements_IStyle_set_justifyContent)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Justify>
      UnityEngine_UIElements_IStyle_justifyContent;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_left, put = UnityEngine_UIElements_IStyle_set_left)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_left;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_letterSpacing,
                      put = UnityEngine_UIElements_IStyle_set_letterSpacing)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_letterSpacing;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_marginBottom,
                      put = UnityEngine_UIElements_IStyle_set_marginBottom)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_marginBottom;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_marginLeft,
                      put = UnityEngine_UIElements_IStyle_set_marginLeft)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_marginLeft;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_marginRight,
                      put = UnityEngine_UIElements_IStyle_set_marginRight)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_marginRight;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_marginTop,
                      put = UnityEngine_UIElements_IStyle_set_marginTop)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_marginTop;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_maxHeight,
                      put = UnityEngine_UIElements_IStyle_set_maxHeight)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_maxHeight;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_maxWidth,
                      put = UnityEngine_UIElements_IStyle_set_maxWidth)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_maxWidth;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_minHeight,
                      put = UnityEngine_UIElements_IStyle_set_minHeight)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_minHeight;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_minWidth,
                      put = UnityEngine_UIElements_IStyle_set_minWidth)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_minWidth;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_opacity, put = UnityEngine_UIElements_IStyle_set_opacity)) ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_opacity;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_overflow, put = UnityEngine_UIElements_IStyle_set_overflow)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Overflow>
      UnityEngine_UIElements_IStyle_overflow;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_paddingBottom,
                      put = UnityEngine_UIElements_IStyle_set_paddingBottom)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_paddingBottom;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_paddingLeft,
                      put = UnityEngine_UIElements_IStyle_set_paddingLeft)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_paddingLeft;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_paddingRight,
                      put = UnityEngine_UIElements_IStyle_set_paddingRight)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_paddingRight;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_paddingTop,
                      put = UnityEngine_UIElements_IStyle_set_paddingTop)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_paddingTop;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_position, put = UnityEngine_UIElements_IStyle_set_position)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Position>
      UnityEngine_UIElements_IStyle_position;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_right, put = UnityEngine_UIElements_IStyle_set_right)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_right;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_rotate, put = UnityEngine_UIElements_IStyle_set_rotate)) ::UnityEngine::UIElements::StyleRotate UnityEngine_UIElements_IStyle_rotate;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_scale, put = UnityEngine_UIElements_IStyle_set_scale)) ::UnityEngine::UIElements::StyleScale UnityEngine_UIElements_IStyle_scale;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_textOverflow,
                      put = UnityEngine_UIElements_IStyle_set_textOverflow)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::TextOverflow>
      UnityEngine_UIElements_IStyle_textOverflow;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_textShadow,
                      put = UnityEngine_UIElements_IStyle_set_textShadow)) ::UnityEngine::UIElements::StyleTextShadow UnityEngine_UIElements_IStyle_textShadow;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_top, put = UnityEngine_UIElements_IStyle_set_top)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_top;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_transformOrigin,
                      put = UnityEngine_UIElements_IStyle_set_transformOrigin)) ::UnityEngine::UIElements::StyleTransformOrigin UnityEngine_UIElements_IStyle_transformOrigin;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_transitionDelay,
                      put = UnityEngine_UIElements_IStyle_set_transitionDelay)) ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::TimeValue>
      UnityEngine_UIElements_IStyle_transitionDelay;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_transitionDuration,
                      put = UnityEngine_UIElements_IStyle_set_transitionDuration)) ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::TimeValue>
      UnityEngine_UIElements_IStyle_transitionDuration;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_transitionProperty,
                      put = UnityEngine_UIElements_IStyle_set_transitionProperty)) ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::StylePropertyName>
      UnityEngine_UIElements_IStyle_transitionProperty;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_transitionTimingFunction,
                      put = UnityEngine_UIElements_IStyle_set_transitionTimingFunction)) ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::EasingFunction>
      UnityEngine_UIElements_IStyle_transitionTimingFunction;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_translate,
                      put = UnityEngine_UIElements_IStyle_set_translate)) ::UnityEngine::UIElements::StyleTranslate UnityEngine_UIElements_IStyle_translate;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityBackgroundImageTintColor,
                      put = UnityEngine_UIElements_IStyle_set_unityBackgroundImageTintColor)) ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_unityBackgroundImageTintColor;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityEditorTextRenderingMode,
                      put = UnityEngine_UIElements_IStyle_set_unityEditorTextRenderingMode)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::EditorTextRenderingMode>
      UnityEngine_UIElements_IStyle_unityEditorTextRenderingMode;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityFont,
                      put = UnityEngine_UIElements_IStyle_set_unityFont)) ::UnityEngine::UIElements::StyleFont UnityEngine_UIElements_IStyle_unityFont;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityFontDefinition,
                      put = UnityEngine_UIElements_IStyle_set_unityFontDefinition)) ::UnityEngine::UIElements::StyleFontDefinition UnityEngine_UIElements_IStyle_unityFontDefinition;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityFontStyleAndWeight,
                      put = UnityEngine_UIElements_IStyle_set_unityFontStyleAndWeight)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::FontStyle>
      UnityEngine_UIElements_IStyle_unityFontStyleAndWeight;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityMaterial,
                      put = UnityEngine_UIElements_IStyle_set_unityMaterial)) ::UnityEngine::UIElements::StyleMaterialDefinition UnityEngine_UIElements_IStyle_unityMaterial;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityOverflowClipBox,
                      put = UnityEngine_UIElements_IStyle_set_unityOverflowClipBox)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::OverflowClipBox>
      UnityEngine_UIElements_IStyle_unityOverflowClipBox;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityParagraphSpacing,
                      put = UnityEngine_UIElements_IStyle_set_unityParagraphSpacing)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_unityParagraphSpacing;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unitySliceBottom,
                      put = UnityEngine_UIElements_IStyle_set_unitySliceBottom)) ::UnityEngine::UIElements::StyleInt UnityEngine_UIElements_IStyle_unitySliceBottom;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unitySliceLeft,
                      put = UnityEngine_UIElements_IStyle_set_unitySliceLeft)) ::UnityEngine::UIElements::StyleInt UnityEngine_UIElements_IStyle_unitySliceLeft;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unitySliceRight,
                      put = UnityEngine_UIElements_IStyle_set_unitySliceRight)) ::UnityEngine::UIElements::StyleInt UnityEngine_UIElements_IStyle_unitySliceRight;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unitySliceScale,
                      put = UnityEngine_UIElements_IStyle_set_unitySliceScale)) ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_unitySliceScale;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unitySliceTop,
                      put = UnityEngine_UIElements_IStyle_set_unitySliceTop)) ::UnityEngine::UIElements::StyleInt UnityEngine_UIElements_IStyle_unitySliceTop;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unitySliceType,
                      put = UnityEngine_UIElements_IStyle_set_unitySliceType)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::SliceType>
      UnityEngine_UIElements_IStyle_unitySliceType;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityTextAlign, put = UnityEngine_UIElements_IStyle_set_unityTextAlign)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::TextAnchor>
      UnityEngine_UIElements_IStyle_unityTextAlign;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityTextAutoSize,
                      put = UnityEngine_UIElements_IStyle_set_unityTextAutoSize)) ::UnityEngine::UIElements::StyleTextAutoSize UnityEngine_UIElements_IStyle_unityTextAutoSize;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityTextGenerator,
                      put = UnityEngine_UIElements_IStyle_set_unityTextGenerator)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::TextGeneratorType>
      UnityEngine_UIElements_IStyle_unityTextGenerator;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityTextOutlineColor,
                      put = UnityEngine_UIElements_IStyle_set_unityTextOutlineColor)) ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_unityTextOutlineColor;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityTextOutlineWidth,
                      put = UnityEngine_UIElements_IStyle_set_unityTextOutlineWidth)) ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_unityTextOutlineWidth;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_unityTextOverflowPosition,
                      put = UnityEngine_UIElements_IStyle_set_unityTextOverflowPosition)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::TextOverflowPosition>
      UnityEngine_UIElements_IStyle_unityTextOverflowPosition;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_visibility,
                      put = UnityEngine_UIElements_IStyle_set_visibility)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Visibility>
      UnityEngine_UIElements_IStyle_visibility;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_whiteSpace,
                      put = UnityEngine_UIElements_IStyle_set_whiteSpace)) ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::WhiteSpace>
      UnityEngine_UIElements_IStyle_whiteSpace;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_width, put = UnityEngine_UIElements_IStyle_set_width)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_width;

  __declspec(property(get = UnityEngine_UIElements_IStyle_get_wordSpacing,
                      put = UnityEngine_UIElements_IStyle_set_wordSpacing)) ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_wordSpacing;

  /// @brief Field <ve>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__ve_k__BackingField, put = __cordl_internal_set__ve_k__BackingField)) ::UnityEngine::UIElements::VisualElement* _ve_k__BackingField;

  /// @brief Field m_HasInlineBackgroundSize, offset 0x104, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasInlineBackgroundSize, put = __cordl_internal_set_m_HasInlineBackgroundSize)) bool m_HasInlineBackgroundSize;

  /// @brief Field m_HasInlineCursor, offset 0x28, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasInlineCursor, put = __cordl_internal_set_m_HasInlineCursor)) bool m_HasInlineCursor;

  /// @brief Field m_HasInlineFilter, offset 0x120, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasInlineFilter, put = __cordl_internal_set_m_HasInlineFilter)) bool m_HasInlineFilter;

  /// @brief Field m_HasInlineRotate, offset 0xcc, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasInlineRotate, put = __cordl_internal_set_m_HasInlineRotate)) bool m_HasInlineRotate;

  /// @brief Field m_HasInlineScale, offset 0xec, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasInlineScale, put = __cordl_internal_set_m_HasInlineScale)) bool m_HasInlineScale;

  /// @brief Field m_HasInlineTextAutoSize, offset 0x74, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasInlineTextAutoSize, put = __cordl_internal_set_m_HasInlineTextAutoSize)) bool m_HasInlineTextAutoSize;

  /// @brief Field m_HasInlineTextShadow, offset 0x50, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasInlineTextShadow, put = __cordl_internal_set_m_HasInlineTextShadow)) bool m_HasInlineTextShadow;

  /// @brief Field m_HasInlineTransformOrigin, offset 0x90, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasInlineTransformOrigin, put = __cordl_internal_set_m_HasInlineTransformOrigin)) bool m_HasInlineTransformOrigin;

  /// @brief Field m_HasInlineTranslate, offset 0xac, size 0x1
  __declspec(property(get = __cordl_internal_get_m_HasInlineTranslate, put = __cordl_internal_set_m_HasInlineTranslate)) bool m_HasInlineTranslate;

  /// @brief Field m_InlineBackgroundSize, offset 0x108, size 0x18
  __declspec(property(get = __cordl_internal_get_m_InlineBackgroundSize, put = __cordl_internal_set_m_InlineBackgroundSize)) ::UnityEngine::UIElements::StyleBackgroundSize m_InlineBackgroundSize;

  /// @brief Field m_InlineCursor, offset 0x30, size 0x20
  __declspec(property(get = __cordl_internal_get_m_InlineCursor, put = __cordl_internal_set_m_InlineCursor)) ::UnityEngine::UIElements::StyleCursor m_InlineCursor;

  /// @brief Field m_InlineFilter, offset 0x128, size 0x10
  __declspec(property(get = __cordl_internal_get_m_InlineFilter, put = __cordl_internal_set_m_InlineFilter)) ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction>
      m_InlineFilter;

  /// @brief Field m_InlineRotateOperation, offset 0xd0, size 0x1c
  __declspec(property(get = __cordl_internal_get_m_InlineRotateOperation, put = __cordl_internal_set_m_InlineRotateOperation)) ::UnityEngine::UIElements::StyleRotate m_InlineRotateOperation;

  /// @brief Field m_InlineRule, offset 0x138, size 0x10
  __declspec(property(get = __cordl_internal_get_m_InlineRule, put = __cordl_internal_set_m_InlineRule)) ::UnityEngine::UIElements::InlineStyleAccess_InlineRule m_InlineRule;

  /// @brief Field m_InlineScale, offset 0xf0, size 0x14
  __declspec(property(get = __cordl_internal_get_m_InlineScale, put = __cordl_internal_set_m_InlineScale)) ::UnityEngine::UIElements::StyleScale m_InlineScale;

  /// @brief Field m_InlineTextAutoSize, offset 0x78, size 0x18
  __declspec(property(get = __cordl_internal_get_m_InlineTextAutoSize, put = __cordl_internal_set_m_InlineTextAutoSize)) ::UnityEngine::UIElements::StyleTextAutoSize m_InlineTextAutoSize;

  /// @brief Field m_InlineTextShadow, offset 0x54, size 0x20
  __declspec(property(get = __cordl_internal_get_m_InlineTextShadow, put = __cordl_internal_set_m_InlineTextShadow)) ::UnityEngine::UIElements::StyleTextShadow m_InlineTextShadow;

  /// @brief Field m_InlineTransformOrigin, offset 0x94, size 0x18
  __declspec(property(get = __cordl_internal_get_m_InlineTransformOrigin, put = __cordl_internal_set_m_InlineTransformOrigin)) ::UnityEngine::UIElements::StyleTransformOrigin m_InlineTransformOrigin;

  /// @brief Field m_InlineTranslateOperation, offset 0xb0, size 0x1c
  __declspec(property(get = __cordl_internal_get_m_InlineTranslateOperation,
                      put = __cordl_internal_set_m_InlineTranslateOperation)) ::UnityEngine::UIElements::StyleTranslate m_InlineTranslateOperation;

  /// @brief Field m_ValuesManaged, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ValuesManaged,
                      put = __cordl_internal_set_m_ValuesManaged)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StyleValueManaged>* m_ValuesManaged;

  /// @brief Field s_StylePropertyReader, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_StylePropertyReader, put = setStaticF_s_StylePropertyReader)) ::UnityEngine::UIElements::StyleSheets::StylePropertyReader* s_StylePropertyReader;

  __declspec(property(get = get_ve, put = set_ve)) ::UnityEngine::UIElements::VisualElement* ve;

  /// @brief Convert operator to "::UnityEngine::UIElements::IStyle"
  constexpr operator ::UnityEngine::UIElements::IStyle*() noexcept;

  /// @brief Method ApplyFromComputedStyle, addr 0x70e08fc, size 0x1e0, virtual false, abstract: false, final false
  inline void ApplyFromComputedStyle(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::by_ref<::UnityEngine::UIElements::ComputedStyle> newStyle);

  /// @brief Method ApplyInlineStyles, addr 0x70dd298, size 0xb68, virtual false, abstract: false, final false
  inline void ApplyInlineStyles(::by_ref<::UnityEngine::UIElements::ComputedStyle> computedStyle);

  /// @brief Method ApplyStyleBackgroundSize, addr 0x70e04c0, size 0x1cc, virtual false, abstract: false, final false
  inline void ApplyStyleBackgroundSize(::UnityEngine::UIElements::StyleBackgroundSize backgroundSize);

  /// @brief Method ApplyStyleCursor, addr 0x70df9b0, size 0x1bc, virtual false, abstract: false, final false
  inline void ApplyStyleCursor(::UnityEngine::UIElements::StyleCursor cursor);

  /// @brief Method ApplyStyleFilter, addr 0x70e068c, size 0x1c4, virtual false, abstract: false, final false
  inline void ApplyStyleFilter(::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction> filter);

  /// @brief Method ApplyStyleRotate, addr 0x70e02c8, size 0x1f8, virtual false, abstract: false, final false
  inline void ApplyStyleRotate(::UnityEngine::UIElements::StyleRotate rotate);

  /// @brief Method ApplyStyleScale, addr 0x70e0108, size 0x1c0, virtual false, abstract: false, final false
  inline void ApplyStyleScale(::UnityEngine::UIElements::StyleScale scale);

  /// @brief Method ApplyStyleTextAutoSize, addr 0x70dfd44, size 0x54, virtual false, abstract: false, final false
  inline void ApplyStyleTextAutoSize(::UnityEngine::UIElements::StyleTextAutoSize textAutoSize);

  /// @brief Method ApplyStyleTextShadow, addr 0x70dfb6c, size 0x1c8, virtual false, abstract: false, final false
  inline void ApplyStyleTextShadow(::UnityEngine::UIElements::StyleTextShadow textShadow);

  /// @brief Method ApplyStyleTransformOrigin, addr 0x70dfd98, size 0x1b8, virtual false, abstract: false, final false
  inline void ApplyStyleTransformOrigin(::UnityEngine::UIElements::StyleTransformOrigin transformOrigin);

  /// @brief Method ApplyStyleTranslate, addr 0x70dff50, size 0x1b8, virtual false, abstract: false, final false
  inline void ApplyStyleTranslate(::UnityEngine::UIElements::StyleTranslate translate);

  /// @brief Method ApplyStyleValue, addr 0x70df728, size 0x288, virtual false, abstract: false, final false
  inline void ApplyStyleValue(::UnityEngine::UIElements::StyleSheets::StyleValue value);

  /// @brief Method ApplyStyleValue, addr 0x70e0850, size 0xac, virtual false, abstract: false, final false
  inline void ApplyStyleValue(::UnityEngine::UIElements::StyleSheets::StyleValueManaged value);

  /// @brief Method Finalize, addr 0x70dd160, size 0x11c, virtual true, abstract: false, final false
  inline void Finalize();

  /// @brief Method GetStyleList, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> inline ::UnityEngine::UIElements::StyleList_1<T> GetStyleList(::UnityEngine::UIElements::StyleSheets::StylePropertyId id);

  /// @brief Method IsValueSet, addr 0x70dde00, size 0x308, virtual false, abstract: false, final false
  inline bool IsValueSet(::UnityEngine::UIElements::StyleSheets::StylePropertyId id);

  static inline ::UnityEngine::UIElements::InlineStyleAccess* New_ctor(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method RemoveInlineStyle, addr 0x70df634, size 0xf4, virtual false, abstract: false, final false
  inline bool RemoveInlineStyle(::UnityEngine::UIElements::StyleSheets::StylePropertyId id);

  /// @brief Method SetInlineBackgroundSize, addr 0x70de840, size 0x118, virtual false, abstract: false, final false
  inline bool SetInlineBackgroundSize(::UnityEngine::UIElements::StyleBackgroundSize inlineValue);

  /// @brief Method SetInlineCursor, addr 0x70de23c, size 0x13c, virtual false, abstract: false, final false
  inline bool SetInlineCursor(::UnityEngine::UIElements::StyleCursor inlineValue);

  /// @brief Method SetInlineFilter, addr 0x70dea1c, size 0xec, virtual false, abstract: false, final false
  inline bool SetInlineFilter(::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction> inlineValue);

  /// @brief Method SetInlineRotate, addr 0x70df330, size 0x100, virtual false, abstract: false, final false
  inline bool SetInlineRotate(::UnityEngine::UIElements::StyleRotate inlineValue);

  /// @brief Method SetInlineRule, addr 0x70dd27c, size 0x1c, virtual false, abstract: false, final false
  inline void SetInlineRule(::UnityEngine::UIElements::StyleSheet* sheet, ::UnityEngine::UIElements::StyleRule* rule);

  /// @brief Method SetInlineScale, addr 0x70df4f0, size 0x144, virtual false, abstract: false, final false
  inline bool SetInlineScale(::UnityEngine::UIElements::StyleScale inlineValue);

  /// @brief Method SetInlineTextAutoSize, addr 0x70de654, size 0x114, virtual false, abstract: false, final false
  inline bool SetInlineTextAutoSize(::UnityEngine::UIElements::StyleTextAutoSize inlineValue);

  /// @brief Method SetInlineTextShadow, addr 0x70de444, size 0x13c, virtual false, abstract: false, final false
  inline bool SetInlineTextShadow(::UnityEngine::UIElements::StyleTextShadow inlineValue);

  /// @brief Method SetInlineTransformOrigin, addr 0x70deee8, size 0x13c, virtual false, abstract: false, final false
  inline bool SetInlineTransformOrigin(::UnityEngine::UIElements::StyleTransformOrigin inlineValue);

  /// @brief Method SetInlineTranslate, addr 0x70df100, size 0x154, virtual false, abstract: false, final false
  inline bool SetInlineTranslate(::UnityEngine::UIElements::StyleTranslate inlineValue);

  /// @brief Method SetStyleValue, addr 0x70d8524, size 0x4bc, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleBackground inlineValue);

  /// @brief Method SetStyleValue, addr 0x70d8a98, size 0x17c, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleBackgroundPosition inlineValue);

  /// @brief Method SetStyleValue, addr 0x70d8d88, size 0x120, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleBackgroundRepeat inlineValue);

  /// @brief Method SetStyleValue, addr 0x70d831c, size 0x15c, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleColor inlineValue);

  /// @brief Method SetStyleValue, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IConvertible*> && ::cordl_internals::value_type_constraint<T> && ::cordl_internals::default_constructor_constraint<T>)
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleEnum_1<T> inlineValue);

  /// @brief Method SetStyleValue, addr 0x70d92ec, size 0x130, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleFloat inlineValue);

  /// @brief Method SetStyleValue, addr 0x70db9e8, size 0x208, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleFont inlineValue);

  /// @brief Method SetStyleValue, addr 0x70dbc98, size 0x328, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleFontDefinition inlineValue);

  /// @brief Method SetStyleValue, addr 0x70dc54c, size 0x12c, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleInt inlineValue);

  /// @brief Method SetStyleValue, addr 0x70d9000, size 0x194, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleLength inlineValue);

  /// @brief Method SetStyleValue, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleList_1<T> inlineValue);

  /// @brief Method SetStyleValue, addr 0x70dc16c, size 0x20c, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleMaterialDefinition inlineValue);

  /// @brief Method SetStyleValue, addr 0x70d80dc, size 0x160, virtual false, abstract: false, final false
  inline bool SetStyleValue(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::UnityEngine::UIElements::StyleRatio inlineValue);

  /// @brief Method SetStyleValueManaged, addr 0x70deb08, size 0x1fc, virtual false, abstract: false, final false
  inline void SetStyleValueManaged(::UnityEngine::UIElements::StyleSheets::StyleValueManaged value);

  /// @brief Method TryGetInlineBackgroundSize, addr 0x70de7b4, size 0x28, virtual false, abstract: false, final false
  inline bool TryGetInlineBackgroundSize(::by_ref<::UnityEngine::UIElements::StyleBackgroundSize> value);

  /// @brief Method TryGetInlineCursor, addr 0x70de1c4, size 0x1c, virtual false, abstract: false, final false
  inline bool TryGetInlineCursor(::by_ref<::UnityEngine::UIElements::StyleCursor> value);

  /// @brief Method TryGetInlineFilter, addr 0x70de9b8, size 0x20, virtual false, abstract: false, final false
  inline bool TryGetInlineFilter(::by_ref<::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction>> value);

  /// @brief Method TryGetInlineRotate, addr 0x70df2a0, size 0x2c, virtual false, abstract: false, final false
  inline bool TryGetInlineRotate(::by_ref<::UnityEngine::UIElements::StyleRotate> value);

  /// @brief Method TryGetInlineScale, addr 0x70df468, size 0x24, virtual false, abstract: false, final false
  inline bool TryGetInlineScale(::by_ref<::UnityEngine::UIElements::StyleScale> value);

  /// @brief Method TryGetInlineTextAutoSize, addr 0x70de5cc, size 0x24, virtual false, abstract: false, final false
  inline bool TryGetInlineTextAutoSize(::by_ref<::UnityEngine::UIElements::StyleTextAutoSize> value);

  /// @brief Method TryGetInlineTextShadow, addr 0x70de3c8, size 0x20, virtual false, abstract: false, final false
  inline bool TryGetInlineTextShadow(::by_ref<::UnityEngine::UIElements::StyleTextShadow> value);

  /// @brief Method TryGetInlineTransformOrigin, addr 0x70dee60, size 0x24, virtual false, abstract: false, final false
  inline bool TryGetInlineTransformOrigin(::by_ref<::UnityEngine::UIElements::StyleTransformOrigin> value);

  /// @brief Method TryGetInlineTranslate, addr 0x70df070, size 0x2c, virtual false, abstract: false, final false
  inline bool TryGetInlineTranslate(::by_ref<::UnityEngine::UIElements::StyleTranslate> value);

  /// @brief Method TryGetStyleValueManaged, addr 0x70ded04, size 0x118, virtual false, abstract: false, final false
  inline bool TryGetStyleValueManaged(::UnityEngine::UIElements::StyleSheets::StylePropertyId id, ::by_ref<::UnityEngine::UIElements::StyleSheets::StyleValueManaged> value);

  /// @brief Method UnityEngine.UIElements.IStyle.get_alignContent, addr 0x70d7c50, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Align> UnityEngine_UIElements_IStyle_get_alignContent();

  /// @brief Method UnityEngine.UIElements.IStyle.get_alignItems, addr 0x70d7dac, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Align> UnityEngine_UIElements_IStyle_get_alignItems();

  /// @brief Method UnityEngine.UIElements.IStyle.get_alignSelf, addr 0x70d7ed8, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Align> UnityEngine_UIElements_IStyle_get_alignSelf();

  /// @brief Method UnityEngine.UIElements.IStyle.get_aspectRatio, addr 0x70d7ffc, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleRatio UnityEngine_UIElements_IStyle_get_aspectRatio();

  /// @brief Method UnityEngine.UIElements.IStyle.get_backgroundColor, addr 0x70d823c, size 0x78, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_get_backgroundColor();

  /// @brief Method UnityEngine.UIElements.IStyle.get_backgroundImage, addr 0x70d8478, size 0x40, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleBackground UnityEngine_UIElements_IStyle_get_backgroundImage();

  /// @brief Method UnityEngine.UIElements.IStyle.get_backgroundPositionX, addr 0x70d89e0, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleBackgroundPosition UnityEngine_UIElements_IStyle_get_backgroundPositionX();

  /// @brief Method UnityEngine.UIElements.IStyle.get_backgroundPositionY, addr 0x70d8c14, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleBackgroundPosition UnityEngine_UIElements_IStyle_get_backgroundPositionY();

  /// @brief Method UnityEngine.UIElements.IStyle.get_backgroundRepeat, addr 0x70d8ccc, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleBackgroundRepeat UnityEngine_UIElements_IStyle_get_backgroundRepeat();

  /// @brief Method UnityEngine.UIElements.IStyle.get_backgroundSize, addr 0x70de768, size 0x4c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleBackgroundSize UnityEngine_UIElements_IStyle_get_backgroundSize();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderBottomColor, addr 0x70d8ea8, size 0x7c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_get_borderBottomColor();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderBottomLeftRadius, addr 0x70d8f90, size 0x1c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_borderBottomLeftRadius();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderBottomRightRadius, addr 0x70d9194, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_borderBottomRightRadius();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderBottomWidth, addr 0x70d920c, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_get_borderBottomWidth();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderLeftColor, addr 0x70d941c, size 0x7c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_get_borderLeftColor();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderLeftWidth, addr 0x70d9504, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_get_borderLeftWidth();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderRightColor, addr 0x70d95e4, size 0x7c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_get_borderRightColor();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderRightWidth, addr 0x70d96cc, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_get_borderRightWidth();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderTopColor, addr 0x70d97ac, size 0x7c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_get_borderTopColor();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderTopLeftRadius, addr 0x70d9894, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_borderTopLeftRadius();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderTopRightRadius, addr 0x70d990c, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_borderTopRightRadius();

  /// @brief Method UnityEngine.UIElements.IStyle.get_borderTopWidth, addr 0x70d9984, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_get_borderTopWidth();

  /// @brief Method UnityEngine.UIElements.IStyle.get_bottom, addr 0x70d9a64, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_bottom();

  /// @brief Method UnityEngine.UIElements.IStyle.get_color, addr 0x70d9b18, size 0x78, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_get_color();

  /// @brief Method UnityEngine.UIElements.IStyle.get_cursor, addr 0x70de174, size 0x50, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleCursor UnityEngine_UIElements_IStyle_get_cursor();

  /// @brief Method UnityEngine.UIElements.IStyle.get_display, addr 0x70d9bf8, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::DisplayStyle> UnityEngine_UIElements_IStyle_get_display();

  /// @brief Method UnityEngine.UIElements.IStyle.get_filter, addr 0x70de958, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction> UnityEngine_UIElements_IStyle_get_filter();

  /// @brief Method UnityEngine.UIElements.IStyle.get_flexBasis, addr 0x70d9d24, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_flexBasis();

  /// @brief Method UnityEngine.UIElements.IStyle.get_flexDirection, addr 0x70d9de8, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::FlexDirection> UnityEngine_UIElements_IStyle_get_flexDirection();

  /// @brief Method UnityEngine.UIElements.IStyle.get_flexGrow, addr 0x70d9f14, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_get_flexGrow();

  /// @brief Method UnityEngine.UIElements.IStyle.get_flexShrink, addr 0x70d9ff4, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_get_flexShrink();

  /// @brief Method UnityEngine.UIElements.IStyle.get_flexWrap, addr 0x70da0d4, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Wrap> UnityEngine_UIElements_IStyle_get_flexWrap();

  /// @brief Method UnityEngine.UIElements.IStyle.get_fontSize, addr 0x70da200, size 0x1c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_fontSize();

  /// @brief Method UnityEngine.UIElements.IStyle.get_height, addr 0x70da270, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_height();

  /// @brief Method UnityEngine.UIElements.IStyle.get_justifyContent, addr 0x70da324, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Justify> UnityEngine_UIElements_IStyle_get_justifyContent();

  /// @brief Method UnityEngine.UIElements.IStyle.get_left, addr 0x70da450, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_left();

  /// @brief Method UnityEngine.UIElements.IStyle.get_letterSpacing, addr 0x70da504, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_letterSpacing();

  /// @brief Method UnityEngine.UIElements.IStyle.get_marginBottom, addr 0x70da57c, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_marginBottom();

  /// @brief Method UnityEngine.UIElements.IStyle.get_marginLeft, addr 0x70da630, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_marginLeft();

  /// @brief Method UnityEngine.UIElements.IStyle.get_marginRight, addr 0x70da6e4, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_marginRight();

  /// @brief Method UnityEngine.UIElements.IStyle.get_marginTop, addr 0x70da798, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_marginTop();

  /// @brief Method UnityEngine.UIElements.IStyle.get_maxHeight, addr 0x70da84c, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_maxHeight();

  /// @brief Method UnityEngine.UIElements.IStyle.get_maxWidth, addr 0x70da900, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_maxWidth();

  /// @brief Method UnityEngine.UIElements.IStyle.get_minHeight, addr 0x70da9b4, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_minHeight();

  /// @brief Method UnityEngine.UIElements.IStyle.get_minWidth, addr 0x70daa68, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_minWidth();

  /// @brief Method UnityEngine.UIElements.IStyle.get_opacity, addr 0x70dab1c, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_get_opacity();

  /// @brief Method UnityEngine.UIElements.IStyle.get_overflow, addr 0x70dabcc, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Overflow> UnityEngine_UIElements_IStyle_get_overflow();

  /// @brief Method UnityEngine.UIElements.IStyle.get_paddingBottom, addr 0x70dad48, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_paddingBottom();

  /// @brief Method UnityEngine.UIElements.IStyle.get_paddingLeft, addr 0x70dadfc, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_paddingLeft();

  /// @brief Method UnityEngine.UIElements.IStyle.get_paddingRight, addr 0x70daeb0, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_paddingRight();

  /// @brief Method UnityEngine.UIElements.IStyle.get_paddingTop, addr 0x70daf64, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_paddingTop();

  /// @brief Method UnityEngine.UIElements.IStyle.get_position, addr 0x70db018, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Position> UnityEngine_UIElements_IStyle_get_position();

  /// @brief Method UnityEngine.UIElements.IStyle.get_right, addr 0x70db144, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_right();

  /// @brief Method UnityEngine.UIElements.IStyle.get_rotate, addr 0x70df254, size 0x4c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleRotate UnityEngine_UIElements_IStyle_get_rotate();

  /// @brief Method UnityEngine.UIElements.IStyle.get_scale, addr 0x70df430, size 0x38, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleScale UnityEngine_UIElements_IStyle_get_scale();

  /// @brief Method UnityEngine.UIElements.IStyle.get_textOverflow, addr 0x70db1f8, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::TextOverflow> UnityEngine_UIElements_IStyle_get_textOverflow();

  /// @brief Method UnityEngine.UIElements.IStyle.get_textShadow, addr 0x70de378, size 0x50, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleTextShadow UnityEngine_UIElements_IStyle_get_textShadow();

  /// @brief Method UnityEngine.UIElements.IStyle.get_top, addr 0x70db2fc, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_top();

  /// @brief Method UnityEngine.UIElements.IStyle.get_transformOrigin, addr 0x70dee1c, size 0x44, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleTransformOrigin UnityEngine_UIElements_IStyle_get_transformOrigin();

  /// @brief Method UnityEngine.UIElements.IStyle.get_transitionDelay, addr 0x70db3b0, size 0x50, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::TimeValue> UnityEngine_UIElements_IStyle_get_transitionDelay();

  /// @brief Method UnityEngine.UIElements.IStyle.get_transitionDuration, addr 0x70db4a4, size 0x54, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::TimeValue> UnityEngine_UIElements_IStyle_get_transitionDuration();

  /// @brief Method UnityEngine.UIElements.IStyle.get_transitionProperty, addr 0x70db5a0, size 0x54, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::StylePropertyName> UnityEngine_UIElements_IStyle_get_transitionProperty();

  /// @brief Method UnityEngine.UIElements.IStyle.get_transitionTimingFunction, addr 0x70db69c, size 0x54, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::EasingFunction> UnityEngine_UIElements_IStyle_get_transitionTimingFunction();

  /// @brief Method UnityEngine.UIElements.IStyle.get_translate, addr 0x70df024, size 0x4c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleTranslate UnityEngine_UIElements_IStyle_get_translate();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityBackgroundImageTintColor, addr 0x70db798, size 0x7c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_get_unityBackgroundImageTintColor();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityEditorTextRenderingMode, addr 0x70db880, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::EditorTextRenderingMode> UnityEngine_UIElements_IStyle_get_unityEditorTextRenderingMode();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityFont, addr 0x70db984, size 0x10, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFont UnityEngine_UIElements_IStyle_get_unityFont();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityFontDefinition, addr 0x70dbbf0, size 0x3c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFontDefinition UnityEngine_UIElements_IStyle_get_unityFontDefinition();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityFontStyleAndWeight, addr 0x70dbfc0, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::FontStyle> UnityEngine_UIElements_IStyle_get_unityFontStyleAndWeight();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityMaterial, addr 0x70dc0c4, size 0x3c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleMaterialDefinition UnityEngine_UIElements_IStyle_get_unityMaterial();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityOverflowClipBox, addr 0x70dc378, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::OverflowClipBox> UnityEngine_UIElements_IStyle_get_unityOverflowClipBox();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityParagraphSpacing, addr 0x70dc474, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_unityParagraphSpacing();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unitySliceBottom, addr 0x70dc4ec, size 0x10, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleInt UnityEngine_UIElements_IStyle_get_unitySliceBottom();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unitySliceLeft, addr 0x70dc678, size 0x10, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleInt UnityEngine_UIElements_IStyle_get_unitySliceLeft();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unitySliceRight, addr 0x70dc6d8, size 0x10, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleInt UnityEngine_UIElements_IStyle_get_unitySliceRight();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unitySliceScale, addr 0x70dc738, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_get_unitySliceScale();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unitySliceTop, addr 0x70dc7e8, size 0x10, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleInt UnityEngine_UIElements_IStyle_get_unitySliceTop();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unitySliceType, addr 0x70dc848, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::SliceType> UnityEngine_UIElements_IStyle_get_unitySliceType();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityTextAlign, addr 0x70dc94c, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::TextAnchor> UnityEngine_UIElements_IStyle_get_unityTextAlign();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityTextAutoSize, addr 0x70de580, size 0x4c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleTextAutoSize UnityEngine_UIElements_IStyle_get_unityTextAutoSize();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityTextGenerator, addr 0x70dca50, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::TextGeneratorType> UnityEngine_UIElements_IStyle_get_unityTextGenerator();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityTextOutlineColor, addr 0x70dcb54, size 0x7c, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleColor UnityEngine_UIElements_IStyle_get_unityTextOutlineColor();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityTextOutlineWidth, addr 0x70dcc3c, size 0x60, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleFloat UnityEngine_UIElements_IStyle_get_unityTextOutlineWidth();

  /// @brief Method UnityEngine.UIElements.IStyle.get_unityTextOverflowPosition, addr 0x70dccec, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::TextOverflowPosition> UnityEngine_UIElements_IStyle_get_unityTextOverflowPosition();

  /// @brief Method UnityEngine.UIElements.IStyle.get_visibility, addr 0x70dcdf0, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Visibility> UnityEngine_UIElements_IStyle_get_visibility();

  /// @brief Method UnityEngine.UIElements.IStyle.get_whiteSpace, addr 0x70dcef8, size 0x64, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::WhiteSpace> UnityEngine_UIElements_IStyle_get_whiteSpace();

  /// @brief Method UnityEngine.UIElements.IStyle.get_width, addr 0x70dcffc, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_width();

  /// @brief Method UnityEngine.UIElements.IStyle.get_wordSpacing, addr 0x70dd0b0, size 0x20, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::StyleLength UnityEngine_UIElements_IStyle_get_wordSpacing();

  /// @brief Method UnityEngine.UIElements.IStyle.set_alignContent, addr 0x70d7cb0, size 0xc4, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_alignContent(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Align> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_alignItems, addr 0x70d7e10, size 0xc8, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_alignItems(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Align> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_alignSelf, addr 0x70d7f38, size 0xc4, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_alignSelf(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Align> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_aspectRatio, addr 0x70d805c, size 0x80, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_aspectRatio(::UnityEngine::UIElements::StyleRatio value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_backgroundColor, addr 0x70d82b4, size 0x68, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_backgroundColor(::UnityEngine::UIElements::StyleColor value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_backgroundImage, addr 0x70d84b8, size 0x6c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_backgroundImage(::UnityEngine::UIElements::StyleBackground value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_backgroundPositionX, addr 0x70d8a44, size 0x54, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_backgroundPositionX(::UnityEngine::UIElements::StyleBackgroundPosition value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_backgroundPositionY, addr 0x70d8c78, size 0x54, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_backgroundPositionY(::UnityEngine::UIElements::StyleBackgroundPosition value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_backgroundRepeat, addr 0x70d8d30, size 0x58, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_backgroundRepeat(::UnityEngine::UIElements::StyleBackgroundRepeat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_backgroundSize, addr 0x70de7dc, size 0x64, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_backgroundSize(::UnityEngine::UIElements::StyleBackgroundSize value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderBottomColor, addr 0x70d8f24, size 0x6c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderBottomColor(::UnityEngine::UIElements::StyleColor value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderBottomLeftRadius, addr 0x70d8fac, size 0x54, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderBottomLeftRadius(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderBottomRightRadius, addr 0x70d91b4, size 0x58, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderBottomRightRadius(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderBottomWidth, addr 0x70d926c, size 0x80, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderBottomWidth(::UnityEngine::UIElements::StyleFloat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderLeftColor, addr 0x70d9498, size 0x6c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderLeftColor(::UnityEngine::UIElements::StyleColor value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderLeftWidth, addr 0x70d9564, size 0x80, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderLeftWidth(::UnityEngine::UIElements::StyleFloat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderRightColor, addr 0x70d9660, size 0x6c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderRightColor(::UnityEngine::UIElements::StyleColor value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderRightWidth, addr 0x70d972c, size 0x80, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderRightWidth(::UnityEngine::UIElements::StyleFloat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderTopColor, addr 0x70d9828, size 0x6c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderTopColor(::UnityEngine::UIElements::StyleColor value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderTopLeftRadius, addr 0x70d98b4, size 0x58, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderTopLeftRadius(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderTopRightRadius, addr 0x70d992c, size 0x58, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderTopRightRadius(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_borderTopWidth, addr 0x70d99e4, size 0x80, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_borderTopWidth(::UnityEngine::UIElements::StyleFloat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_bottom, addr 0x70d9a84, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_bottom(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_color, addr 0x70d9b90, size 0x68, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_color(::UnityEngine::UIElements::StyleColor value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_cursor, addr 0x70de1e0, size 0x5c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_cursor(::UnityEngine::UIElements::StyleCursor value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_display, addr 0x70d9c5c, size 0xc8, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_display(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::DisplayStyle> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_filter, addr 0x70de9d8, size 0x44, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_filter(::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_flexBasis, addr 0x70d9d44, size 0xa4, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_flexBasis(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_flexDirection, addr 0x70d9e4c, size 0xc8, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_flexDirection(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::FlexDirection> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_flexGrow, addr 0x70d9f74, size 0x80, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_flexGrow(::UnityEngine::UIElements::StyleFloat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_flexShrink, addr 0x70da054, size 0x80, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_flexShrink(::UnityEngine::UIElements::StyleFloat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_flexWrap, addr 0x70da138, size 0xc8, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_flexWrap(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Wrap> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_fontSize, addr 0x70da21c, size 0x54, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_fontSize(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_height, addr 0x70da290, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_height(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_justifyContent, addr 0x70da388, size 0xc8, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_justifyContent(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Justify> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_left, addr 0x70da470, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_left(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_letterSpacing, addr 0x70da524, size 0x58, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_letterSpacing(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_marginBottom, addr 0x70da59c, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_marginBottom(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_marginLeft, addr 0x70da650, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_marginLeft(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_marginRight, addr 0x70da704, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_marginRight(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_marginTop, addr 0x70da7b8, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_marginTop(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_maxHeight, addr 0x70da86c, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_maxHeight(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_maxWidth, addr 0x70da920, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_maxWidth(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_minHeight, addr 0x70da9d4, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_minHeight(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_minWidth, addr 0x70daa88, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_minWidth(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_opacity, addr 0x70dab7c, size 0x50, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_opacity(::UnityEngine::UIElements::StyleFloat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_overflow, addr 0x70dac30, size 0x118, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_overflow(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Overflow> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_paddingBottom, addr 0x70dad68, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_paddingBottom(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_paddingLeft, addr 0x70dae1c, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_paddingLeft(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_paddingRight, addr 0x70daed0, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_paddingRight(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_paddingTop, addr 0x70daf84, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_paddingTop(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_position, addr 0x70db07c, size 0xc8, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_position(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Position> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_right, addr 0x70db164, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_right(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_rotate, addr 0x70df2cc, size 0x64, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_rotate(::UnityEngine::UIElements::StyleRotate value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_scale, addr 0x70df48c, size 0x64, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_scale(::UnityEngine::UIElements::StyleScale value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_textOverflow, addr 0x70db25c, size 0xa0, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_textOverflow(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::TextOverflow> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_textShadow, addr 0x70de3e8, size 0x5c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_textShadow(::UnityEngine::UIElements::StyleTextShadow value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_top, addr 0x70db31c, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_top(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_transformOrigin, addr 0x70dee84, size 0x64, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_transformOrigin(::UnityEngine::UIElements::StyleTransformOrigin value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_transitionDelay, addr 0x70db400, size 0xa4, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_transitionDelay(::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::TimeValue> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_transitionDuration, addr 0x70db4f8, size 0xa8, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_transitionDuration(::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::TimeValue> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_transitionProperty, addr 0x70db5f4, size 0xa8, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_transitionProperty(::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::StylePropertyName> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_transitionTimingFunction, addr 0x70db6f0, size 0xa8, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_transitionTimingFunction(::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::EasingFunction> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_translate, addr 0x70df09c, size 0x64, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_translate(::UnityEngine::UIElements::StyleTranslate value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityBackgroundImageTintColor, addr 0x70db814, size 0x6c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityBackgroundImageTintColor(::UnityEngine::UIElements::StyleColor value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityEditorTextRenderingMode, addr 0x70db8e4, size 0xa0, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityEditorTextRenderingMode(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::EditorTextRenderingMode> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityFont, addr 0x70db994, size 0x54, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityFont(::UnityEngine::UIElements::StyleFont value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityFontDefinition, addr 0x70dbc2c, size 0x6c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityFontDefinition(::UnityEngine::UIElements::StyleFontDefinition value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityFontStyleAndWeight, addr 0x70dc024, size 0xa0, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityFontStyleAndWeight(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::FontStyle> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityMaterial, addr 0x70dc100, size 0x6c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityMaterial(::UnityEngine::UIElements::StyleMaterialDefinition value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityOverflowClipBox, addr 0x70dc3d8, size 0x9c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityOverflowClipBox(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::OverflowClipBox> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityParagraphSpacing, addr 0x70dc494, size 0x58, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityParagraphSpacing(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unitySliceBottom, addr 0x70dc4fc, size 0x50, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unitySliceBottom(::UnityEngine::UIElements::StyleInt value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unitySliceLeft, addr 0x70dc688, size 0x50, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unitySliceLeft(::UnityEngine::UIElements::StyleInt value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unitySliceRight, addr 0x70dc6e8, size 0x50, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unitySliceRight(::UnityEngine::UIElements::StyleInt value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unitySliceScale, addr 0x70dc798, size 0x50, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unitySliceScale(::UnityEngine::UIElements::StyleFloat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unitySliceTop, addr 0x70dc7f8, size 0x50, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unitySliceTop(::UnityEngine::UIElements::StyleInt value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unitySliceType, addr 0x70dc8ac, size 0xa0, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unitySliceType(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::SliceType> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityTextAlign, addr 0x70dc9b0, size 0xa0, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityTextAlign(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::TextAnchor> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityTextAutoSize, addr 0x70de5f0, size 0x64, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityTextAutoSize(::UnityEngine::UIElements::StyleTextAutoSize value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityTextGenerator, addr 0x70dcab4, size 0xa0, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityTextGenerator(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::TextGeneratorType> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityTextOutlineColor, addr 0x70dcbd0, size 0x6c, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityTextOutlineColor(::UnityEngine::UIElements::StyleColor value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityTextOutlineWidth, addr 0x70dcc9c, size 0x50, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityTextOutlineWidth(::UnityEngine::UIElements::StyleFloat value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_unityTextOverflowPosition, addr 0x70dcd50, size 0xa0, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_unityTextOverflowPosition(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::TextOverflowPosition> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_visibility, addr 0x70dce54, size 0xa4, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_visibility(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::Visibility> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_whiteSpace, addr 0x70dcf5c, size 0xa0, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_whiteSpace(::UnityEngine::UIElements::StyleEnum_1<::UnityEngine::UIElements::WhiteSpace> value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_width, addr 0x70dd01c, size 0x94, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_width(::UnityEngine::UIElements::StyleLength value);

  /// @brief Method UnityEngine.UIElements.IStyle.set_wordSpacing, addr 0x70dd0d0, size 0x58, virtual true, abstract: false, final true
  inline void UnityEngine_UIElements_IStyle_set_wordSpacing(::UnityEngine::UIElements::StyleLength value);

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get__ve_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get__ve_k__BackingField();

  constexpr bool const& __cordl_internal_get_m_HasInlineBackgroundSize() const;

  constexpr bool& __cordl_internal_get_m_HasInlineBackgroundSize();

  constexpr bool const& __cordl_internal_get_m_HasInlineCursor() const;

  constexpr bool& __cordl_internal_get_m_HasInlineCursor();

  constexpr bool const& __cordl_internal_get_m_HasInlineFilter() const;

  constexpr bool& __cordl_internal_get_m_HasInlineFilter();

  constexpr bool const& __cordl_internal_get_m_HasInlineRotate() const;

  constexpr bool& __cordl_internal_get_m_HasInlineRotate();

  constexpr bool const& __cordl_internal_get_m_HasInlineScale() const;

  constexpr bool& __cordl_internal_get_m_HasInlineScale();

  constexpr bool const& __cordl_internal_get_m_HasInlineTextAutoSize() const;

  constexpr bool& __cordl_internal_get_m_HasInlineTextAutoSize();

  constexpr bool const& __cordl_internal_get_m_HasInlineTextShadow() const;

  constexpr bool& __cordl_internal_get_m_HasInlineTextShadow();

  constexpr bool const& __cordl_internal_get_m_HasInlineTransformOrigin() const;

  constexpr bool& __cordl_internal_get_m_HasInlineTransformOrigin();

  constexpr bool const& __cordl_internal_get_m_HasInlineTranslate() const;

  constexpr bool& __cordl_internal_get_m_HasInlineTranslate();

  constexpr ::UnityEngine::UIElements::StyleBackgroundSize const& __cordl_internal_get_m_InlineBackgroundSize() const;

  constexpr ::UnityEngine::UIElements::StyleBackgroundSize& __cordl_internal_get_m_InlineBackgroundSize();

  constexpr ::UnityEngine::UIElements::StyleCursor const& __cordl_internal_get_m_InlineCursor() const;

  constexpr ::UnityEngine::UIElements::StyleCursor& __cordl_internal_get_m_InlineCursor();

  constexpr ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction> const& __cordl_internal_get_m_InlineFilter() const;

  constexpr ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction>& __cordl_internal_get_m_InlineFilter();

  constexpr ::UnityEngine::UIElements::StyleRotate const& __cordl_internal_get_m_InlineRotateOperation() const;

  constexpr ::UnityEngine::UIElements::StyleRotate& __cordl_internal_get_m_InlineRotateOperation();

  constexpr ::UnityEngine::UIElements::InlineStyleAccess_InlineRule const& __cordl_internal_get_m_InlineRule() const;

  constexpr ::UnityEngine::UIElements::InlineStyleAccess_InlineRule& __cordl_internal_get_m_InlineRule();

  constexpr ::UnityEngine::UIElements::StyleScale const& __cordl_internal_get_m_InlineScale() const;

  constexpr ::UnityEngine::UIElements::StyleScale& __cordl_internal_get_m_InlineScale();

  constexpr ::UnityEngine::UIElements::StyleTextAutoSize const& __cordl_internal_get_m_InlineTextAutoSize() const;

  constexpr ::UnityEngine::UIElements::StyleTextAutoSize& __cordl_internal_get_m_InlineTextAutoSize();

  constexpr ::UnityEngine::UIElements::StyleTextShadow const& __cordl_internal_get_m_InlineTextShadow() const;

  constexpr ::UnityEngine::UIElements::StyleTextShadow& __cordl_internal_get_m_InlineTextShadow();

  constexpr ::UnityEngine::UIElements::StyleTransformOrigin const& __cordl_internal_get_m_InlineTransformOrigin() const;

  constexpr ::UnityEngine::UIElements::StyleTransformOrigin& __cordl_internal_get_m_InlineTransformOrigin();

  constexpr ::UnityEngine::UIElements::StyleTranslate const& __cordl_internal_get_m_InlineTranslateOperation() const;

  constexpr ::UnityEngine::UIElements::StyleTranslate& __cordl_internal_get_m_InlineTranslateOperation();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StyleValueManaged>* const& __cordl_internal_get_m_ValuesManaged() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StyleValueManaged>*& __cordl_internal_get_m_ValuesManaged();

  constexpr void __cordl_internal_set__ve_k__BackingField(::UnityEngine::UIElements::VisualElement* value);

  constexpr void __cordl_internal_set_m_HasInlineBackgroundSize(bool value);

  constexpr void __cordl_internal_set_m_HasInlineCursor(bool value);

  constexpr void __cordl_internal_set_m_HasInlineFilter(bool value);

  constexpr void __cordl_internal_set_m_HasInlineRotate(bool value);

  constexpr void __cordl_internal_set_m_HasInlineScale(bool value);

  constexpr void __cordl_internal_set_m_HasInlineTextAutoSize(bool value);

  constexpr void __cordl_internal_set_m_HasInlineTextShadow(bool value);

  constexpr void __cordl_internal_set_m_HasInlineTransformOrigin(bool value);

  constexpr void __cordl_internal_set_m_HasInlineTranslate(bool value);

  constexpr void __cordl_internal_set_m_InlineBackgroundSize(::UnityEngine::UIElements::StyleBackgroundSize value);

  constexpr void __cordl_internal_set_m_InlineCursor(::UnityEngine::UIElements::StyleCursor value);

  constexpr void __cordl_internal_set_m_InlineFilter(::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction> value);

  constexpr void __cordl_internal_set_m_InlineRotateOperation(::UnityEngine::UIElements::StyleRotate value);

  constexpr void __cordl_internal_set_m_InlineRule(::UnityEngine::UIElements::InlineStyleAccess_InlineRule value);

  constexpr void __cordl_internal_set_m_InlineScale(::UnityEngine::UIElements::StyleScale value);

  constexpr void __cordl_internal_set_m_InlineTextAutoSize(::UnityEngine::UIElements::StyleTextAutoSize value);

  constexpr void __cordl_internal_set_m_InlineTextShadow(::UnityEngine::UIElements::StyleTextShadow value);

  constexpr void __cordl_internal_set_m_InlineTransformOrigin(::UnityEngine::UIElements::StyleTransformOrigin value);

  constexpr void __cordl_internal_set_m_InlineTranslateOperation(::UnityEngine::UIElements::StyleTranslate value);

  constexpr void __cordl_internal_set_m_ValuesManaged(::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StyleValueManaged>* value);

  /// @brief Method .ctor, addr 0x70dd138, size 0x28, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::VisualElement* ve);

  static inline ::UnityEngine::UIElements::StyleSheets::StylePropertyReader* getStaticF_s_StylePropertyReader();

  /// [CompilerGenerated]
  /// @brief Method get_ve, addr 0x70dd128, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* get_ve();

  /// @brief Convert to "::UnityEngine::UIElements::IStyle"
  constexpr ::UnityEngine::UIElements::IStyle* i___UnityEngine__UIElements__IStyle() noexcept;

  static inline void setStaticF_s_StylePropertyReader(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* value);

  /// [CompilerGenerated]
  /// @brief Method set_ve, addr 0x70dd130, size 0x8, virtual false, abstract: false, final false
  inline void set_ve(::UnityEngine::UIElements::VisualElement* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InlineStyleAccess();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InlineStyleAccess", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InlineStyleAccess(InlineStyleAccess&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InlineStyleAccess", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InlineStyleAccess(InlineStyleAccess const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4770 };

  /// @brief Field m_ValuesManaged, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StyleValueManaged>* ___m_ValuesManaged;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <ve>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ____ve_k__BackingField;

  /// @brief Field m_HasInlineCursor, offset: 0x28, size: 0x1, def value: None
  bool ___m_HasInlineCursor;

  /// @brief Field m_InlineCursor, offset: 0x30, size: 0x20, def value: None
  ::UnityEngine::UIElements::StyleCursor ___m_InlineCursor;

  /// @brief Field m_HasInlineTextShadow, offset: 0x50, size: 0x1, def value: None
  bool ___m_HasInlineTextShadow;

  /// @brief Field m_InlineTextShadow, offset: 0x54, size: 0x20, def value: None
  ::UnityEngine::UIElements::StyleTextShadow ___m_InlineTextShadow;

  /// @brief Field m_HasInlineTextAutoSize, offset: 0x74, size: 0x1, def value: None
  bool ___m_HasInlineTextAutoSize;

  /// @brief Field m_InlineTextAutoSize, offset: 0x78, size: 0x18, def value: None
  ::UnityEngine::UIElements::StyleTextAutoSize ___m_InlineTextAutoSize;

  /// @brief Field m_HasInlineTransformOrigin, offset: 0x90, size: 0x1, def value: None
  bool ___m_HasInlineTransformOrigin;

  /// @brief Field m_InlineTransformOrigin, offset: 0x94, size: 0x18, def value: None
  ::UnityEngine::UIElements::StyleTransformOrigin ___m_InlineTransformOrigin;

  /// @brief Field m_HasInlineTranslate, offset: 0xac, size: 0x1, def value: None
  bool ___m_HasInlineTranslate;

  /// @brief Field m_InlineTranslateOperation, offset: 0xb0, size: 0x1c, def value: None
  ::UnityEngine::UIElements::StyleTranslate ___m_InlineTranslateOperation;

  /// @brief Field m_HasInlineRotate, offset: 0xcc, size: 0x1, def value: None
  bool ___m_HasInlineRotate;

  /// @brief Field m_InlineRotateOperation, offset: 0xd0, size: 0x1c, def value: None
  ::UnityEngine::UIElements::StyleRotate ___m_InlineRotateOperation;

  /// @brief Field m_HasInlineScale, offset: 0xec, size: 0x1, def value: None
  bool ___m_HasInlineScale;

  /// @brief Field m_InlineScale, offset: 0xf0, size: 0x14, def value: None
  ::UnityEngine::UIElements::StyleScale ___m_InlineScale;

  /// @brief Field m_HasInlineBackgroundSize, offset: 0x104, size: 0x1, def value: None
  bool ___m_HasInlineBackgroundSize;

  /// @brief Field m_InlineBackgroundSize, offset: 0x108, size: 0x18, def value: None
  ::UnityEngine::UIElements::StyleBackgroundSize ___m_InlineBackgroundSize;

  /// @brief Field m_HasInlineFilter, offset: 0x120, size: 0x1, def value: None
  bool ___m_HasInlineFilter;

  /// @brief Field m_InlineFilter, offset: 0x128, size: 0x10, def value: None
  ::UnityEngine::UIElements::StyleList_1<::UnityEngine::UIElements::FilterFunction> ___m_InlineFilter;

  /// @brief Field m_InlineRule, offset: 0x138, size: 0x10, def value: None
  ::UnityEngine::UIElements::InlineStyleAccess_InlineRule ___m_InlineRule;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_ValuesManaged) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ____ve_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_HasInlineCursor) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineCursor) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_HasInlineTextShadow) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineTextShadow) == 0x54, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_HasInlineTextAutoSize) == 0x74, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineTextAutoSize) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_HasInlineTransformOrigin) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineTransformOrigin) == 0x94, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_HasInlineTranslate) == 0xac, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineTranslateOperation) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_HasInlineRotate) == 0xcc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineRotateOperation) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_HasInlineScale) == 0xec, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineScale) == 0xf0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_HasInlineBackgroundSize) == 0x104, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineBackgroundSize) == 0x108, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_HasInlineFilter) == 0x120, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineFilter) == 0x128, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::InlineStyleAccess, ___m_InlineRule) == 0x138, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::InlineStyleAccess) == 0x148, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
