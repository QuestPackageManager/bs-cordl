#pragma once
// IWYU pragma private; include "GlobalNamespace/PlayingTutorialPresenceData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PlayingTutorialPresenceData)
namespace GlobalNamespace {
class IRichPresenceData;
}
// Forward declare root types
namespace GlobalNamespace {
class PlayingTutorialPresenceData;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PlayingTutorialPresenceData*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlayingTutorialPresenceData*, "", "PlayingTutorialPresenceData");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlayingTutorialPresenceData
class CORDL_TYPE PlayingTutorialPresenceData : public ::System::Object {
public:
  // Declarations
  /// @brief Field _localizedDescription, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__localizedDescription, put = __cordl_internal_set__localizedDescription)) ::StringW _localizedDescription;

  __declspec(property(get = get_apiName)) ::StringW apiName;

  __declspec(property(get = get_localizedDescription)) ::StringW localizedDescription;

  /// @brief Convert operator to "::GlobalNamespace::IRichPresenceData"
  constexpr operator ::GlobalNamespace::IRichPresenceData*() noexcept;

  static inline ::GlobalNamespace::PlayingTutorialPresenceData* New_ctor();

  constexpr ::StringW const& __cordl_internal_get__localizedDescription() const;

  constexpr ::StringW& __cordl_internal_get__localizedDescription();

  constexpr void __cordl_internal_set__localizedDescription(::StringW value);

  /// @brief Method .ctor, addr 0x5d3b428, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_apiName, addr 0x5d3b388, size 0x44, virtual true, abstract: false, final true
  inline ::StringW get_apiName();

  /// @brief Method get_localizedDescription, addr 0x5d3b3cc, size 0x5c, virtual true, abstract: false, final true
  inline ::StringW get_localizedDescription();

  /// @brief Convert to "::GlobalNamespace::IRichPresenceData"
  constexpr ::GlobalNamespace::IRichPresenceData* i___GlobalNamespace__IRichPresenceData() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayingTutorialPresenceData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayingTutorialPresenceData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayingTutorialPresenceData(PlayingTutorialPresenceData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayingTutorialPresenceData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayingTutorialPresenceData(PlayingTutorialPresenceData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6774 };

  /// @brief Field kPlayingTutorialRichPresenceLocalizationKey offset 0xffffffff size 0x8
  static constexpr ::ConstString kPlayingTutorialRichPresenceLocalizationKey{ u"PLAYING_TUTORIAL_PRESENCE" };

  /// @brief Field _localizedDescription, offset: 0x10, size: 0x8, def value: None
  ::StringW ____localizedDescription;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlayingTutorialPresenceData, ____localizedDescription) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlayingTutorialPresenceData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
