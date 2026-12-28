#pragma once
// IWYU pragma private; include "GlobalNamespace/TextButton.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(TextButton)
namespace UnityEngine::UI {
class Button;
}
namespace UnityEngine::UI {
class Text;
}
// Forward declare root types
namespace GlobalNamespace {
class TextButton;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TextButton*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TextButton*, "", "TextButton");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: TextButton
class CORDL_TYPE TextButton : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _button, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__button, put = __cordl_internal_set__button)) ::UnityW<::UnityEngine::UI::Button> _button;

  /// @brief Field _text, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__text, put = __cordl_internal_set__text)) ::UnityW<::UnityEngine::UI::Text> _text;

  __declspec(property(get = get_button)) ::UnityW<::UnityEngine::UI::Button> button;

  __declspec(property(get = get_text)) ::UnityW<::UnityEngine::UI::Text> text;

  static inline ::GlobalNamespace::TextButton* New_ctor();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__button() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__button();

  constexpr ::UnityW<::UnityEngine::UI::Text> const& __cordl_internal_get__text() const;

  constexpr ::UnityW<::UnityEngine::UI::Text>& __cordl_internal_get__text();

  constexpr void __cordl_internal_set__button(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set__text(::UnityW<::UnityEngine::UI::Text> value);

  /// @brief Method .ctor, addr 0x5d5f83c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_button, addr 0x5d5f834, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::UI::Button> get_button();

  /// @brief Method get_text, addr 0x5d5f82c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::UI::Text> get_text();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextButton();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextButton", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextButton(TextButton&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextButton", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextButton(TextButton const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6949 };

  /// [SerializeField]
  /// @brief Field _text, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Text> ____text;

  /// [SerializeField]
  /// @brief Field _button, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____button;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TextButton, ____text) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextButton, ____button) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TextButton) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
