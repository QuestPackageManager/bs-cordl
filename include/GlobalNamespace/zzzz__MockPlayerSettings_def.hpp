#pragma once
// IWYU pragma private; include "GlobalNamespace/MockPlayerSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BeatmapDifficulty_def.hpp"
#include "GlobalNamespace/zzzz__MockPlayerAvatarType_def.hpp"
#include "GlobalNamespace/zzzz__MockPlayerDlcOwnership_def.hpp"
#include "GlobalNamespace/zzzz__MockPlayerMovementType_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(MockPlayerSettings)
namespace GlobalNamespace {
struct BeatmapDifficulty;
}
namespace GlobalNamespace {
class GameplayModifiers;
}
namespace GlobalNamespace {
struct MockPlayerAvatarType;
}
namespace GlobalNamespace {
struct MockPlayerDlcOwnership;
}
namespace GlobalNamespace {
struct MockPlayerMovementType;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace GlobalNamespace {
class MockPlayerSettings;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MockPlayerSettings*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MockPlayerSettings*, "", "MockPlayerSettings");
// Dependencies BeatmapDifficulty, MockPlayerAvatarType, MockPlayerDlcOwnership, MockPlayerMovementType, System.Object, UnityEngine.Color
namespace GlobalNamespace {
// Is value type: false
// CS Name: MockPlayerSettings
class CORDL_TYPE MockPlayerSettings : public ::System::Object {
public:
  // Declarations
  /// @brief Field _aiCubeHitChance, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get__aiCubeHitChance, put = __cordl_internal_set__aiCubeHitChance)) float_t _aiCubeHitChance;

  /// @brief Field _autoConnect, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__autoConnect, put = __cordl_internal_set__autoConnect)) bool _autoConnect;

  /// @brief Field _avatarType, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__avatarType, put = __cordl_internal_set__avatarType)) ::GlobalNamespace::MockPlayerAvatarType _avatarType;

  /// @brief Field _beatmapDifficulty, offset 0x8c, size 0x4
  __declspec(property(get = __cordl_internal_get__beatmapDifficulty, put = __cordl_internal_set__beatmapDifficulty)) ::GlobalNamespace::BeatmapDifficulty _beatmapDifficulty;

  /// @brief Field _beatmapLevelId, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapLevelId, put = __cordl_internal_set__beatmapLevelId)) ::StringW _beatmapLevelId;

  /// @brief Field _dlcOwnership, offset 0x54, size 0x4
  __declspec(property(get = __cordl_internal_get__dlcOwnership, put = __cordl_internal_set__dlcOwnership)) ::GlobalNamespace::MockPlayerDlcOwnership _dlcOwnership;

  /// @brief Field _gameplayModifiers, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__gameplayModifiers, put = __cordl_internal_set__gameplayModifiers)) ::GlobalNamespace::GameplayModifiers* _gameplayModifiers;

  /// @brief Field _inactiveByDefault, offset 0x31, size 0x1
  __declspec(property(get = __cordl_internal_get__inactiveByDefault, put = __cordl_internal_set__inactiveByDefault)) bool _inactiveByDefault;

  /// @brief Field _latency, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__latency, put = __cordl_internal_set__latency)) int64_t _latency;

  /// @brief Field _leftHanded, offset 0x58, size 0x1
  __declspec(property(get = __cordl_internal_get__leftHanded, put = __cordl_internal_set__leftHanded)) bool _leftHanded;

  /// @brief Field _movementType, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get__movementType, put = __cordl_internal_set__movementType)) ::GlobalNamespace::MockPlayerMovementType _movementType;

  /// @brief Field _obstaclesColor, offset 0x7c, size 0x10
  __declspec(property(get = __cordl_internal_get__obstaclesColor, put = __cordl_internal_set__obstaclesColor)) ::UnityEngine::Color _obstaclesColor;

  /// @brief Field _platformUserId, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__platformUserId, put = __cordl_internal_set__platformUserId)) uint64_t _platformUserId;

  /// @brief Field _recodingFile, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__recodingFile, put = __cordl_internal_set__recodingFile)) ::StringW _recodingFile;

  /// @brief Field _saberAColor, offset 0x5c, size 0x10
  __declspec(property(get = __cordl_internal_get__saberAColor, put = __cordl_internal_set__saberAColor)) ::UnityEngine::Color _saberAColor;

