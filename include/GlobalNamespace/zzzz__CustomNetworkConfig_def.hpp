#pragma once
// IWYU pragma private; include "GlobalNamespace/CustomNetworkConfig.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ServiceEnvironment_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CustomNetworkConfig)
namespace GlobalNamespace {
class INetworkConfig;
}
namespace GlobalNamespace {
struct ServiceEnvironment;
}
// Forward declare root types
namespace GlobalNamespace {
class CustomNetworkConfig;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::CustomNetworkConfig*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CustomNetworkConfig*, "", "CustomNetworkConfig");
// Dependencies ServiceEnvironment, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: CustomNetworkConfig
class CORDL_TYPE CustomNetworkConfig : public ::System::Object {
public:
  // Declarations
  /// @brief Field <customLocation>k__BackingField, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__customLocation_k__BackingField, put = __cordl_internal_set__customLocation_k__BackingField)) ::StringW _customLocation_k__BackingField;

  /// @brief Field <discoveryPort>k__BackingField, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__discoveryPort_k__BackingField, put = __cordl_internal_set__discoveryPort_k__BackingField)) int32_t _discoveryPort_k__BackingField;

  /// @brief Field <graphAccessToken>k__BackingField, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__graphAccessToken_k__BackingField, put = __cordl_internal_set__graphAccessToken_k__BackingField)) ::StringW _graphAccessToken_k__BackingField;

  /// @brief Field <graphApiBaseUrl>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__graphApiBaseUrl_k__BackingField, put = __cordl_internal_set__graphApiBaseUrl_k__BackingField)) ::StringW _graphApiBaseUrl_k__BackingField;

  /// @brief Field <graphAppId>k__BackingField, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__graphAppId_k__BackingField, put = __cordl_internal_set__graphAppId_k__BackingField)) uint64_t _graphAppId_k__BackingField;

  /// @brief Field <isDevServer>k__BackingField, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get__isDevServer_k__BackingField, put = __cordl_internal_set__isDevServer_k__BackingField)) bool _isDevServer_k__BackingField;

  /// @brief Field <localServerPort>k__BackingField, offset 0x64, size 0x4
  __declspec(property(get = __cordl_internal_get__localServerPort_k__BackingField, put = __cordl_internal_set__localServerPort_k__BackingField)) int32_t _localServerPort_k__BackingField;

  /// @brief Field <masterServerPort>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__masterServerPort_k__BackingField, put = __cordl_internal_set__masterServerPort_k__BackingField)) int32_t _masterServerPort_k__BackingField;

  /// @brief Field <maxPartySize>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__maxPartySize_k__BackingField, put = __cordl_internal_set__maxPartySize_k__BackingField)) int32_t _maxPartySize_k__BackingField;

  /// @brief Field <multiplayerPort>k__BackingField, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__multiplayerPort_k__BackingField, put = __cordl_internal_set__multiplayerPort_k__BackingField)) int32_t _multiplayerPort_k__BackingField;

  /// @brief Field <partyPort>k__BackingField, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__partyPort_k__BackingField, put = __cordl_internal_set__partyPort_k__BackingField)) int32_t _partyPort_k__BackingField;

  /// @brief Field <remoteAssetsBaseUrl>k__BackingField, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__remoteAssetsBaseUrl_k__BackingField, put = __cordl_internal_set__remoteAssetsBaseUrl_k__BackingField)) ::StringW _remoteAssetsBaseUrl_k__BackingField;

