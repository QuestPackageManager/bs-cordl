#pragma once
// IWYU pragma private; include "GlobalNamespace/NoTransitionColorGradientSlider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__ImageViewBase_def.hpp"
#include "HMUI/zzzz__NoTransitionTextSlider_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(NoTransitionColorGradientSlider)
namespace GlobalNamespace {
struct ColorChangeUIEventType;
}
namespace HMUI {
class TextSlider;
}
namespace System::Text {
class StringBuilder;
}
namespace System {
template <typename T1, typename T2, typename T3> class Action_3;
}
namespace UnityEngine::EventSystems {
class PointerEventData;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace GlobalNamespace {
class NoTransitionColorGradientSlider;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoTransitionColorGradientSlider*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoTransitionColorGradientSlider*, "", "NoTransitionColorGradientSlider");
// Dependencies HMUI.ImageViewBase, HMUI.NoTransitionTextSlider, UnityEngine.Color
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoTransitionColorGradientSlider
class CORDL_TYPE NoTransitionColorGradientSlider : public ::HMUI::NoTransitionTextSlider {
public:
  // Declarations
  /// @brief Field _color0, offset 0x160, size 0x10
  __declspec(property(get = __cordl_internal_get__color0, put = __cordl_internal_set__color0)) ::UnityEngine::Color _color0;

  /// @brief Field _color1, offset 0x170, size 0x10
  __declspec(property(get = __cordl_internal_get__color1, put = __cordl_internal_set__color1)) ::UnityEngine::Color _color1;

  /// @brief Field _darkColor, offset 0x188, size 0x10
  __declspec(property(get = __cordl_internal_get__darkColor, put = __cordl_internal_set__darkColor)) ::UnityEngine::Color _darkColor;

  /// @brief Field _gradientImages, offset 0x180, size 0x8
  __declspec(property(get = __cordl_internal_get__gradientImages, put = __cordl_internal_set__gradientImages)) ::ArrayW<::UnityW<::HMUI::ImageViewBase>> _gradientImages;

  /// @brief Field _lightColor, offset 0x198, size 0x10
  __declspec(property(get = __cordl_internal_get__lightColor, put = __cordl_internal_set__lightColor)) ::UnityEngine::Color _lightColor;

  /// @brief Field _stringBuilder, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__stringBuilder, put = setStaticF__stringBuilder)) ::System::Text::StringBuilder* _stringBuilder;

  /// @brief Field _textPrefix, offset 0x158, size 0x8
  __declspec(property(get = __cordl_internal_get__textPrefix, put = __cordl_internal_set__textPrefix)) ::StringW _textPrefix;

  /// @brief Field colorDidChangeEvent, offset 0x1a8, size 0x8
  __declspec(property(get = __cordl_internal_get_colorDidChangeEvent,
                      put = __cordl_internal_set_colorDidChangeEvent)) ::System::Action_3<::UnityW<::GlobalNamespace::NoTransitionColorGradientSlider>, ::UnityEngine::Color,
                                                                                          ::GlobalNamespace::ColorChangeUIEventType>* colorDidChangeEvent;

  /// @brief Method Awake, addr 0x5e689b8, size 0xa0, virtual true, abstract: false, final false
  inline void Awake();

  /// @brief Method HandleNormalizedValueDidChange, addr 0x5e68eac, size 0x5c, virtual false, abstract: false, final false
  inline void HandleNormalizedValueDidChange(::HMUI::TextSlider* slider, float_t normalizedValue);

  static inline ::GlobalNamespace::NoTransitionColorGradientSlider* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e68a58, size 0x84, virtual true, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method OnPointerUp, addr 0x5e68f08, size 0x88, virtual true, abstract: false, final false
  inline void OnPointerUp(::UnityEngine::EventSystems::PointerEventData* eventData);

  /// @brief Method SetColors, addr 0x5e68adc, size 0x30, virtual false, abstract: false, final false
  inline void SetColors(::UnityEngine::Color color0, ::UnityEngine::Color color1);

  /// @brief Method TextForNormalizedValue, addr 0x5e68d0c, size 0x1a0, virtual true, abstract: false, final false
  inline ::StringW TextForNormalizedValue(float_t normalizedValue);

  /// @brief Method UpdateVisuals, addr 0x5e68b0c, size 0x200, virtual true, abstract: false, final false
  inline void UpdateVisuals();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__color0() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__color0();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__color1() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__color1();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__darkColor() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__darkColor();

  constexpr ::ArrayW<::UnityW<::HMUI::ImageViewBase>> const& __cordl_internal_get__gradientImages() const;

  constexpr ::ArrayW<::UnityW<::HMUI::ImageViewBase>>& __cordl_internal_get__gradientImages();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__lightColor() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__lightColor();

