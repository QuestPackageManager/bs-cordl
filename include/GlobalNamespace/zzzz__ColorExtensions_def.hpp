#pragma once
// IWYU pragma private; include "GlobalNamespace/ColorExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(ColorExtensions)
namespace UnityEngine {
struct Color32;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace GlobalNamespace {
class ColorExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ColorExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColorExtensions*, "", "ColorExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ColorExtensions
class CORDL_TYPE ColorExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ColorWithAlpha, addr 0x35bd634, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color ColorWithAlpha(::UnityEngine::Color color, float_t alpha);

  /// [Extension]
  /// @brief Method ColorWithB, addr 0x35bd654, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color ColorWithB(::UnityEngine::Color color, float_t b);

  /// [Extension]
  /// @brief Method ColorWithG, addr 0x35bd64c, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color ColorWithG(::UnityEngine::Color color, float_t g);

  /// [Extension]
  /// @brief Method ColorWithMultipliedAlpha, addr 0x35bd63c, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color ColorWithMultipliedAlpha(::UnityEngine::Color color, float_t alphaMultiplier);

  /// [Extension]
  /// @brief Method ColorWithR, addr 0x35bd644, size 0x8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color ColorWithR(::UnityEngine::Color color, float_t r);

  /// [Extension]
  /// @brief Method ColorWithValue, addr 0x35bd65c, size 0x48, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color ColorWithValue(::UnityEngine::Color color, float_t value);

  /// @brief Method FromHtmlStringRGBA, addr 0x35bd3cc, size 0x164, virtual false, abstract: false, final false
  static inline bool FromHtmlStringRGBA(::StringW htmlColor, ::by_ref<::UnityEngine::Color> color);

  /// @brief Method GetColorFromHtmlString, addr 0x35bd5a4, size 0x40, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color GetColorFromHtmlString(::StringW colorHtmlString);

  /// [Extension]
  /// @brief Method IsEqualTo, addr 0x35bd6e0, size 0x10, virtual false, abstract: false, final false
  static inline bool IsEqualTo(::UnityEngine::Color32 a, ::UnityEngine::Color32 b);

  /// [Extension]
  /// @brief Method LerpRGBUnclamped, addr 0x35bd6b4, size 0x2c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color LerpRGBUnclamped(::UnityEngine::Color a, ::UnityEngine::Color b, float_t t);

  /// [Extension]
  /// @brief Method MultiplyRGB, addr 0x35bd6a4, size 0x10, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color MultiplyRGB(::UnityEngine::Color c, float_t m);

  /// [Extension]
  /// @brief Method SaturatedColor, addr 0x35bd5e4, size 0x50, virtual false, abstract: false, final false
  static inline ::UnityEngine::Color SaturatedColor(::UnityEngine::Color color, float_t saturation);

  /// [CompilerGenerated]
  /// @brief Method <FromHtmlStringRGBA>g__HtmlStringToFloat|0_0, addr 0x35bd530, size 0x74, virtual false, abstract: false, final false
  static inline float_t _FromHtmlStringRGBA_g__HtmlStringToFloat_0_0(::StringW htmlColor);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorExtensions(ColorExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorExtensions(ColorExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21363 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ColorExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
