#pragma once
// IWYU pragma private; include "GlobalNamespace/NetworkPlayerTableCell.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__TableCell_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NetworkPlayerTableCell)
namespace HMUI {
struct SelectableCell_TransitionType;
}
namespace TMPro {
class TextMeshProUGUI;
}
namespace UnityEngine::UI {
class Image;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class NetworkPlayerTableCell;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NetworkPlayerTableCell*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NetworkPlayerTableCell*, "", "NetworkPlayerTableCell");
// Dependencies HMUI.TableCell, UnityEngine.Color
namespace GlobalNamespace {
// Is value type: false
// CS Name: NetworkPlayerTableCell
class CORDL_TYPE NetworkPlayerTableCell : public ::HMUI::TableCell {
public:
  // Declarations
  /// @brief Field _bgImage, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__bgImage, put = __cordl_internal_set__bgImage)) ::UnityW<::UnityEngine::UI::Image> _bgImage;

  /// @brief Field _highlightImage, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__highlightImage, put = __cordl_internal_set__highlightImage)) ::UnityW<::UnityEngine::UI::Image> _highlightImage;

  /// @brief Field _isMe, offset 0xe0, size 0x1
  __declspec(property(get = __cordl_internal_get__isMe, put = __cordl_internal_set__isMe)) bool _isMe;

  /// @brief Field _partyLeaderIcon, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__partyLeaderIcon, put = __cordl_internal_set__partyLeaderIcon)) ::UnityW<::UnityEngine::UI::Image> _partyLeaderIcon;

  /// @brief Field _playerNameText, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__playerNameText, put = __cordl_internal_set__playerNameText)) ::UnityW<::TMPro::TextMeshProUGUI> _playerNameText;

  /// @brief Field _privateIcon, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__privateIcon, put = __cordl_internal_set__privateIcon)) ::UnityW<::UnityEngine::UI::Image> _privateIcon;

  /// @brief Field _separator, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__separator, put = __cordl_internal_set__separator)) ::UnityW<::UnityEngine::GameObject> _separator;

  /// @brief Field _spectateIcon, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__spectateIcon, put = __cordl_internal_set__spectateIcon)) ::UnityW<::UnityEngine::UI::Image> _spectateIcon;

  /// @brief Field _textColorMe, offset 0xc0, size 0x10
  __declspec(property(get = __cordl_internal_get__textColorMe, put = __cordl_internal_set__textColorMe)) ::UnityEngine::Color _textColorMe;

  /// @brief Field _textColorNormal, offset 0xb0, size 0x10
  __declspec(property(get = __cordl_internal_get__textColorNormal, put = __cordl_internal_set__textColorNormal)) ::UnityEngine::Color _textColorNormal;

  /// @brief Field _textColorSelected, offset 0xd0, size 0x10
  __declspec(property(get = __cordl_internal_get__textColorSelected, put = __cordl_internal_set__textColorSelected)) ::UnityEngine::Color _textColorSelected;

  __declspec(property(get = get_activeColor)) ::UnityEngine::Color activeColor;

  __declspec(property(get = get_showSeparator, put = set_showSeparator)) bool showSeparator;

  /// @brief Method HighlightDidChange, addr 0x5e538b8, size 0x4, virtual true, abstract: false, final false
  inline void HighlightDidChange(::HMUI::SelectableCell_TransitionType transitionType);

  static inline ::GlobalNamespace::NetworkPlayerTableCell* New_ctor();

  /// @brief Method RefreshVisuals, addr 0x5e53600, size 0x214, virtual false, abstract: false, final false
  inline void RefreshVisuals();

  /// @brief Method SelectionDidChange, addr 0x5e538b4, size 0x4, virtual true, abstract: false, final false
  inline void SelectionDidChange(::HMUI::SelectableCell_TransitionType transitionType);

  /// @brief Method SetData, addr 0x5e53814, size 0xa0, virtual false, abstract: false, final false
  inline void SetData(::StringW userName, bool isOpenParty, bool wantsToPlayNextLevel, bool isMyPartyOwner, bool isMe);

  constexpr ::UnityW<::UnityEngine::UI::Image> const& __cordl_internal_get__bgImage() const;

  constexpr ::UnityW<::UnityEngine::UI::Image>& __cordl_internal_get__bgImage();

  constexpr ::UnityW<::UnityEngine::UI::Image> const& __cordl_internal_get__highlightImage() const;