  /// @brief Field _saberBColor, offset 0x6c, size 0x10
  __declspec(property(get = __cordl_internal_get__saberBColor, put = __cordl_internal_set__saberBColor)) ::UnityEngine::Color _saberBColor;

  /// @brief Field _sortIndex, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__sortIndex, put = __cordl_internal_set__sortIndex)) int32_t _sortIndex;

  /// @brief Field _userId, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__userId, put = __cordl_internal_set__userId)) ::StringW _userId;

  /// @brief Field _userName, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__userName, put = __cordl_internal_set__userName)) ::StringW _userName;

  __declspec(property(get = get_aiCubeHitChance, put = set_aiCubeHitChance)) float_t aiCubeHitChance;

  __declspec(property(get = get_autoConnect, put = set_autoConnect)) bool autoConnect;

  __declspec(property(get = get_avatarType, put = set_avatarType)) ::GlobalNamespace::MockPlayerAvatarType avatarType;

  __declspec(property(get = get_beatmapDifficulty, put = set_beatmapDifficulty)) ::GlobalNamespace::BeatmapDifficulty beatmapDifficulty;

  __declspec(property(get = get_beatmapLevelId, put = set_beatmapLevelId)) ::StringW beatmapLevelId;

  __declspec(property(get = get_dlcOwnership, put = set_dlcOwnership)) ::GlobalNamespace::MockPlayerDlcOwnership dlcOwnership;

  __declspec(property(get = get_gameplayModifiers, put = set_gameplayModifiers)) ::GlobalNamespace::GameplayModifiers* gameplayModifiers;

  __declspec(property(get = get_inactiveByDefault, put = set_inactiveByDefault)) bool inactiveByDefault;

  __declspec(property(get = get_latency, put = set_latency)) int64_t latency;

  __declspec(property(get = get_leftHanded, put = set_leftHanded)) bool leftHanded;

  __declspec(property(get = get_movementType, put = set_movementType)) ::GlobalNamespace::MockPlayerMovementType movementType;

  __declspec(property(get = get_obstaclesColor, put = set_obstaclesColor)) ::UnityEngine::Color obstaclesColor;

  __declspec(property(get = get_platformUserId, put = set_platformUserId)) uint64_t platformUserId;

  __declspec(property(get = get_recodingFile, put = set_recodingFile)) ::StringW recodingFile;

  __declspec(property(get = get_saberAColor, put = set_saberAColor)) ::UnityEngine::Color saberAColor;

  __declspec(property(get = get_saberBColor, put = set_saberBColor)) ::UnityEngine::Color saberBColor;

  __declspec(property(get = get_sortIndex, put = set_sortIndex)) int32_t sortIndex;

  __declspec(property(get = get_userId, put = set_userId)) ::StringW userId;

  __declspec(property(get = get_userName, put = set_userName)) ::StringW userName;

  static inline ::GlobalNamespace::MockPlayerSettings* New_ctor();

  constexpr float_t const& __cordl_internal_get__aiCubeHitChance() const;

  constexpr float_t& __cordl_internal_get__aiCubeHitChance();

  constexpr bool const& __cordl_internal_get__autoConnect() const;

  constexpr bool& __cordl_internal_get__autoConnect();

  constexpr ::GlobalNamespace::MockPlayerAvatarType const& __cordl_internal_get__avatarType() const;

  constexpr ::GlobalNamespace::MockPlayerAvatarType& __cordl_internal_get__avatarType();

  constexpr ::GlobalNamespace::BeatmapDifficulty const& __cordl_internal_get__beatmapDifficulty() const;

  constexpr ::GlobalNamespace::BeatmapDifficulty& __cordl_internal_get__beatmapDifficulty();

  constexpr ::StringW const& __cordl_internal_get__beatmapLevelId() const;

  constexpr ::StringW& __cordl_internal_get__beatmapLevelId();

  constexpr ::GlobalNamespace::MockPlayerDlcOwnership const& __cordl_internal_get__dlcOwnership() const;

  constexpr ::GlobalNamespace::MockPlayerDlcOwnership& __cordl_internal_get__dlcOwnership();

  constexpr ::GlobalNamespace::GameplayModifiers* const& __cordl_internal_get__gameplayModifiers() const;

  constexpr ::GlobalNamespace::GameplayModifiers*& __cordl_internal_get__gameplayModifiers();

