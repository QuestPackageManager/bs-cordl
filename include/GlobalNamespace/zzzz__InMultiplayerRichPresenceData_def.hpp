#pragma once
// IWYU pragma private; include "GlobalNamespace/InMultiplayerRichPresenceData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(InMultiplayerRichPresenceData)
namespace GlobalNamespace {
class IMultiplayerRichPresenceData;
}
namespace GlobalNamespace {
class IRichPresenceData;
}
// Forward declare root types
namespace GlobalNamespace {
class InMultiplayerRichPresenceData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::InMultiplayerRichPresenceData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InMultiplayerRichPresenceData*, "", "InMultiplayerRichPresenceData");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: InMultiplayerRichPresenceData
class CORDL_TYPE InMultiplayerRichPresenceData : public ::System::Object {
public:
  // Declarations
  /// @brief Field <apiName>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__apiName_k__BackingField, put = __cordl_internal_set__apiName_k__BackingField)) ::StringW _apiName_k__BackingField;

  /// @brief Field <atMaxPartySize>k__BackingField, offset 0x28, size 0x1
  __declspec(property(get = __cordl_internal_get__atMaxPartySize_k__BackingField, put = __cordl_internal_set__atMaxPartySize_k__BackingField)) bool _atMaxPartySize_k__BackingField;

  /// @brief Field <canInvite>k__BackingField, offset 0x29, size 0x1
  __declspec(property(get = __cordl_internal_get__canInvite_k__BackingField, put = __cordl_internal_set__canInvite_k__BackingField)) bool _canInvite_k__BackingField;

  /// @brief Field <localizedDescription>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__localizedDescription_k__BackingField,
                      put = __cordl_internal_set__localizedDescription_k__BackingField)) ::StringW _localizedDescription_k__BackingField;

  /// @brief Field <multiplayerSecret>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerSecret_k__BackingField, put = __cordl_internal_set__multiplayerSecret_k__BackingField)) ::StringW _multiplayerSecret_k__BackingField;

  __declspec(property(get = get_apiName, put = set_apiName)) ::StringW apiName;

  __declspec(property(get = get_atMaxPartySize, put = set_atMaxPartySize)) bool atMaxPartySize;

  __declspec(property(get = get_canInvite, put = set_canInvite)) bool canInvite;

  __declspec(property(get = get_isJoinable)) bool isJoinable;

  __declspec(property(get = get_localizedDescription, put = set_localizedDescription)) ::StringW localizedDescription;

  __declspec(property(get = get_multiplayerSecret, put = set_multiplayerSecret)) ::StringW multiplayerSecret;

  /// @brief Convert operator to "::GlobalNamespace::IMultiplayerRichPresenceData"
  constexpr operator ::GlobalNamespace::IMultiplayerRichPresenceData*() noexcept;

  /// @brief Convert operator to "::GlobalNamespace::IRichPresenceData"
  constexpr operator ::GlobalNamespace::IRichPresenceData*() noexcept;

  static inline ::GlobalNamespace::InMultiplayerRichPresenceData* New_ctor(::StringW multiplayerSecret, bool canInvite, bool atMaxPartySize);

  constexpr ::StringW const& __cordl_internal_get__apiName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__apiName_k__BackingField();

  constexpr bool const& __cordl_internal_get__atMaxPartySize_k__BackingField() const;

  constexpr bool& __cordl_internal_get__atMaxPartySize_k__BackingField();

  constexpr bool const& __cordl_internal_get__canInvite_k__BackingField() const;

  constexpr bool& __cordl_internal_get__canInvite_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__localizedDescription_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__localizedDescription_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__multiplayerSecret_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__multiplayerSecret_k__BackingField();

  constexpr void __cordl_internal_set__apiName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__atMaxPartySize_k__BackingField(bool value);

  constexpr void __cordl_internal_set__canInvite_k__BackingField(bool value);

  constexpr void __cordl_internal_set__localizedDescription_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__multiplayerSecret_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x5d3ac38, size 0xa0, virtual false, abstract: false, final false
  inline void _ctor(::StringW multiplayerSecret, bool canInvite, bool atMaxPartySize);

  /// [CompilerGenerated]
  /// @brief Method get_apiName, addr 0x5d3abb8, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_apiName();

  /// [CompilerGenerated]
  /// @brief Method get_atMaxPartySize, addr 0x5d3abe8, size 0x8, virtual true, abstract: false, final true
  inline bool get_atMaxPartySize();

  /// [CompilerGenerated]
  /// @brief Method get_canInvite, addr 0x5d3abf8, size 0x8, virtual true, abstract: false, final true
  inline bool get_canInvite();

  /// @brief Method get_isJoinable, addr 0x5d3ac08, size 0x30, virtual true, abstract: false, final true
  inline bool get_isJoinable();

  /// [CompilerGenerated]
  /// @brief Method get_localizedDescription, addr 0x5d3abc8, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_localizedDescription();

  /// [CompilerGenerated]
  /// @brief Method get_multiplayerSecret, addr 0x5d3abd8, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_multiplayerSecret();

  /// @brief Convert to "::GlobalNamespace::IMultiplayerRichPresenceData"
  constexpr ::GlobalNamespace::IMultiplayerRichPresenceData* i___GlobalNamespace__IMultiplayerRichPresenceData() noexcept;

  /// @brief Convert to "::GlobalNamespace::IRichPresenceData"
  constexpr ::GlobalNamespace::IRichPresenceData* i___GlobalNamespace__IRichPresenceData() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_apiName, addr 0x5d3abc0, size 0x8, virtual false, abstract: false, final false
  inline void set_apiName(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_atMaxPartySize, addr 0x5d3abf0, size 0x8, virtual true, abstract: false, final true
  inline void set_atMaxPartySize(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_canInvite, addr 0x5d3ac00, size 0x8, virtual true, abstract: false, final true
  inline void set_canInvite(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_localizedDescription, addr 0x5d3abd0, size 0x8, virtual false, abstract: false, final false
  inline void set_localizedDescription(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_multiplayerSecret, addr 0x5d3abe0, size 0x8, virtual true, abstract: false, final true
  inline void set_multiplayerSecret(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InMultiplayerRichPresenceData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InMultiplayerRichPresenceData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InMultiplayerRichPresenceData(InMultiplayerRichPresenceData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InMultiplayerRichPresenceData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InMultiplayerRichPresenceData(InMultiplayerRichPresenceData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6767 };

  /// @brief Field kInMultiplayerLobbyRichPresenceLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kInMultiplayerLobbyRichPresenceLocalizationKey{ u"IN_MULTIPLAYER_LOBBY_PRESENCE" };

  /// [CompilerGenerated]
  /// @brief Field <apiName>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____apiName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <localizedDescription>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____localizedDescription_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <multiplayerSecret>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::StringW ____multiplayerSecret_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <atMaxPartySize>k__BackingField, offset: 0x28, size: 0x1, def value: None
  bool ____atMaxPartySize_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <canInvite>k__BackingField, offset: 0x29, size: 0x1, def value: None
  bool ____canInvite_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InMultiplayerRichPresenceData, ____apiName_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InMultiplayerRichPresenceData, ____localizedDescription_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InMultiplayerRichPresenceData, ____multiplayerSecret_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InMultiplayerRichPresenceData, ____atMaxPartySize_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InMultiplayerRichPresenceData, ____canInvite_k__BackingField) == 0x29, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InMultiplayerRichPresenceData) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
