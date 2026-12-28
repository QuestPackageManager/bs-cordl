#pragma once
// IWYU pragma private; include "BGNet/Core/GameLift/GetMultiplayerInstanceRequest.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__AuthenticationToken_def.hpp"
#include "GlobalNamespace/zzzz__BeatmapLevelSelectionMask_def.hpp"
#include "GlobalNamespace/zzzz__GameplayServerConfiguration_def.hpp"
#include "GlobalNamespace/zzzz__ServiceEnvironment_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(GetMultiplayerInstanceRequest)
namespace GlobalNamespace {
struct AuthenticationToken_PlatformType;
}
namespace GlobalNamespace {
struct BeatmapLevelSelectionMask;
}
namespace GlobalNamespace {
struct GameplayServerConfiguration;
}
namespace GlobalNamespace {
struct ServiceEnvironment;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
// Forward declare root types
namespace BGNet::Core::GameLift {
struct GetMultiplayerInstanceRequest;
}
// Write type traits
MARK_VAL_T(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest);
DEFINE_IL2CPP_CLASS(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, "BGNet.Core.GameLift", "GetMultiplayerInstanceRequest");
// [Preserve]
// Dependencies AuthenticationToken::PlatformType, BeatmapLevelSelectionMask, GameplayServerConfiguration, ServiceEnvironment
namespace BGNet::Core::GameLift {
// Is value type: true
// CS Name: BGNet.Core.GameLift.GetMultiplayerInstanceRequest
struct CORDL_TYPE GetMultiplayerInstanceRequest {
public:
  // Declarations
  /// [JsonConstructor]
  /// @brief Method .ctor, addr 0x3558fc0, size 0x54, virtual false, abstract: false, final false
  inline void _ctor(::StringW version, ::GlobalNamespace::ServiceEnvironment serviceEnvironment, ::StringW userId, ::GlobalNamespace::BeatmapLevelSelectionMask beatmapLevelSelectionMask,
                    ::GlobalNamespace::GameplayServerConfiguration gameplayServerConfiguration, ::GlobalNamespace::AuthenticationToken_PlatformType platform, ::StringW privateGameSecret,
                    ::StringW privateGameCode, ::System::Collections::Generic::Dictionary_2<::StringW, int64_t>* gameliftRegionLatencies, ::StringW ticketId, ::StringW placementId,
                    ::StringW customLocation);

  // Ctor Parameters []
  // @brief default ctor
  constexpr GetMultiplayerInstanceRequest();

  // Ctor Parameters [CppParam { name: "version", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "serviceEnvironment", ty: "::GlobalNamespace::ServiceEnvironment",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "beatmapLevelSelectionMask", ty: "::GlobalNamespace::BeatmapLevelSelectionMask", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "gameplayServerConfiguration", ty: "::GlobalNamespace::GameplayServerConfiguration", modifiers: "", def_value: None, comment: None }, CppParam { name: "userId", ty: "::StringW",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "privateGameSecret", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "privateGameCode", ty:
  // "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "platform", ty: "::GlobalNamespace::AuthenticationToken_PlatformType", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "gameliftRegionLatencies", ty: "::System::Collections::Generic::Dictionary_2<::StringW,int64_t>*", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "ticketId", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "placementId", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "customLocation", ty: "::StringW", modifiers: "", def_value: None, comment: None }]
  constexpr GetMultiplayerInstanceRequest(::StringW version, ::GlobalNamespace::ServiceEnvironment serviceEnvironment, ::GlobalNamespace::BeatmapLevelSelectionMask beatmapLevelSelectionMask,
                                          ::GlobalNamespace::GameplayServerConfiguration gameplayServerConfiguration, ::StringW userId, ::StringW privateGameSecret, ::StringW privateGameCode,
                                          ::GlobalNamespace::AuthenticationToken_PlatformType platform, ::System::Collections::Generic::Dictionary_2<::StringW, int64_t>* gameliftRegionLatencies,
                                          ::StringW ticketId, ::StringW placementId, ::StringW customLocation) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19590 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x90 };

  /// [JsonProperty("version")]
  /// @brief Field version, offset: 0x0, size: 0x8, def value: None
  ::StringW version;

  /// [JsonProperty("service_environment")]
  /// @brief Field serviceEnvironment, offset: 0x8, size: 0x4, def value: None
  ::GlobalNamespace::ServiceEnvironment serviceEnvironment;

  /// [JsonProperty("beatmap_level_selection_mask")]
  /// @brief Field beatmapLevelSelectionMask, offset: 0x10, size: 0x28, def value: None
  ::GlobalNamespace::BeatmapLevelSelectionMask beatmapLevelSelectionMask;

  /// [JsonProperty("gameplay_server_configuration")]
  /// @brief Field gameplayServerConfiguration, offset: 0x38, size: 0x18, def value: None
  ::GlobalNamespace::GameplayServerConfiguration gameplayServerConfiguration;

  /// [JsonProperty("user_id")]
  /// @brief Field userId, offset: 0x50, size: 0x8, def value: None
  ::StringW userId;

  /// [JsonProperty("private_game_secret")]
  /// @brief Field privateGameSecret, offset: 0x58, size: 0x8, def value: None
  ::StringW privateGameSecret;

  /// [JsonProperty("private_game_code")]
  /// @brief Field privateGameCode, offset: 0x60, size: 0x8, def value: None
  ::StringW privateGameCode;

  /// [JsonProperty("platform")]
  /// @brief Field platform, offset: 0x68, size: 0x1, def value: None
  ::GlobalNamespace::AuthenticationToken_PlatformType platform;

  /// [JsonProperty("gamelift_region_latencies")]
  /// @brief Field gameliftRegionLatencies, offset: 0x70, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, int64_t>* gameliftRegionLatencies;

  /// [JsonProperty("ticket_id")]
  /// @brief Field ticketId, offset: 0x78, size: 0x8, def value: None
  ::StringW ticketId;

  /// [JsonProperty("placement_id")]
  /// @brief Field placementId, offset: 0x80, size: 0x8, def value: None
  ::StringW placementId;

  /// [JsonProperty("custom_location")]
  /// @brief Field customLocation, offset: 0x88, size: 0x8, def value: None
  ::StringW customLocation;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, version) == 0x0, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, serviceEnvironment) == 0x8, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, beatmapLevelSelectionMask) == 0x10, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, gameplayServerConfiguration) == 0x38, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, userId) == 0x50, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, privateGameSecret) == 0x58, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, privateGameCode) == 0x60, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, platform) == 0x68, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, gameliftRegionLatencies) == 0x70, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, ticketId) == 0x78, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, placementId) == 0x80, "Offset mismatch!");

static_assert(offsetof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest, customLocation) == 0x88, "Offset mismatch!");

static_assert(sizeof(::BGNet::Core::GameLift::GetMultiplayerInstanceRequest) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGNet::Core::GameLift