  /// @brief Field <serviceEnvironment>k__BackingField, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get__serviceEnvironment_k__BackingField,
                      put = __cordl_internal_set__serviceEnvironment_k__BackingField)) ::GlobalNamespace::ServiceEnvironment _serviceEnvironment_k__BackingField;

  /// @brief Field <useLocalServer>k__BackingField, offset 0x60, size 0x1
  __declspec(property(get = __cordl_internal_get__useLocalServer_k__BackingField, put = __cordl_internal_set__useLocalServer_k__BackingField)) bool _useLocalServer_k__BackingField;

  __declspec(property(get = get_customLocation)) ::StringW customLocation;

  __declspec(property(get = get_discoveryPort)) int32_t discoveryPort;

  __declspec(property(get = get_graphAccessToken)) ::StringW graphAccessToken;

  __declspec(property(get = get_graphApiBaseUrl)) ::StringW graphApiBaseUrl;

  __declspec(property(get = get_graphAppId)) uint64_t graphAppId;

  __declspec(property(get = get_graphQLUrl)) ::StringW graphQLUrl;

  __declspec(property(get = get_isDevServer)) bool isDevServer;

  __declspec(property(get = get_localServerPort)) int32_t localServerPort;

  __declspec(property(get = get_masterServerPort)) int32_t masterServerPort;

  __declspec(property(get = get_maxPartySize)) int32_t maxPartySize;

  __declspec(property(get = get_multiplayerPort)) int32_t multiplayerPort;

  __declspec(property(get = get_partyPort)) int32_t partyPort;

  __declspec(property(get = get_quickPlaySetupUrl)) ::StringW quickPlaySetupUrl;

  __declspec(property(get = get_remoteAssetsBaseUrl)) ::StringW remoteAssetsBaseUrl;

  __declspec(property(get = get_serviceEnvironment)) ::GlobalNamespace::ServiceEnvironment serviceEnvironment;

  __declspec(property(get = get_useLocalServer)) bool useLocalServer;

  /// @brief Convert operator to "::GlobalNamespace::INetworkConfig"
  constexpr operator ::GlobalNamespace::INetworkConfig*() noexcept;

  static inline ::GlobalNamespace::CustomNetworkConfig* New_ctor(::GlobalNamespace::INetworkConfig* fromNetworkConfig, ::StringW customServerHostName, int32_t port);

  constexpr ::StringW const& __cordl_internal_get__customLocation_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__customLocation_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__discoveryPort_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__discoveryPort_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__graphAccessToken_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__graphAccessToken_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__graphApiBaseUrl_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__graphApiBaseUrl_k__BackingField();

  constexpr uint64_t const& __cordl_internal_get__graphAppId_k__BackingField() const;

  constexpr uint64_t& __cordl_internal_get__graphAppId_k__BackingField();

  constexpr bool const& __cordl_internal_get__isDevServer_k__BackingField() const;

  constexpr bool& __cordl_internal_get__isDevServer_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__localServerPort_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__localServerPort_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__masterServerPort_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__masterServerPort_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__maxPartySize_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__maxPartySize_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__multiplayerPort_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__multiplayerPort_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__partyPort_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__partyPort_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__remoteAssetsBaseUrl_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__remoteAssetsBaseUrl_k__BackingField();

  constexpr ::GlobalNamespace::ServiceEnvironment const& __cordl_internal_get__serviceEnvironment_k__BackingField() const;

  constexpr ::GlobalNamespace::ServiceEnvironment& __cordl_internal_get__serviceEnvironment_k__BackingField();

  constexpr bool const& __cordl_internal_get__useLocalServer_k__BackingField() const;

  constexpr bool& __cordl_internal_get__useLocalServer_k__BackingField();

  constexpr void __cordl_internal_set__customLocation_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__discoveryPort_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__graphAccessToken_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__graphApiBaseUrl_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__graphAppId_k__BackingField(uint64_t value);

  constexpr void __cordl_internal_set__isDevServer_k__BackingField(bool value);

  constexpr void __cordl_internal_set__localServerPort_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__masterServerPort_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__maxPartySize_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__multiplayerPort_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__partyPort_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__remoteAssetsBaseUrl_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__serviceEnvironment_k__BackingField(::GlobalNamespace::ServiceEnvironment value);

  constexpr void __cordl_internal_set__useLocalServer_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x353ed18, size 0x5a0, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::INetworkConfig* fromNetworkConfig, ::StringW customServerHostName, int32_t port);

  /// [CompilerGenerated]
  /// @brief Method get_customLocation, addr 0x353ed00, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_customLocation();

  /// [CompilerGenerated]
  /// @brief Method get_discoveryPort, addr 0x353ec4c, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_discoveryPort();

  /// [CompilerGenerated]
  /// @brief Method get_graphAccessToken, addr 0x353ece8, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_graphAccessToken();

  /// [CompilerGenerated]
  /// @brief Method get_graphApiBaseUrl, addr 0x353ec80, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_graphApiBaseUrl();

  /// [CompilerGenerated]
  /// @brief Method get_graphAppId, addr 0x353ecf0, size 0x8, virtual true, abstract: false, final true
  inline uint64_t get_graphAppId();

  /// @brief Method get_graphQLUrl, addr 0x353ec88, size 0x50, virtual true, abstract: false, final true
  inline ::StringW get_graphQLUrl();

  /// [CompilerGenerated]
  /// @brief Method get_isDevServer, addr 0x353ece0, size 0x8, virtual true, abstract: false, final true
  inline bool get_isDevServer();

  /// [CompilerGenerated]
  /// @brief Method get_localServerPort, addr 0x353ed10, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_localServerPort();

  /// [CompilerGenerated]
  /// @brief Method get_masterServerPort, addr 0x353ec64, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_masterServerPort();

  /// [CompilerGenerated]
  /// @brief Method get_maxPartySize, addr 0x353ec44, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_maxPartySize();

  /// [CompilerGenerated]
  /// @brief Method get_multiplayerPort, addr 0x353ec5c, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_multiplayerPort();

  /// [CompilerGenerated]
  /// @brief Method get_partyPort, addr 0x353ec54, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_partyPort();

  /// @brief Method get_quickPlaySetupUrl, addr 0x353ec6c, size 0x14, virtual true, abstract: false, final true
  inline ::StringW get_quickPlaySetupUrl();

  /// [CompilerGenerated]
  /// @brief Method get_remoteAssetsBaseUrl, addr 0x353ecd8, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_remoteAssetsBaseUrl();

  /// [CompilerGenerated]
  /// @brief Method get_serviceEnvironment, addr 0x353ecf8, size 0x8, virtual true, abstract: false, final true
  inline ::GlobalNamespace::ServiceEnvironment get_serviceEnvironment();

  /// [CompilerGenerated]
  /// @brief Method get_useLocalServer, addr 0x353ed08, size 0x8, virtual true, abstract: false, final true
  inline bool get_useLocalServer();

  /// @brief Convert to "::GlobalNamespace::INetworkConfig"
  constexpr ::GlobalNamespace::INetworkConfig* i___GlobalNamespace__INetworkConfig() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CustomNetworkConfig();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CustomNetworkConfig", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CustomNetworkConfig(CustomNetworkConfig&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CustomNetworkConfig", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CustomNetworkConfig(CustomNetworkConfig const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19445 };

  /// [CompilerGenerated]
  /// @brief Field <maxPartySize>k__BackingField, offset: 0x10, size: 0x4, def value: None
  int32_t ____maxPartySize_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <discoveryPort>k__BackingField, offset: 0x14, size: 0x4, def value: None
  int32_t ____discoveryPort_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <partyPort>k__BackingField, offset: 0x18, size: 0x4, def value: None
  int32_t ____partyPort_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <multiplayerPort>k__BackingField, offset: 0x1c, size: 0x4, def value: None
  int32_t ____multiplayerPort_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <masterServerPort>k__BackingField, offset: 0x20, size: 0x4, def value: None
  int32_t ____masterServerPort_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <graphApiBaseUrl>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::StringW ____graphApiBaseUrl_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <remoteAssetsBaseUrl>k__BackingField, offset: 0x30, size: 0x8, def value: None
  ::StringW ____remoteAssetsBaseUrl_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <isDevServer>k__BackingField, offset: 0x38, size: 0x1, def value: None
  bool ____isDevServer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <graphAccessToken>k__BackingField, offset: 0x40, size: 0x8, def value: None
  ::StringW ____graphAccessToken_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <graphAppId>k__BackingField, offset: 0x48, size: 0x8, def value: None
  uint64_t ____graphAppId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <serviceEnvironment>k__BackingField, offset: 0x50, size: 0x4, def value: None
  ::GlobalNamespace::ServiceEnvironment ____serviceEnvironment_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <customLocation>k__BackingField, offset: 0x58, size: 0x8, def value: None
  ::StringW ____customLocation_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <useLocalServer>k__BackingField, offset: 0x60, size: 0x1, def value: None
  bool ____useLocalServer_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <localServerPort>k__BackingField, offset: 0x64, size: 0x4, def value: None
  int32_t ____localServerPort_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____maxPartySize_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____discoveryPort_k__BackingField) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____partyPort_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____multiplayerPort_k__BackingField) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____masterServerPort_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____graphApiBaseUrl_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____remoteAssetsBaseUrl_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____isDevServer_k__BackingField) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____graphAccessToken_k__BackingField) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____graphAppId_k__BackingField) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____serviceEnvironment_k__BackingField) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____customLocation_k__BackingField) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____useLocalServer_k__BackingField) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomNetworkConfig, ____localServerPort_k__BackingField) == 0x64, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::CustomNetworkConfig) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
