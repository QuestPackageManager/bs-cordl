#pragma once
// IWYU pragma private; include "HMUI/TextSegmentedControlCell.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__SegmentedControlCell_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(TextSegmentedControlCell)
namespace TMPro {
class TextMeshProUGUI;
}
namespace TMPro {
struct TextOverflowModes;
}
namespace TMPro {
struct TextWrappingModes;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace HMUI {
class TextSegmentedControlCell;
}
// Write type traits
MARK_REF_T(::HMUI::TextSegmentedControlCell*);
DEFINE_IL2CPP_CLASS(::HMUI::TextSegmentedControlCell*, "HMUI", "TextSegmentedControlCell");
// Dependencies HMUI.SegmentedControlCell
namespace HMUI {
// Is value type: false
// CS Name: HMUI.TextSegmentedControlCell
class CORDL_TYPE TextSegmentedControlCell : public ::HMUI::SegmentedControlCell {
public:
  // Declarations
  /// @brief Field _backgroundGameObject, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__backgroundGameObject, put = __cordl_internal_set__backgroundGameObject)) ::UnityW<::UnityEngine::GameObject> _backgroundGameObject;

  /// @brief Field _text, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__text, put = __cordl_internal_set__text)) ::UnityW<::TMPro::TextMeshProUGUI> _text;

  __declspec(property(get = get_fontSize, put = set_fontSize)) float_t fontSize;

  __declspec(property(put = set_hideBackgroundImage)) bool hideBackgroundImage;

  __declspec(property(get = get_preferredWidth)) float_t preferredWidth;

  __declspec(property(get = get_text, put = set_text)) ::StringW text;

  __declspec(property(get = get_textOverflowMode, put = set_textOverflowMode)) ::TMPro::TextOverflowModes textOverflowMode;

  __declspec(property(get = get_textWrappingMode, put = set_textWrappingMode)) ::TMPro::TextWrappingModes textWrappingMode;

  static inline ::HMUI::TextSegmentedControlCell* New_ctor();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__backgroundGameObject() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__backgroundGameObject();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__text() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__text();

  constexpr void __cordl_internal_set__backgroundGameObject(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set__text(::UnityW<::TMPro::TextMeshProUGUI> value);

  /// @brief Method .ctor, addr 0x6397c14, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_fontSize, addr 0x6397bcc, size 0x18, virtual false, abstract: false, final false
  inline float_t get_fontSize();

  /// @brief Method get_preferredWidth, addr 0x6397b74, size 0x20, virtual false, abstract: false, final false
  inline float_t get_preferredWidth();

  /// @brief Method get_text, addr 0x6397bac, size 0x20, virtual false, abstract: false, final false
  inline ::StringW get_text();

  /// @brief Method get_textOverflowMode, addr 0x6397bfc, size 0x18, virtual false, abstract: false, final false
  inline ::TMPro::TextOverflowModes get_textOverflowMode();

  /// @brief Method get_textWrappingMode, addr 0x6397be4, size 0x18, virtual false, abstract: false, final false
  inline ::TMPro::TextWrappingModes get_textWrappingMode();

  /// @brief Method set_fontSize, addr 0x6397a60, size 0x18, virtual false, abstract: false, final false
  inline void set_fontSize(float_t value);

  /// @brief Method set_hideBackgroundImage, addr 0x6397a98, size 0x20, virtual false, abstract: false, final false
  inline void set_hideBackgroundImage(bool value);

  /// @brief Method set_text, addr 0x6397a78, size 0x20, virtual false, abstract: false, final false
  inline void set_text(::StringW value);

  /// @brief Method set_textOverflowMode, addr 0x6397b18, size 0x5c, virtual false, abstract: false, final false
  inline void set_textOverflowMode(::TMPro::TextOverflowModes value);

  /// @brief Method set_textWrappingMode, addr 0x6397ab8, size 0x60, virtual false, abstract: false, final false
  inline void set_textWrappingMode(::TMPro::TextWrappingModes value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextSegmentedControlCell();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextSegmentedControlCell", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextSegmentedControlCell(TextSegmentedControlCell&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextSegmentedControlCell", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextSegmentedControlCell(TextSegmentedControlCell const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23878 };

  /// [SerializeField]
  /// @brief Field _text, offset: 0x70, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____text;

  /// [SerializeField]
  /// @brief Field _backgroundGameObject, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____backgroundGameObject;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::TextSegmentedControlCell, ____text) == 0x70, "Offset mismatch!");

static_assert(offsetof(::HMUI::TextSegmentedControlCell, ____backgroundGameObject) == 0x78, "Offset mismatch!");

static_assert(sizeof(::HMUI::TextSegmentedControlCell) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