  constexpr bool const& __cordl_internal_get__inactiveByDefault() const;

  constexpr bool& __cordl_internal_get__inactiveByDefault();

  constexpr int64_t const& __cordl_internal_get__latency() const;

  constexpr int64_t& __cordl_internal_get__latency();

  constexpr bool const& __cordl_internal_get__leftHanded() const;

  constexpr bool& __cordl_internal_get__leftHanded();

  constexpr ::GlobalNamespace::MockPlayerMovementType const& __cordl_internal_get__movementType() const;

  constexpr ::GlobalNamespace::MockPlayerMovementType& __cordl_internal_get__movementType();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__obstaclesColor() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__obstaclesColor();

  constexpr uint64_t const& __cordl_internal_get__platformUserId() const;

  constexpr uint64_t& __cordl_internal_get__platformUserId();

  constexpr ::StringW const& __cordl_internal_get__recodingFile() const;

  constexpr ::StringW& __cordl_internal_get__recodingFile();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__saberAColor() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__saberAColor();

  constexpr ::UnityEngine::Color const& __cordl_internal_get__saberBColor() const;

  constexpr ::UnityEngine::Color& __cordl_internal_get__saberBColor();

  constexpr int32_t const& __cordl_internal_get__sortIndex() const;

  constexpr int32_t& __cordl_internal_get__sortIndex();

  constexpr ::StringW const& __cordl_internal_get__userId() const;

  constexpr ::StringW& __cordl_internal_get__userId();

  constexpr ::StringW const& __cordl_internal_get__userName() const;

  constexpr ::StringW& __cordl_internal_get__userName();

  constexpr void __cordl_internal_set__aiCubeHitChance(float_t value);

  constexpr void __cordl_internal_set__autoConnect(bool value);

  constexpr void __cordl_internal_set__avatarType(::GlobalNamespace::MockPlayerAvatarType value);

  constexpr void __cordl_internal_set__beatmapDifficulty(::GlobalNamespace::BeatmapDifficulty value);

  constexpr void __cordl_internal_set__beatmapLevelId(::StringW value);

  constexpr void __cordl_internal_set__dlcOwnership(::GlobalNamespace::MockPlayerDlcOwnership value);

  constexpr void __cordl_internal_set__gameplayModifiers(::GlobalNamespace::GameplayModifiers* value);

  constexpr void __cordl_internal_set__inactiveByDefault(bool value);

  constexpr void __cordl_internal_set__latency(int64_t value);

  constexpr void __cordl_internal_set__leftHanded(bool value);

  constexpr void __cordl_internal_set__movementType(::GlobalNamespace::MockPlayerMovementType value);

  constexpr void __cordl_internal_set__obstaclesColor(::UnityEngine::Color value);

  constexpr void __cordl_internal_set__platformUserId(uint64_t value);

  constexpr void __cordl_internal_set__recodingFile(::StringW value);

  constexpr void __cordl_internal_set__saberAColor(::UnityEngine::Color value);

  constexpr void __cordl_internal_set__saberBColor(::UnityEngine::Color value);

  constexpr void __cordl_internal_set__sortIndex(int32_t value);

  constexpr void __cordl_internal_set__userId(::StringW value);

  constexpr void __cordl_internal_set__userName(::StringW value);

  /// @brief Method .ctor, addr 0x5e0f3d8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_aiCubeHitChance, addr 0x5e0f330, size 0x8, virtual false, abstract: false, final false
  inline float_t get_aiCubeHitChance();

  /// @brief Method get_autoConnect, addr 0x5e0f2d0, size 0x8, virtual false, abstract: false, final false
  inline bool get_autoConnect();

  /// @brief Method get_avatarType, addr 0x5e0f300, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::MockPlayerAvatarType get_avatarType();

  /// @brief Method get_beatmapDifficulty, addr 0x5e0f3a8, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::BeatmapDifficulty get_beatmapDifficulty();

  /// @brief Method get_beatmapLevelId, addr 0x5e0f3b8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_beatmapLevelId();

  /// @brief Method get_dlcOwnership, addr 0x5e0f340, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::MockPlayerDlcOwnership get_dlcOwnership();

  /// @brief Method get_gameplayModifiers, addr 0x5e0f3c8, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::GameplayModifiers* get_gameplayModifiers();