  constexpr ::StringW const& __cordl_internal_get__textPrefix() const;

  constexpr ::StringW& __cordl_internal_get__textPrefix();

  constexpr ::System::Action_3<::UnityW<::GlobalNamespace::NoTransitionColorGradientSlider>, ::UnityEngine::Color, ::GlobalNamespace::ColorChangeUIEventType>* const&
  __cordl_internal_get_colorDidChangeEvent() const;

  constexpr ::System::Action_3<::UnityW<::GlobalNamespace::NoTransitionColorGradientSlider>, ::UnityEngine::Color, ::GlobalNamespace::ColorChangeUIEventType>*&
  __cordl_internal_get_colorDidChangeEvent();

  constexpr void __cordl_internal_set__color0(::UnityEngine::Color value);

  constexpr void __cordl_internal_set__color1(::UnityEngine::Color value);

  constexpr void __cordl_internal_set__darkColor(::UnityEngine::Color value);

  constexpr void __cordl_internal_set__gradientImages(::ArrayW<::UnityW<::HMUI::ImageViewBase>> value);

  constexpr void __cordl_internal_set__lightColor(::UnityEngine::Color value);

  constexpr void __cordl_internal_set__textPrefix(::StringW value);

  constexpr void
  __cordl_internal_set_colorDidChangeEvent(::System::Action_3<::UnityW<::GlobalNamespace::NoTransitionColorGradientSlider>, ::UnityEngine::Color, ::GlobalNamespace::ColorChangeUIEventType>* value);

  /// @brief Method .ctor, addr 0x5e68f90, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_colorDidChangeEvent, addr 0x5e68838, size 0xc0, virtual false, abstract: false, final false
  inline void add_colorDidChangeEvent(::System::Action_3<::UnityW<::GlobalNamespace::NoTransitionColorGradientSlider>, ::UnityEngine::Color, ::GlobalNamespace::ColorChangeUIEventType>* value);

  static inline ::System::Text::StringBuilder* getStaticF__stringBuilder();

  /// [CompilerGenerated]
  /// @brief Method remove_colorDidChangeEvent, addr 0x5e688f8, size 0xc0, virtual false, abstract: false, final false
  inline void remove_colorDidChangeEvent(::System::Action_3<::UnityW<::GlobalNamespace::NoTransitionColorGradientSlider>, ::UnityEngine::Color, ::GlobalNamespace::ColorChangeUIEventType>* value);

  static inline void setStaticF__stringBuilder(::System::Text::StringBuilder* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoTransitionColorGradientSlider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoTransitionColorGradientSlider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoTransitionColorGradientSlider(NoTransitionColorGradientSlider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoTransitionColorGradientSlider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoTransitionColorGradientSlider(NoTransitionColorGradientSlider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23944 };

  /// [SerializeField]
  /// @brief Field _textPrefix, offset: 0x158, size: 0x8, def value: None
  ::StringW ____textPrefix;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _color0, offset: 0x160, size: 0x10, def value: None
  ::UnityEngine::Color ____color0;

  /// [SerializeField]
  /// @brief Field _color1, offset: 0x170, size: 0x10, def value: None
  ::UnityEngine::Color ____color1;

  /// [SerializeField]
  /// @brief Field _gradientImages, offset: 0x180, size: 0x8, def value: None
  ::ArrayW<::UnityW<::HMUI::ImageViewBase>> ____gradientImages;

  /// [SerializeField]
  /// @brief Field _darkColor, offset: 0x188, size: 0x10, def value: None
  ::UnityEngine::Color ____darkColor;

  /// [SerializeField]
  /// @brief Field _lightColor, offset: 0x198, size: 0x10, def value: None
  ::UnityEngine::Color ____lightColor;

  /// [CompilerGenerated]
  /// @brief Field colorDidChangeEvent, offset: 0x1a8, size: 0x8, def value: None
  ::System::Action_3<::UnityW<::GlobalNamespace::NoTransitionColorGradientSlider>, ::UnityEngine::Color, ::GlobalNamespace::ColorChangeUIEventType>* ___colorDidChangeEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoTransitionColorGradientSlider, ____textPrefix) == 0x158, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoTransitionColorGradientSlider, ____color0) == 0x160, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoTransitionColorGradientSlider, ____color1) == 0x170, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoTransitionColorGradientSlider, ____gradientImages) == 0x180, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoTransitionColorGradientSlider, ____darkColor) == 0x188, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoTransitionColorGradientSlider, ____lightColor) == 0x198, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoTransitionColorGradientSlider, ___colorDidChangeEvent) == 0x1a8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoTransitionColorGradientSlider) == 0x1b0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