  constexpr ::UnityW<::UnityEngine::UI::Image>& __cordl_internal_get__highlightImage();

  constexpr bool const& __cordl_internal_get__isMe() const;

  constexpr bool& __cordl_internal_get__isMe();

  constexpr ::UnityW<::UnityEngine::UI::Image> const& __cordl_internal_get__partyLeaderIcon() const;

  constexpr ::UnityW<::UnityEngine::UI::Image>& __cordl_internal_get__partyLeaderIcon();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__playerNameText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__playerNameText();

  constexpr ::UnityW<::UnityEngine::UI::Image> const& __cordl_internal_get__privateIcon() const;

  constexpr ::UnityW<::UnityEngine::UI::Image>& __cordl_internal_get__privateIcon();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__separator() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__separator();

  constexpr ::UnityW<::UnityEngine::UI::Image> const& __cordl_internal_get__spectateIcon() const;

  constexpr ::UnityW<::UnityEngine::UI::Image>& __cordl_internal_get__spectateIcon();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__textColorMe() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__textColorMe();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__textColorNormal() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__textColorNormal();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__textColorSelected() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__textColorSelected();

  constexpr void __cordl_internal_set__bgImage(::UnityW<::UnityEngine::UI::Image> value);

  constexpr void __cordl_internal_set__highlightImage(::UnityW<::UnityEngine::UI::Image> value);

  constexpr void __cordl_internal_set__isMe(bool value);

  constexpr void __cordl_internal_set__partyLeaderIcon(::UnityW<::UnityEngine::UI::Image> value);

  constexpr void __cordl_internal_set__playerNameText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__privateIcon(::UnityW<::UnityEngine::UI::Image> value);

  constexpr void __cordl_internal_set__separator(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__spectateIcon(::UnityW<::UnityEngine::UI::Image> value);

  constexpr void __cordl_internal_set__textColorMe(::UnityEngine::Color value);

  constexpr void __cordl_internal_set__textColorNormal(::UnityEngine::Color value);

  constexpr void __cordl_internal_set__textColorSelected(::UnityEngine::Color value);

  /// @brief Method .ctor, addr 0x5e53924, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_activeColor, addr 0x5e538bc, size 0x68, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_activeColor();

  /// @brief Method get_showSeparator, addr 0x5e535bc, size 0x18, virtual false, abstract: false, final false
  inline bool get_showSeparator();

  /// @brief Method set_showSeparator, addr 0x5e535d4, size 0x2c, virtual false, abstract: false, final false
  inline void set_showSeparator(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NetworkPlayerTableCell();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NetworkPlayerTableCell", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NetworkPlayerTableCell(NetworkPlayerTableCell&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NetworkPlayerTableCell", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NetworkPlayerTableCell(NetworkPlayerTableCell const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6516 };

  /// [SerializeField]
  /// @brief Field _playerNameText, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____playerNameText;

  /// [SerializeField]
  /// @brief Field _separator, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____separator;

  /// [SerializeField]
  /// @brief Field _privateIcon, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Image> ____privateIcon;

  /// [SerializeField]
  /// @brief Field _spectateIcon, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Image> ____spectateIcon;

  /// [SerializeField]
  /// @brief Field _partyLeaderIcon, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Image> ____partyLeaderIcon;

  /// [SerializeField]
  /// @brief Field _bgImage, offset: 0xa0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Image> ____bgImage;

  /// [SerializeField]
  /// @brief Field _highlightImage, offset: 0xa8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Image> ____highlightImage;

  /// [SerializeField]
  /// @brief Field _textColorNormal, offset: 0xb0, size: 0x10, def value: None
  ::UnityEngine::Color ____textColorNormal;

  /// [SerializeField]
  /// @brief Field _textColorMe, offset: 0xc0, size: 0x10, def value: None
  ::UnityEngine::Color ____textColorMe;

  /// [SerializeField]
  /// @brief Field _textColorSelected, offset: 0xd0, size: 0x10, def value: None
  ::UnityEngine::Color ____textColorSelected;

  /// @brief Field _isMe, offset: 0xe0, size: 0x1, def value: None
  bool ____isMe;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____playerNameText) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____separator) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____privateIcon) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____spectateIcon) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____partyLeaderIcon) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____bgImage) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____highlightImage) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____textColorNormal) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____textColorMe) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____textColorSelected) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NetworkPlayerTableCell, ____isMe) == 0xe0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NetworkPlayerTableCell) == 0xe8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
