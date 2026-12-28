#pragma once
// IWYU pragma private; include "GlobalNamespace/PlayerDataModelHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(PlayerDataModelHelper)
namespace GlobalNamespace {
class PlayerAllOverallStatsData_PlayerOverallStatsData;
}
namespace GlobalNamespace {
class PlayerAllOverallStatsData;
}
namespace GlobalNamespace {
class PlayerSaveDataV1_0_1_PlayerAllOverallStatsData;
}
namespace GlobalNamespace {
class PlayerSaveDataV1_0_1_PlayerOverallStatsData;
}
namespace GlobalNamespace {
class PlayerSaveData_PlayerAllOverallStatsData;
}
namespace GlobalNamespace {
class PlayerSaveData_PlayerOverallStatsData;
}
// Forward declare root types
namespace GlobalNamespace {
class PlayerDataModelHelper;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PlayerDataModelHelper*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlayerDataModelHelper*, "", "PlayerDataModelHelper");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlayerDataModelHelper
class CORDL_TYPE PlayerDataModelHelper : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ToPlayerAllOverallStatsData, addr 0x39ee900, size 0xd8, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PlayerAllOverallStatsData* ToPlayerAllOverallStatsData(::GlobalNamespace::PlayerSaveDataV1_0_1_PlayerAllOverallStatsData* playerAllOverallStatsData);

  /// [Extension]
  /// @brief Method ToPlayerAllOverallStatsData, addr 0x39ee2d8, size 0xc0, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PlayerAllOverallStatsData* ToPlayerAllOverallStatsData(::GlobalNamespace::PlayerSaveData_PlayerAllOverallStatsData* playerAllOverallStatsData);

  /// [Extension]
  /// @brief Method ToPlayerAllOverallStatsData, addr 0x39ec1c8, size 0xc0, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PlayerSaveData_PlayerAllOverallStatsData* ToPlayerAllOverallStatsData(::GlobalNamespace::PlayerAllOverallStatsData* playerAllOverallStatsData);

  /// [Extension]
  /// @brief Method ToPlayerOverallStats, addr 0x39effd0, size 0xc8, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PlayerAllOverallStatsData_PlayerOverallStatsData* ToPlayerOverallStats(::GlobalNamespace::PlayerSaveDataV1_0_1_PlayerOverallStatsData* playerAllOverallStatsData);

  /// [Extension]
  /// @brief Method ToPlayerOverallStats, addr 0x39eff08, size 0xc8, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PlayerAllOverallStatsData_PlayerOverallStatsData* ToPlayerOverallStats(::GlobalNamespace::PlayerSaveData_PlayerOverallStatsData* playerAllOverallStatsData);

  /// [Extension]
  /// @brief Method ToPlayerOverallStatsData, addr 0x39f0118, size 0xe4, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PlayerSaveData_PlayerOverallStatsData* ToPlayerOverallStatsData(::GlobalNamespace::PlayerAllOverallStatsData_PlayerOverallStatsData* playerOverallStatsData);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerDataModelHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerDataModelHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerDataModelHelper(PlayerDataModelHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerDataModelHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerDataModelHelper(PlayerDataModelHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14650 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::PlayerDataModelHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
