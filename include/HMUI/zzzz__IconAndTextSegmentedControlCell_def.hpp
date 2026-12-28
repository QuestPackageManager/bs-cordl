#pragma once
// IWYU pragma private; include "HMUI/IconAndTextSegmentedControlCell.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__SegmentedControlCell_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(IconAndTextSegmentedControlCell)
namespace TMPro {
class TextMeshProUGUI;
}
namespace UnityEngine::UI {
class Image;
}
namespace UnityEngine {
class Sprite;
}
// Forward declare root types
namespace HMUI {
class IconAndTextSegmentedControlCell;
}
// Write type traits
MARK_REF_T(::HMUI::IconAndTextSegmentedControlCell*);
DEFINE_IL2CPP_CLASS(::HMUI::IconAndTextSegmentedControlCell*, "HMUI", "IconAndTextSegmentedControlCell");
// Dependencies HMUI.SegmentedControlCell
namespace HMUI {
// Is value type: false
// CS Name: HMUI.IconAndTextSegmentedControlCell
class CORDL_TYPE IconAndTextSegmentedControlCell : public ::HMUI::SegmentedControlCell {
public:
  // Declarations
  /// @brief Field _icon, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__icon, put = __cordl_internal_set__icon)) ::UnityW<::UnityEngine::UI::Image> _icon;

  /// @brief Field _text, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__text, put = __cordl_internal_set__text)) ::UnityW<::TMPro::TextMeshProUGUI> _text;

  __declspec(property(get = get_sprite, put = set_sprite)) ::UnityW<::UnityEngine::Sprite> sprite;

  __declspec(property(get = get_text, put = set_text)) ::StringW text;

  static inline ::HMUI::IconAndTextSegmentedControlCell* New_ctor();

  /// @brief Method SetTextActive, addr 0x639624c, size 0x30, virtual false, abstract: false, final false
  inline void SetTextActive(bool active);

  constexpr ::UnityW<::UnityEngine::UI::Image> const& __cordl_internal_get__icon() const;

  constexpr ::UnityW<::UnityEngine::UI::Image>& __cordl_internal_get__icon();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__text() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__text();

  constexpr void __cordl_internal_set__icon(::UnityW<::UnityEngine::UI::Image> value);

  constexpr void __cordl_internal_set__text(::UnityW<::TMPro::TextMeshProUGUI> value);

  /// @brief Method .ctor, addr 0x6396500, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_sprite, addr 0x63964c8, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Sprite> get_sprite();

  /// @brief Method get_text, addr 0x63964e0, size 0x20, virtual false, abstract: false, final false
  inline ::StringW get_text();

  /// @brief Method set_sprite, addr 0x6395f10, size 0x18, virtual false, abstract: false, final false
  inline void set_sprite(::UnityEngine::Sprite* value);

  /// @brief Method set_text, addr 0x6395f28, size 0x20, virtual false, abstract: false, final false
  inline void set_text(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IconAndTextSegmentedControlCell();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IconAndTextSegmentedControlCell", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IconAndTextSegmentedControlCell(IconAndTextSegmentedControlCell&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IconAndTextSegmentedControlCell", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IconAndTextSegmentedControlCell(IconAndTextSegmentedControlCell const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23870 };

  /// [SerializeField]
  /// @brief Field _icon, offset: 0x70, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Image> ____icon;

  /// [SerializeField]
  /// @brief Field _text, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____text;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::IconAndTextSegmentedControlCell, ____icon) == 0x70, "Offset mismatch!");

static_assert(offsetof(::HMUI::IconAndTextSegmentedControlCell, ____text) == 0x78, "Offset mismatch!");

static_assert(sizeof(::HMUI::IconAndTextSegmentedControlCell) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
