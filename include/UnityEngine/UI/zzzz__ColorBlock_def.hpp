#pragma once
// IWYU pragma private; include "UnityEngine/UI/ColorBlock.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Color_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ColorBlock)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace UnityEngine::UI {
struct ColorBlock;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UI::ColorBlock);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::ColorBlock, "UnityEngine.UI", "ColorBlock");
// Dependencies UnityEngine.Color
namespace UnityEngine::UI {
// Is value type: true
// CS Name: UnityEngine.UI.ColorBlock
struct CORDL_TYPE ColorBlock {
public:
  // Declarations
  __declspec(property(get = get_colorMultiplier, put = set_colorMultiplier)) float_t colorMultiplier;

  /// @brief Field defaultColorBlock, offset 0xffffffff, size 0x58
  __declspec(property(get = getStaticF_defaultColorBlock, put = setStaticF_defaultColorBlock)) ::UnityEngine::UI::ColorBlock defaultColorBlock;

  __declspec(property(get = get_disabledColor, put = set_disabledColor)) ::UnityEngine::Color disabledColor;

  __declspec(property(get = get_fadeDuration, put = set_fadeDuration)) float_t fadeDuration;

  __declspec(property(get = get_highlightedColor, put = set_highlightedColor)) ::UnityEngine::Color highlightedColor;

  __declspec(property(get = get_normalColor, put = set_normalColor)) ::UnityEngine::Color normalColor;

  __declspec(property(get = get_pressedColor, put = set_pressedColor)) ::UnityEngine::Color pressedColor;

  __declspec(property(get = get_selectedColor, put = set_selectedColor)) ::UnityEngine::Color selectedColor;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UI::ColorBlock>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UI::ColorBlock>*();

  /// @brief Method Equals, addr 0x709335c, size 0xc8, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x7093424, size 0x1fc, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UI::ColorBlock other);

  /// @brief Method GetHashCode, addr 0x7093734, size 0x6c, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::UnityEngine::UI::ColorBlock getStaticF_defaultColorBlock();

  /// @brief Method get_colorMultiplier, addr 0x70932c0, size 0x8, virtual false, abstract: false, final false
  inline float_t get_colorMultiplier();

  /// @brief Method get_disabledColor, addr 0x70932a8, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_disabledColor();

  /// @brief Method get_fadeDuration, addr 0x70932d0, size 0x8, virtual false, abstract: false, final false
  inline float_t get_fadeDuration();

  /// @brief Method get_highlightedColor, addr 0x7093260, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_highlightedColor();

  /// @brief Method get_normalColor, addr 0x7093248, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_normalColor();

  /// @brief Method get_pressedColor, addr 0x7093278, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_pressedColor();

  /// @brief Method get_selectedColor, addr 0x7093290, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_selectedColor();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UI::ColorBlock>"
  constexpr ::System::IEquatable_1<::UnityEngine::UI::ColorBlock>* i___System__IEquatable_1___UnityEngine__UI__ColorBlock_();

  /// @brief Method op_Equality, addr 0x7093620, size 0x88, virtual false, abstract: false, final false
  static inline bool op_Equality(::UnityEngine::UI::ColorBlock point1, ::UnityEngine::UI::ColorBlock point2);

  /// @brief Method op_Inequality, addr 0x70936a8, size 0x8c, virtual false, abstract: false, final false
  static inline bool op_Inequality(::UnityEngine::UI::ColorBlock point1, ::UnityEngine::UI::ColorBlock point2);

  static inline void setStaticF_defaultColorBlock(::UnityEngine::UI::ColorBlock value);

  /// @brief Method set_colorMultiplier, addr 0x70932c8, size 0x8, virtual false, abstract: false, final false
  inline void set_colorMultiplier(float_t value);

  /// @brief Method set_disabledColor, addr 0x70932b4, size 0xc, virtual false, abstract: false, final false
  inline void set_disabledColor(::UnityEngine::Color value);

  /// @brief Method set_fadeDuration, addr 0x70932d8, size 0x8, virtual false, abstract: false, final false
  inline void set_fadeDuration(float_t value);

  /// @brief Method set_highlightedColor, addr 0x709326c, size 0xc, virtual false, abstract: false, final false
  inline void set_highlightedColor(::UnityEngine::Color value);

  /// @brief Method set_normalColor, addr 0x7093254, size 0xc, virtual false, abstract: false, final false
  inline void set_normalColor(::UnityEngine::Color value);

  /// @brief Method set_pressedColor, addr 0x7093284, size 0xc, virtual false, abstract: false, final false
  inline void set_pressedColor(::UnityEngine::Color value);

  /// @brief Method set_selectedColor, addr 0x709329c, size 0xc, virtual false, abstract: false, final false
  inline void set_selectedColor(::UnityEngine::Color value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorBlock();

  // Ctor Parameters [CppParam { name: "m_NormalColor", ty: "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_HighlightedColor", ty: "::UnityEngine::Color",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "m_PressedColor", ty: "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "m_SelectedColor", ty: "::UnityEngine::Color", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_DisabledColor", ty: "::UnityEngine::Color", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_ColorMultiplier", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_FadeDuration", ty: "float_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr ColorBlock(::UnityEngine::Color m_NormalColor, ::UnityEngine::Color m_HighlightedColor, ::UnityEngine::Color m_PressedColor, ::UnityEngine::Color m_SelectedColor,
                       ::UnityEngine::Color m_DisabledColor, float_t m_ColorMultiplier, float_t m_FadeDuration) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17939 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x58 };

  /// [FormerlySerializedAs("normalColor")]
  /// [SerializeField]
  /// @brief Field m_NormalColor, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Color m_NormalColor;

  /// [FormerlySerializedAs("highlightedColor")]
  /// [SerializeField]
  /// @brief Field m_HighlightedColor, offset: 0x10, size: 0x10, def value: None
  ::UnityEngine::Color m_HighlightedColor;

  /// [FormerlySerializedAs("pressedColor")]
  /// [SerializeField]
  /// @brief Field m_PressedColor, offset: 0x20, size: 0x10, def value: None
  ::UnityEngine::Color m_PressedColor;

  /// [FormerlySerializedAs("m_HighlightedColor")]
  /// [SerializeField]
  /// @brief Field m_SelectedColor, offset: 0x30, size: 0x10, def value: None
  ::UnityEngine::Color m_SelectedColor;

  /// [FormerlySerializedAs("disabledColor")]
  /// [SerializeField]
  /// @brief Field m_DisabledColor, offset: 0x40, size: 0x10, def value: None
  ::UnityEngine::Color m_DisabledColor;

  /// [Range(1, 5)]
  /// [SerializeField]
  /// @brief Field m_ColorMultiplier, offset: 0x50, size: 0x4, def value: None
  float_t m_ColorMultiplier;

  /// [FormerlySerializedAs("fadeDuration")]
  /// [SerializeField]
  /// @brief Field m_FadeDuration, offset: 0x54, size: 0x4, def value: None
  float_t m_FadeDuration;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UI::ColorBlock, m_NormalColor) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::ColorBlock, m_HighlightedColor) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::ColorBlock, m_PressedColor) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::ColorBlock, m_SelectedColor) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::ColorBlock, m_DisabledColor) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::ColorBlock, m_ColorMultiplier) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::ColorBlock, m_FadeDuration) == 0x54, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UI::ColorBlock) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