  /// @brief Method get_inactiveByDefault, addr 0x5e0f2e0, size 0x8, virtual false, abstract: false, final false
  inline bool get_inactiveByDefault();

  /// @brief Method get_latency, addr 0x5e0f2c0, size 0x8, virtual false, abstract: false, final false
  inline int64_t get_latency();

  /// @brief Method get_leftHanded, addr 0x5e0f350, size 0x8, virtual false, abstract: false, final false
  inline bool get_leftHanded();

  /// @brief Method get_movementType, addr 0x5e0f2f0, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::MockPlayerMovementType get_movementType();

  /// @brief Method get_obstaclesColor, addr 0x5e0f390, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_obstaclesColor();

  /// @brief Method get_platformUserId, addr 0x5e0f310, size 0x8, virtual false, abstract: false, final false
  inline uint64_t get_platformUserId();

  /// @brief Method get_recodingFile, addr 0x5e0f320, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_recodingFile();

  /// @brief Method get_saberAColor, addr 0x5e0f360, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_saberAColor();

  /// @brief Method get_saberBColor, addr 0x5e0f378, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_saberBColor();

  /// @brief Method get_sortIndex, addr 0x5e0f2b0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_sortIndex();

  /// @brief Method get_userId, addr 0x5e0f2a0, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_userId();

  /// @brief Method get_userName, addr 0x5e0f290, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_userName();

  /// @brief Method set_aiCubeHitChance, addr 0x5e0f338, size 0x8, virtual false, abstract: false, final false
  inline void set_aiCubeHitChance(float_t value);

  /// @brief Method set_autoConnect, addr 0x5e0f2d8, size 0x8, virtual false, abstract: false, final false
  inline void set_autoConnect(bool value);

  /// @brief Method set_avatarType, addr 0x5e0f308, size 0x8, virtual false, abstract: false, final false
  inline void set_avatarType(::GlobalNamespace::MockPlayerAvatarType value);

  /// @brief Method set_beatmapDifficulty, addr 0x5e0f3b0, size 0x8, virtual false, abstract: false, final false
  inline void set_beatmapDifficulty(::GlobalNamespace::BeatmapDifficulty value);

  /// @brief Method set_beatmapLevelId, addr 0x5e0f3c0, size 0x8, virtual false, abstract: false, final false
  inline void set_beatmapLevelId(::StringW value);

  /// @brief Method set_dlcOwnership, addr 0x5e0f348, size 0x8, virtual false, abstract: false, final false
  inline void set_dlcOwnership(::GlobalNamespace::MockPlayerDlcOwnership value);

  /// @brief Method set_gameplayModifiers, addr 0x5e0f3d0, size 0x8, virtual false, abstract: false, final false
  inline void set_gameplayModifiers(::GlobalNamespace::GameplayModifiers* value);

  /// @brief Method set_inactiveByDefault, addr 0x5e0f2e8, size 0x8, virtual false, abstract: false, final false
  inline void set_inactiveByDefault(bool value);

  /// @brief Method set_latency, addr 0x5e0f2c8, size 0x8, virtual false, abstract: false, final false
  inline void set_latency(int64_t value);

  /// @brief Method set_leftHanded, addr 0x5e0f358, size 0x8, virtual false, abstract: false, final false
  inline void set_leftHanded(bool value);

  /// @brief Method set_movementType, addr 0x5e0f2f8, size 0x8, virtual false, abstract: false, final false
  inline void set_movementType(::GlobalNamespace::MockPlayerMovementType value);

  /// @brief Method set_obstaclesColor, addr 0x5e0f39c, size 0xc, virtual false, abstract: false, final false
  inline void set_obstaclesColor(::UnityEngine::Color value);

  /// @brief Method set_platformUserId, addr 0x5e0f318, size 0x8, virtual false, abstract: false, final false
  inline void set_platformUserId(uint64_t value);

  /// @brief Method set_recodingFile, addr 0x5e0f328, size 0x8, virtual false, abstract: false, final false
  inline void set_recodingFile(::StringW value);

  /// @brief Method set_saberAColor, addr 0x5e0f36c, size 0xc, virtual false, abstract: false, final false
  inline void set_saberAColor(::UnityEngine::Color value);

  /// @brief Method set_saberBColor, addr 0x5e0f384, size 0xc, virtual false, abstract: false, final false
  inline void set_saberBColor(::UnityEngine::Color value);

