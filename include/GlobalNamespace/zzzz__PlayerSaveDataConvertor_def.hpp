#pragma once
// IWYU pragma private; include "GlobalNamespace/PlayerSaveDataConvertor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(PlayerSaveDataConvertor)
namespace GlobalNamespace {
struct ArcVisibilityType;
}
namespace GlobalNamespace {
struct EnvironmentEffectsFilterPreset;
}
namespace GlobalNamespace {
struct NoteJumpDurationTypeSettings;
}
namespace GlobalNamespace {
struct PlayerSpecificSettings_PlayerSaveData_ArcVisibilityTypeSaveData;
}
namespace GlobalNamespace {
struct PlayerSpecificSettings_PlayerSaveData_EnvironmentEffectsFilterPresetSaveData;
}
namespace GlobalNamespace {
struct PlayerSpecificSettings_PlayerSaveData_NoteJumpDurationTypeSettingsSaveData;
}
// Forward declare root types
namespace GlobalNamespace {
class PlayerSaveDataConvertor;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PlayerSaveDataConvertor*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlayerSaveDataConvertor*, "", "PlayerSaveDataConvertor");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlayerSaveDataConvertor
class CORDL_TYPE PlayerSaveDataConvertor : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method GetRuntimeData, addr 0x39ee248, size 0x10, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::ArcVisibilityType GetRuntimeData(::GlobalNamespace::PlayerSpecificSettings_PlayerSaveData_ArcVisibilityTypeSaveData saveData);

  /// [Extension]
  /// @brief Method GetRuntimeData, addr 0x39ee258, size 0x14, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::EnvironmentEffectsFilterPreset GetRuntimeData(::GlobalNamespace::PlayerSpecificSettings_PlayerSaveData_EnvironmentEffectsFilterPresetSaveData saveData);

  /// [Extension]
  /// @brief Method GetRuntimeData, addr 0x39ee23c, size 0xc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::NoteJumpDurationTypeSettings GetRuntimeData(::GlobalNamespace::PlayerSpecificSettings_PlayerSaveData_NoteJumpDurationTypeSettingsSaveData saveData);

  /// [Extension]
  /// @brief Method GetSaveData, addr 0x39ec1a0, size 0x10, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PlayerSpecificSettings_PlayerSaveData_ArcVisibilityTypeSaveData GetSaveData(::GlobalNamespace::ArcVisibilityType data);

  /// [Extension]
  /// @brief Method GetSaveData, addr 0x39ec1b0, size 0x14, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PlayerSpecificSettings_PlayerSaveData_EnvironmentEffectsFilterPresetSaveData GetSaveData(::GlobalNamespace::EnvironmentEffectsFilterPreset data);

  /// [Extension]
  /// @brief Method GetSaveData, addr 0x39ec194, size 0xc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PlayerSpecificSettings_PlayerSaveData_NoteJumpDurationTypeSettingsSaveData GetSaveData(::GlobalNamespace::NoteJumpDurationTypeSettings data);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerSaveDataConvertor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerSaveDataConvertor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerSaveDataConvertor(PlayerSaveDataConvertor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerSaveDataConvertor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerSaveDataConvertor(PlayerSaveDataConvertor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14728 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::PlayerSaveDataConvertor) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
