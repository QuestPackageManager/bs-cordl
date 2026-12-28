#pragma once
// IWYU pragma private; include "BeatSaber/BeatAvatarAdapter/AvatarEditor/EditAvatarHistorySnapshot.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatSaber/BeatAvatarSDK/zzzz__AvatarPart_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(EditAvatarHistorySnapshot)
namespace BeatSaber::BeatAvatarSDK {
class AvatarData;
}
namespace BeatSaber::BeatAvatarSDK {
struct AvatarPart;
}
// Forward declare root types
namespace BeatSaber::BeatAvatarAdapter::AvatarEditor {
struct EditAvatarHistorySnapshot;
}
// Write type traits
MARK_VAL_T(::BeatSaber::BeatAvatarAdapter::AvatarEditor::EditAvatarHistorySnapshot);
DEFINE_IL2CPP_CLASS(::BeatSaber::BeatAvatarAdapter::AvatarEditor::EditAvatarHistorySnapshot, "BeatSaber.BeatAvatarAdapter.AvatarEditor", "EditAvatarHistorySnapshot");
// [IsReadOnly]
// Dependencies BeatSaber.BeatAvatarSDK.AvatarPart
namespace BeatSaber::BeatAvatarAdapter::AvatarEditor {
// Is value type: true
// CS Name: BeatSaber.BeatAvatarAdapter.AvatarEditor.EditAvatarHistorySnapshot
struct CORDL_TYPE EditAvatarHistorySnapshot {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x351296c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::BeatSaber::BeatAvatarSDK::AvatarData* avatarData, ::BeatSaber::BeatAvatarSDK::AvatarPart avatarEditPart);

  // Ctor Parameters []
  // @brief default ctor
  constexpr EditAvatarHistorySnapshot();

  // Ctor Parameters [CppParam { name: "avatarEditPart", ty: "::BeatSaber::BeatAvatarSDK::AvatarPart", modifiers: "", def_value: None, comment: None }, CppParam { name: "avatarData", ty:
  // "::BeatSaber::BeatAvatarSDK::AvatarData*", modifiers: "", def_value: None, comment: None }]
  constexpr EditAvatarHistorySnapshot(::BeatSaber::BeatAvatarSDK::AvatarPart avatarEditPart, ::BeatSaber::BeatAvatarSDK::AvatarData* avatarData) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22437 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field avatarEditPart, offset: 0x0, size: 0x4, def value: None
  ::BeatSaber::BeatAvatarSDK::AvatarPart avatarEditPart;

  /// @brief Field avatarData, offset: 0x8, size: 0x8, def value: None
  ::BeatSaber::BeatAvatarSDK::AvatarData* avatarData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::BeatAvatarAdapter::AvatarEditor::EditAvatarHistorySnapshot, avatarEditPart) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::BeatAvatarAdapter::AvatarEditor::EditAvatarHistorySnapshot, avatarData) == 0x8, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::BeatAvatarAdapter::AvatarEditor::EditAvatarHistorySnapshot) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::BeatAvatarAdapter::AvatarEditor
