#pragma once
// IWYU pragma private; include "GlobalNamespace/GameplayServerConfiguration.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__DiscoveryPolicy_def.hpp"
#include "GlobalNamespace/zzzz__GameplayServerControlSettings_def.hpp"
#include "GlobalNamespace/zzzz__GameplayServerMode_def.hpp"
#include "GlobalNamespace/zzzz__InvitePolicy_def.hpp"
#include "GlobalNamespace/zzzz__SongSelectionMode_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(GameplayServerConfiguration)
namespace GlobalNamespace {
struct DiscoveryPolicy;
}
namespace GlobalNamespace {
struct GameplayServerControlSettings;
}
namespace GlobalNamespace {
struct GameplayServerMode;
}
namespace GlobalNamespace {
struct InvitePolicy;
}
namespace GlobalNamespace {
struct SongSelectionMode;
}
namespace LiteNetLib::Utils {
template <typename T> class INetImmutableSerializable_1;
}
namespace LiteNetLib::Utils {
class INetImmutableSerializable;
}
namespace LiteNetLib::Utils {
class NetDataReader;
}
namespace LiteNetLib::Utils {
class NetDataWriter;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace GlobalNamespace {
struct GameplayServerConfiguration;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::GameplayServerConfiguration);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameplayServerConfiguration, "", "GameplayServerConfiguration");
// [IsReadOnly]
// Dependencies DiscoveryPolicy, GameplayServerControlSettings, GameplayServerMode, InvitePolicy, SongSelectionMode
namespace GlobalNamespace {
// Is value type: true
// CS Name: GameplayServerConfiguration
struct CORDL_TYPE GameplayServerConfiguration {
public:
  // Declarations
  /// @brief Convert operator to "::LiteNetLib::Utils::INetImmutableSerializable"
  constexpr operator ::LiteNetLib::Utils::INetImmutableSerializable*();

  /// @brief Convert operator to "::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::GameplayServerConfiguration>"
  constexpr operator ::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::GameplayServerConfiguration>*();

  /// @brief Convert operator to "::System::IEquatable_1<::GlobalNamespace::GameplayServerConfiguration>"
  constexpr operator ::System::IEquatable_1<::GlobalNamespace::GameplayServerConfiguration>*();

