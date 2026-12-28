#pragma once
// IWYU pragma private; include "HMUI/ImageWithHint.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ImageWithHint)
namespace HMUI {
class HoverHint;
}
namespace HMUI {
class ImageViewBase;
}
namespace UnityEngine::UI {
class Image;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
class Sprite;
}
// Forward declare root types
namespace HMUI {
class ImageWithHint;
}
// Write type traits
MARK_REF_T(::HMUI::ImageWithHint*);
DEFINE_IL2CPP_CLASS(::HMUI::ImageWithHint*, "HMUI", "ImageWithHint");
// Dependencies UnityEngine.MonoBehaviour
namespace HMUI {
// Is value type: false
// CS Name: HMUI.ImageWithHint
class CORDL_TYPE ImageWithHint : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _hoverHint, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__hoverHint, put = __cordl_internal_set__hoverHint)) ::UnityW<::HMUI::HoverHint> _hoverHint;

  /// @brief Field _image, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__image, put = __cordl_internal_set__image)) ::UnityW<::UnityEngine::UI::Image> _image;

  __declspec(property(put = set_hintText)) ::StringW hintText;

  __declspec(property(get = get_imageColor, put = set_imageColor)) ::UnityEngine::Color imageColor;

  __declspec(property(get = get_imageViewBase)) ::UnityW<::HMUI::ImageViewBase> imageViewBase;

  __declspec(property(get = get_sprite, put = set_sprite)) ::UnityW<::UnityEngine::Sprite> sprite;

  static inline ::HMUI::ImageWithHint* New_ctor();

  constexpr ::UnityW<::HMUI::HoverHint> const& __cordl_internal_get__hoverHint() const;

  constexpr ::UnityW<::HMUI::HoverHint>& __cordl_internal_get__hoverHint();

  constexpr ::UnityW<::UnityEngine::UI::Image> const& __cordl_internal_get__image() const;

  constexpr ::UnityW<::UnityEngine::UI::Image>& __cordl_internal_get__image();

  constexpr void __cordl_internal_set__hoverHint(::UnityW<::HMUI::HoverHint> value);

  constexpr void __cordl_internal_set__image(::UnityW<::UnityEngine::UI::Image> value);

  /// @brief Method .ctor, addr 0x5cbcc34, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_imageColor, addr 0x5cbcb74, size 0x20, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_imageColor();

  /// @brief Method get_imageViewBase, addr 0x5cbcbb4, size 0x80, virtual false, abstract: false, final false
  inline ::UnityW<::HMUI::ImageViewBase> get_imageViewBase();

  /// @brief Method get_sprite, addr 0x5cbcb44, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Sprite> get_sprite();

  /// @brief Method set_hintText, addr 0x5cbcb5c, size 0x18, virtual false, abstract: false, final false
  inline void set_hintText(::StringW value);

  /// @brief Method set_imageColor, addr 0x5cbcb94, size 0x20, virtual false, abstract: false, final false
  inline void set_imageColor(::UnityEngine::Color value);

  /// @brief Method set_sprite, addr 0x5cbcb2c, size 0x18, virtual false, abstract: false, final false
  inline void set_sprite(::UnityEngine::Sprite* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ImageWithHint();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ImageWithHint", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ImageWithHint(ImageWithHint&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ImageWithHint", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ImageWithHint(ImageWithHint const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19682 };

  /// [SerializeField]
  /// @brief Field _image, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Image> ____image;

  /// [SerializeField]
  /// @brief Field _hoverHint, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::HMUI::HoverHint> ____hoverHint;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::ImageWithHint, ____image) == 0x20, "Offset mismatch!");

static_assert(offsetof(::HMUI::ImageWithHint, ____hoverHint) == 0x28, "Offset mismatch!");

static_assert(sizeof(::HMUI::ImageWithHint) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
