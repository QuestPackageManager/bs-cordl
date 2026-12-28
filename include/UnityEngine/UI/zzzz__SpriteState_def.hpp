#pragma once
// IWYU pragma private; include "UnityEngine/UI/SpriteState.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(SpriteState)
namespace System {
template <typename T> class IEquatable_1;
}
namespace UnityEngine {
class Sprite;
}
// Forward declare root types
namespace UnityEngine::UI {
struct SpriteState;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UI::SpriteState);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::SpriteState, "UnityEngine.UI", "SpriteState");
// Dependencies
namespace UnityEngine::UI {
// Is value type: true
// CS Name: UnityEngine.UI.SpriteState
struct CORDL_TYPE SpriteState {
public:
  // Declarations
  __declspec(property(get = get_disabledSprite, put = set_disabledSprite)) ::UnityW<::UnityEngine::Sprite> disabledSprite;

  __declspec(property(get = get_highlightedSprite, put = set_highlightedSprite)) ::UnityW<::UnityEngine::Sprite> highlightedSprite;

  __declspec(property(get = get_pressedSprite, put = set_pressedSprite)) ::UnityW<::UnityEngine::Sprite> pressedSprite;

  __declspec(property(get = get_selectedSprite, put = set_selectedSprite)) ::UnityW<::UnityEngine::Sprite> selectedSprite;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UI::SpriteState>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UI::SpriteState>*();

  /// @brief Method Equals, addr 0x72cac78, size 0x10c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UI::SpriteState other);

  /// @brief Method get_disabledSprite, addr 0x72cac68, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Sprite> get_disabledSprite();

  /// @brief Method get_highlightedSprite, addr 0x72cac38, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Sprite> get_highlightedSprite();

  /// @brief Method get_pressedSprite, addr 0x72cac48, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Sprite> get_pressedSprite();

  /// @brief Method get_selectedSprite, addr 0x72cac58, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Sprite> get_selectedSprite();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UI::SpriteState>"
  constexpr ::System::IEquatable_1<::UnityEngine::UI::SpriteState>* i___System__IEquatable_1___UnityEngine__UI__SpriteState_();

  /// @brief Method set_disabledSprite, addr 0x72cac70, size 0x8, virtual false, abstract: false, final false
  inline void set_disabledSprite(::UnityEngine::Sprite* value);

  /// @brief Method set_highlightedSprite, addr 0x72cac40, size 0x8, virtual false, abstract: false, final false
  inline void set_highlightedSprite(::UnityEngine::Sprite* value);

  /// @brief Method set_pressedSprite, addr 0x72cac50, size 0x8, virtual false, abstract: false, final false
  inline void set_pressedSprite(::UnityEngine::Sprite* value);

  /// @brief Method set_selectedSprite, addr 0x72cac60, size 0x8, virtual false, abstract: false, final false
  inline void set_selectedSprite(::UnityEngine::Sprite* value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr SpriteState();

  // Ctor Parameters [CppParam { name: "m_HighlightedSprite", ty: "::UnityW<::UnityEngine::Sprite>", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_PressedSprite", ty:
  // "::UnityW<::UnityEngine::Sprite>", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_SelectedSprite", ty: "::UnityW<::UnityEngine::Sprite>", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_DisabledSprite", ty: "::UnityW<::UnityEngine::Sprite>", modifiers: "", def_value: None, comment: None }]
  constexpr SpriteState(::UnityW<::UnityEngine::Sprite> m_HighlightedSprite, ::UnityW<::UnityEngine::Sprite> m_PressedSprite, ::UnityW<::UnityEngine::Sprite> m_SelectedSprite,
                        ::UnityW<::UnityEngine::Sprite> m_DisabledSprite) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18041 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// [SerializeField]
  /// @brief Field m_HighlightedSprite, offset: 0x0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Sprite> m_HighlightedSprite;

  /// [SerializeField]
  /// @brief Field m_PressedSprite, offset: 0x8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Sprite> m_PressedSprite;

  /// [FormerlySerializedAs("m_HighlightedSprite")]
  /// [SerializeField]
  /// @brief Field m_SelectedSprite, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Sprite> m_SelectedSprite;

  /// [SerializeField]
  /// @brief Field m_DisabledSprite, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Sprite> m_DisabledSprite;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UI::SpriteState, m_HighlightedSprite) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::SpriteState, m_PressedSprite) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::SpriteState, m_SelectedSprite) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::SpriteState, m_DisabledSprite) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UI::SpriteState) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