  /// @brief Method CreateFromSerializedData, addr 0x3547274, size 0x34, virtual true, abstract: false, final true
  inline ::GlobalNamespace::GameplayServerConfiguration CreateFromSerializedData(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Deserialize, addr 0x35472a8, size 0xc4, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::GameplayServerConfiguration Deserialize(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Equals, addr 0x3547080, size 0xcc, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x354707c, size 0x4, virtual true, abstract: false, final true
  inline bool Equals(::GlobalNamespace::GameplayServerConfiguration other);

  /// @brief Method Equals, addr 0x3547010, size 0x6c, virtual false, abstract: false, final false
  inline bool Equals(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::GameplayServerConfiguration const> other);

  /// @brief Method GetHashCode, addr 0x354714c, size 0x40, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method Serialize, addr 0x35471a8, size 0xcc, virtual true, abstract: false, final true
  inline void Serialize(::LiteNetLib::Utils::NetDataWriter* writer);

  /// @brief Method WithMaxPlayerCount, addr 0x354736c, size 0x18, virtual false, abstract: false, final false
  inline ::GlobalNamespace::GameplayServerConfiguration WithMaxPlayerCount(int32_t maxPlayerCount);

  /// [JsonConstructor]
  /// @brief Method .ctor, addr 0x3541740, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(int32_t maxPlayerCount, ::GlobalNamespace::DiscoveryPolicy discoveryPolicy, ::GlobalNamespace::InvitePolicy invitePolicy, ::GlobalNamespace::GameplayServerMode gameplayServerMode,
                    ::GlobalNamespace::SongSelectionMode songSelectionMode, ::GlobalNamespace::GameplayServerControlSettings gameplayServerControlSettings);

  /// @brief Convert to "::LiteNetLib::Utils::INetImmutableSerializable"
  constexpr ::LiteNetLib::Utils::INetImmutableSerializable* i___LiteNetLib__Utils__INetImmutableSerializable();

  /// @brief Convert to "::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::GameplayServerConfiguration>"
  constexpr ::LiteNetLib::Utils::INetImmutableSerializable_1<::GlobalNamespace::GameplayServerConfiguration>*
  i___LiteNetLib__Utils__INetImmutableSerializable_1___GlobalNamespace__GameplayServerConfiguration_();

  /// @brief Convert to "::System::IEquatable_1<::GlobalNamespace::GameplayServerConfiguration>"
  constexpr ::System::IEquatable_1<::GlobalNamespace::GameplayServerConfiguration>* i___System__IEquatable_1___GlobalNamespace__GameplayServerConfiguration_();

  /// @brief Method op_Equality, addr 0x354718c, size 0x4, virtual false, abstract: false, final false
  static inline bool op_Equality(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::GameplayServerConfiguration const> a,
                                 /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::GameplayServerConfiguration const> b);

  /// @brief Method op_Inequality, addr 0x3547190, size 0x18, virtual false, abstract: false, final false
  static inline bool op_Inequality(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::GameplayServerConfiguration const> a,
                                   /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::GameplayServerConfiguration const> b);

  // Ctor Parameters []
  // @brief default ctor
  constexpr GameplayServerConfiguration();

  // Ctor Parameters [CppParam { name: "maxPlayerCount", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "discoveryPolicy", ty: "::GlobalNamespace::DiscoveryPolicy",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "invitePolicy", ty: "::GlobalNamespace::InvitePolicy", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "gameplayServerMode", ty: "::GlobalNamespace::GameplayServerMode", modifiers: "", def_value: None, comment: None }, CppParam { name: "songSelectionMode", ty:
  // "::GlobalNamespace::SongSelectionMode", modifiers: "", def_value: None, comment: None }, CppParam { name: "gameplayServerControlSettings", ty: "::GlobalNamespace::GameplayServerControlSettings",
  // modifiers: "", def_value: None, comment: None }]
  constexpr GameplayServerConfiguration(int32_t maxPlayerCount, ::GlobalNamespace::DiscoveryPolicy discoveryPolicy, ::GlobalNamespace::InvitePolicy invitePolicy,
                                        ::GlobalNamespace::GameplayServerMode gameplayServerMode, ::GlobalNamespace::SongSelectionMode songSelectionMode,
                                        ::GlobalNamespace::GameplayServerControlSettings gameplayServerControlSettings) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19481 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// [JsonProperty("max_player_count")]
  /// @brief Field maxPlayerCount, offset: 0x0, size: 0x4, def value: None
  int32_t maxPlayerCount;

  /// [JsonProperty("discovery_policy")]
  /// @brief Field discoveryPolicy, offset: 0x4, size: 0x1, def value: None
  ::GlobalNamespace::DiscoveryPolicy discoveryPolicy;

  /// [JsonProperty("invite_policy")]
  /// @brief Field invitePolicy, offset: 0x8, size: 0x4, def value: None
  ::GlobalNamespace::InvitePolicy invitePolicy;

  /// [JsonProperty("gameplay_server_mode")]
  /// @brief Field gameplayServerMode, offset: 0xc, size: 0x4, def value: None
  ::GlobalNamespace::GameplayServerMode gameplayServerMode;

  /// [JsonProperty("song_selection_mode")]
  /// @brief Field songSelectionMode, offset: 0x10, size: 0x4, def value: None
  ::GlobalNamespace::SongSelectionMode songSelectionMode;

  /// [JsonProperty("gameplay_server_control_settings")]
  /// @brief Field gameplayServerControlSettings, offset: 0x14, size: 0x4, def value: None
  ::GlobalNamespace::GameplayServerControlSettings gameplayServerControlSettings;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameplayServerConfiguration, maxPlayerCount) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayServerConfiguration, discoveryPolicy) == 0x4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayServerConfiguration, invitePolicy) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayServerConfiguration, gameplayServerMode) == 0xc, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayServerConfiguration, songSelectionMode) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayServerConfiguration, gameplayServerControlSettings) == 0x14, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameplayServerConfiguration) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
