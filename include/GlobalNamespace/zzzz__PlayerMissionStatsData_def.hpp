#pragma once
// IWYU pragma private; include "GlobalNamespace/PlayerMissionStatsData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PlayerMissionStatsData)
// Forward declare root types
namespace GlobalNamespace {
class PlayerMissionStatsData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PlayerMissionStatsData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlayerMissionStatsData*, "", "PlayerMissionStatsData");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlayerMissionStatsData
class CORDL_TYPE PlayerMissionStatsData : public ::System::Object {
public:
  // Declarations
  /// @brief Field _cleared, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get__cleared, put = __cordl_internal_set__cleared)) bool _cleared;

  /// @brief Field _missionId, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__missionId, put = __cordl_internal_set__missionId)) ::StringW _missionId;

  __declspec(property(get = get_cleared, put = set_cleared)) bool cleared;

  __declspec(property(get = get_missionId)) ::StringW missionId;

  static inline ::GlobalNamespace::PlayerMissionStatsData* New_ctor(::StringW missionId, bool cleared);

  constexpr bool const& __cordl_internal_get__cleared() const;

  constexpr bool& __cordl_internal_get__cleared();

  constexpr ::StringW const& __cordl_internal_get__missionId() const;

  constexpr ::StringW& __cordl_internal_get__missionId();

  constexpr void __cordl_internal_set__cleared(bool value);

  constexpr void __cordl_internal_set__missionId(::StringW value);

  /// @brief Method .ctor, addr 0x39ea6a4, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW missionId, bool cleared);

  /// @brief Method get_cleared, addr 0x39f02c4, size 0x8, virtual false, abstract: false, final false
  inline bool get_cleared();

  /// @brief Method get_missionId, addr 0x39f02bc, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_missionId();

  /// @brief Method set_cleared, addr 0x39f02cc, size 0x8, virtual false, abstract: false, final false
  inline void set_cleared(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerMissionStatsData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerMissionStatsData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerMissionStatsData(PlayerMissionStatsData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerMissionStatsData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerMissionStatsData(PlayerMissionStatsData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14652 };

  /// @brief Field _missionId, offset: 0x10, size: 0x8, def value: None
  ::StringW ____missionId;

  /// @brief Field _cleared, offset: 0x18, size: 0x1, def value: None
  bool ____cleared;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlayerMissionStatsData, ____missionId) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlayerMissionStatsData, ____cleared) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlayerMissionStatsData) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
