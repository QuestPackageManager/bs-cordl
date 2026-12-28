#pragma once
// IWYU pragma private; include "HMUI/TextPageScrollView.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__ScrollView_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TextPageScrollView)
namespace TMPro {
class TextMeshProUGUI;
}
// Forward declare root types
namespace HMUI {
class TextPageScrollView;
}
// Write type traits
MARK_REF_T(::HMUI::TextPageScrollView*);
DEFINE_IL2CPP_CLASS(::HMUI::TextPageScrollView*, "HMUI", "TextPageScrollView");
// Dependencies HMUI.ScrollView
namespace HMUI {
// Is value type: false
// CS Name: HMUI.TextPageScrollView
class CORDL_TYPE TextPageScrollView : public ::HMUI::ScrollView {
public:
  // Declarations
  /// @brief Field _text, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__text, put = __cordl_internal_set__text)) ::UnityW<::TMPro::TextMeshProUGUI> _text;

  /// @brief Method AddText, addr 0x5cc8024, size 0x64, virtual false, abstract: false, final false
  inline void AddText(::StringW text);

  static inline ::HMUI::TextPageScrollView* New_ctor();

  /// @brief Method SetText, addr 0x5cc7fa4, size 0x30, virtual false, abstract: false, final false
  inline void SetText(::StringW text);

  /// @brief Method UpdateMeshes, addr 0x5cc7fd4, size 0x50, virtual false, abstract: false, final false
  inline void UpdateMeshes();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__text() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__text();

  constexpr void __cordl_internal_set__text(::UnityW<::TMPro::TextMeshProUGUI> value);

  /// @brief Method .ctor, addr 0x5cc8088, size 0x2c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextPageScrollView();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextPageScrollView", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextPageScrollView(TextPageScrollView&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextPageScrollView", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextPageScrollView(TextPageScrollView const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19733 };

  /// [SerializeField]
  /// @brief Field _text, offset: 0xc0, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____text;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::TextPageScrollView, ____text) == 0xc0, "Offset mismatch!");

static_assert(sizeof(::HMUI::TextPageScrollView) == 0xc8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
