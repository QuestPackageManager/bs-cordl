#pragma once
// IWYU pragma private; include "GlobalNamespace/GameServerListDetailTableCell.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__TableCell_def.hpp"
CORDL_MODULE_EXPORT(GameServerListDetailTableCell)
namespace HMUI {
class ButtonBinder;
}
namespace System {
class Action;
}
namespace UnityEngine::UI {
class Button;
}
// Forward declare root types
namespace GlobalNamespace {
class GameServerListDetailTableCell;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GameServerListDetailTableCell*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameServerListDetailTableCell*, "", "GameServerListDetailTableCell");
// Dependencies HMUI.TableCell
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameServerListDetailTableCell
class CORDL_TYPE GameServerListDetailTableCell : public ::HMUI::TableCell {
public:
  // Declarations
  /// @brief Field _buttonBinder, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__buttonBinder, put = __cordl_internal_set__buttonBinder)) ::HMUI::ButtonBinder* _buttonBinder;

  /// @brief Field _joinServerButton, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__joinServerButton, put = __cordl_internal_set__joinServerButton)) ::UnityW<::UnityEngine::UI::Button> _joinServerButton;

  /// @brief Field joinServerButtonWasPressedEvent, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_joinServerButtonWasPressedEvent, put = __cordl_internal_set_joinServerButtonWasPressedEvent)) ::System::Action* joinServerButtonWasPressedEvent;

  static inline ::GlobalNamespace::GameServerListDetailTableCell* New_ctor();

  /// @brief Method Start, addr 0x5e41e30, size 0xd0, virtual true, abstract: false, final false
  inline void Start();

  /// [CompilerGenerated]
  /// @brief Method <Start>b__5_0, addr 0x5e41f60, size 0x1c, virtual false, abstract: false, final false
  inline void _Start_b__5_0();

  constexpr ::HMUI::ButtonBinder* const& __cordl_internal_get__buttonBinder() const;

  constexpr ::HMUI::ButtonBinder*& __cordl_internal_get__buttonBinder();

  constexpr ::UnityW<::UnityEngine::UI::Button> const& __cordl_internal_get__joinServerButton() const;

  constexpr ::UnityW<::UnityEngine::UI::Button>& __cordl_internal_get__joinServerButton();

  constexpr ::System::Action* const& __cordl_internal_get_joinServerButtonWasPressedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_joinServerButtonWasPressedEvent();

  constexpr void __cordl_internal_set__buttonBinder(::HMUI::ButtonBinder* value);

  constexpr void __cordl_internal_set__joinServerButton(::UnityW<::UnityEngine::UI::Button> value);

  constexpr void __cordl_internal_set_joinServerButtonWasPressedEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x5e41f00, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_joinServerButtonWasPressedEvent, addr 0x5e41cd8, size 0xac, virtual false, abstract: false, final false
  inline void add_joinServerButtonWasPressedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_joinServerButtonWasPressedEvent, addr 0x5e41d84, size 0xac, virtual false, abstract: false, final false
  inline void remove_joinServerButtonWasPressedEvent(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameServerListDetailTableCell();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameServerListDetailTableCell", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameServerListDetailTableCell(GameServerListDetailTableCell&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameServerListDetailTableCell", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameServerListDetailTableCell(GameServerListDetailTableCell const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6446 };

  /// [SerializeField]
  /// @brief Field _joinServerButton, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Button> ____joinServerButton;

  /// [CompilerGenerated]
  /// @brief Field joinServerButtonWasPressedEvent, offset: 0x80, size: 0x8, def value: None
  ::System::Action* ___joinServerButtonWasPressedEvent;

  /// @brief Field _buttonBinder, offset: 0x88, size: 0x8, def value: None
  ::HMUI::ButtonBinder* ____buttonBinder;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameServerListDetailTableCell, ____joinServerButton) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameServerListDetailTableCell, ___joinServerButtonWasPressedEvent) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameServerListDetailTableCell, ____buttonBinder) == 0x88, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameServerListDetailTableCell) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