  /// @brief Method set_sortIndex, addr 0x5e0f2b8, size 0x8, virtual false, abstract: false, final false
  inline void set_sortIndex(int32_t value);

  /// @brief Method set_userId, addr 0x5e0f2a8, size 0x8, virtual false, abstract: false, final false
  inline void set_userId(::StringW value);

  /// @brief Method set_userName, addr 0x5e0f298, size 0x8, virtual false, abstract: false, final false
  inline void set_userName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MockPlayerSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MockPlayerSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MockPlayerSettings(MockPlayerSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MockPlayerSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MockPlayerSettings(MockPlayerSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6245 };

  /// [SerializeField]
  /// @brief Field _userName, offset: 0x10, size: 0x8, def value: None
  ::StringW ____userName;

  /// [SerializeField]
  /// @brief Field _userId, offset: 0x18, size: 0x8, def value: None
  ::StringW ____userId;

  /// [SerializeField]
  /// @brief Field _sortIndex, offset: 0x20, size: 0x4, def value: None
  int32_t ____sortIndex;

  /// [SerializeField]
  /// @brief Field _latency, offset: 0x28, size: 0x8, def value: None
  int64_t ____latency;

  /// [SerializeField]
  /// @brief Field _autoConnect, offset: 0x30, size: 0x1, def value: None
  bool ____autoConnect;

  /// [SerializeField]
  /// @brief Field _inactiveByDefault, offset: 0x31, size: 0x1, def value: None
  bool ____inactiveByDefault;

  /// [SerializeField]
  /// @brief Field _movementType, offset: 0x34, size: 0x4, def value: None
  ::GlobalNamespace::MockPlayerMovementType ____movementType;

  /// [SerializeField]
  /// @brief Field _avatarType, offset: 0x38, size: 0x4, def value: None
  ::GlobalNamespace::MockPlayerAvatarType ____avatarType;

  /// [SerializeField]
  /// @brief Field _platformUserId, offset: 0x40, size: 0x8, def value: None
  uint64_t ____platformUserId;

  /// [SerializeField]
  /// @brief Field _recodingFile, offset: 0x48, size: 0x8, def value: None
  ::StringW ____recodingFile;

  /// [SerializeField]
  /// @brief Field _aiCubeHitChance, offset: 0x50, size: 0x4, def value: None
  float_t ____aiCubeHitChance;

  /// [SerializeField]
  /// @brief Field _dlcOwnership, offset: 0x54, size: 0x4, def value: None
  ::GlobalNamespace::MockPlayerDlcOwnership ____dlcOwnership;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _leftHanded, offset: 0x58, size: 0x1, def value: None
  bool ____leftHanded;

  /// [SerializeField]
  /// @brief Field _saberAColor, offset: 0x5c, size: 0x10, def value: None
  ::UnityEngine::Color ____saberAColor;

  /// [SerializeField]
  /// @brief Field _saberBColor, offset: 0x6c, size: 0x10, def value: None
  ::UnityEngine::Color ____saberBColor;

  /// [SerializeField]
  /// @brief Field _obstaclesColor, offset: 0x7c, size: 0x10, def value: None
  ::UnityEngine::Color ____obstaclesColor;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _beatmapDifficulty, offset: 0x8c, size: 0x4, def value: None
  ::GlobalNamespace::BeatmapDifficulty ____beatmapDifficulty;

  /// [SerializeField]
  /// @brief Field _beatmapLevelId, offset: 0x90, size: 0x8, def value: None
  ::StringW ____beatmapLevelId;

  /// [SerializeField]
  /// @brief Field _gameplayModifiers, offset: 0x98, size: 0x8, def value: None
  ::GlobalNamespace::GameplayModifiers* ____gameplayModifiers;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____userName) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____userId) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____sortIndex) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____latency) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____autoConnect) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____inactiveByDefault) == 0x31, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____movementType) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____avatarType) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____platformUserId) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____recodingFile) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____aiCubeHitChance) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____dlcOwnership) == 0x54, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____leftHanded) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____saberAColor) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____saberBColor) == 0x6c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____obstaclesColor) == 0x7c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____beatmapDifficulty) == 0x8c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____beatmapLevelId) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MockPlayerSettings, ____gameplayModifiers) == 0x98, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MockPlayerSettings) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
