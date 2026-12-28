#pragma once
// IWYU pragma private; include "GlobalNamespace/GameplayAdditionalInformation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__PlaymodeOptions_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(GameplayAdditionalInformation)
namespace GlobalNamespace {
struct PlaymodeOptions;
}
namespace GlobalNamespace {
class RecordingPlaybackSettings;
}
// Forward declare root types
namespace GlobalNamespace {
class GameplayAdditionalInformation;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GameplayAdditionalInformation*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameplayAdditionalInformation*, "", "GameplayAdditionalInformation");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies PlaymodeOptions, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameplayAdditionalInformation
class CORDL_TYPE GameplayAdditionalInformation : public ::System::Object {
public:
  // Declarations
  /// @brief Field backButtonText, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_backButtonText, put = __cordl_internal_set_backButtonText)) ::StringW backButtonText;

  /// @brief Field fpfcEnabled, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get_fpfcEnabled, put = __cordl_internal_set_fpfcEnabled)) bool fpfcEnabled;

  /// @brief Field playmodeOptions, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_playmodeOptions, put = __cordl_internal_set_playmodeOptions)) ::GlobalNamespace::PlaymodeOptions playmodeOptions;

  /// @brief Field profileSong, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get_profileSong, put = __cordl_internal_set_profileSong)) bool profileSong;

  /// @brief Field recordingPlaybackSettings, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_recordingPlaybackSettings,
                      put = __cordl_internal_set_recordingPlaybackSettings)) ::GlobalNamespace::RecordingPlaybackSettings* recordingPlaybackSettings;

  /// @brief Field recordingRelativePath, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_recordingRelativePath, put = __cordl_internal_set_recordingRelativePath)) ::StringW recordingRelativePath;

  /// @brief Field reportDescriptor, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_reportDescriptor, put = __cordl_internal_set_reportDescriptor)) ::StringW reportDescriptor;

  /// @brief Field shouldPauseOnXrStateLoss, offset 0x41, size 0x1
  __declspec(property(get = __cordl_internal_get_shouldPauseOnXrStateLoss, put = __cordl_internal_set_shouldPauseOnXrStateLoss)) bool shouldPauseOnXrStateLoss;

  /// @brief Field startPaused, offset 0x19, size 0x1
  __declspec(property(get = __cordl_internal_get_startPaused, put = __cordl_internal_set_startPaused)) bool startPaused;

  /// @brief Field useTestNoteCutSoundEffects, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get_useTestNoteCutSoundEffects, put = __cordl_internal_set_useTestNoteCutSoundEffects)) bool useTestNoteCutSoundEffects;

  /// @brief [NullableContext(2)]
  static inline ::GlobalNamespace::GameplayAdditionalInformation* New_ctor(::StringW backButtonText, bool useTestNoteCutSoundEffects, bool startPaused,
                                                                           ::GlobalNamespace::PlaymodeOptions playmodeOptions, ::StringW recordingRelativePath,
                                                                           ::GlobalNamespace::RecordingPlaybackSettings* recordingPlaybackSettings, bool profileSong,
                                                                           /* [Nullable(1)] */ ::StringW reportDescriptor, bool fpfcEnabled, bool shouldPauseOnXrStateLoss);

  constexpr ::StringW const& __cordl_internal_get_backButtonText() const;

  constexpr ::StringW& __cordl_internal_get_backButtonText();

  constexpr bool const& __cordl_internal_get_fpfcEnabled() const;

  constexpr bool& __cordl_internal_get_fpfcEnabled();

  constexpr ::GlobalNamespace::PlaymodeOptions const& __cordl_internal_get_playmodeOptions() const;

  constexpr ::GlobalNamespace::PlaymodeOptions& __cordl_internal_get_playmodeOptions();

  constexpr bool const& __cordl_internal_get_profileSong() const;

  constexpr bool& __cordl_internal_get_profileSong();

  constexpr ::GlobalNamespace::RecordingPlaybackSettings* const& __cordl_internal_get_recordingPlaybackSettings() const;

  constexpr ::GlobalNamespace::RecordingPlaybackSettings*& __cordl_internal_get_recordingPlaybackSettings();

  constexpr ::StringW const& __cordl_internal_get_recordingRelativePath() const;

  constexpr ::StringW& __cordl_internal_get_recordingRelativePath();

  constexpr ::StringW const& __cordl_internal_get_reportDescriptor() const;

  constexpr ::StringW& __cordl_internal_get_reportDescriptor();

  constexpr bool const& __cordl_internal_get_shouldPauseOnXrStateLoss() const;

  constexpr bool& __cordl_internal_get_shouldPauseOnXrStateLoss();

  constexpr bool const& __cordl_internal_get_startPaused() const;

  constexpr bool& __cordl_internal_get_startPaused();

  constexpr bool const& __cordl_internal_get_useTestNoteCutSoundEffects() const;

  constexpr bool& __cordl_internal_get_useTestNoteCutSoundEffects();

  constexpr void __cordl_internal_set_backButtonText(::StringW value);

  constexpr void __cordl_internal_set_fpfcEnabled(bool value);

  constexpr void __cordl_internal_set_playmodeOptions(::GlobalNamespace::PlaymodeOptions value);

  constexpr void __cordl_internal_set_profileSong(bool value);

  constexpr void __cordl_internal_set_recordingPlaybackSettings(::GlobalNamespace::RecordingPlaybackSettings* value);

  constexpr void __cordl_internal_set_recordingRelativePath(::StringW value);

  constexpr void __cordl_internal_set_reportDescriptor(::StringW value);

  constexpr void __cordl_internal_set_shouldPauseOnXrStateLoss(bool value);

  constexpr void __cordl_internal_set_startPaused(bool value);

  constexpr void __cordl_internal_set_useTestNoteCutSoundEffects(bool value);

  /// [NullableContext(2)]
  /// @brief Method .ctor, addr 0x39a9140, size 0xec, virtual false, abstract: false, final false
  inline void _ctor(::StringW backButtonText, bool useTestNoteCutSoundEffects, bool startPaused, ::GlobalNamespace::PlaymodeOptions playmodeOptions, ::StringW recordingRelativePath,
                    ::GlobalNamespace::RecordingPlaybackSettings* recordingPlaybackSettings, bool profileSong, /* [Nullable(1)] */ ::StringW reportDescriptor, bool fpfcEnabled,
                    bool shouldPauseOnXrStateLoss);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameplayAdditionalInformation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameplayAdditionalInformation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameplayAdditionalInformation(GameplayAdditionalInformation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameplayAdditionalInformation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameplayAdditionalInformation(GameplayAdditionalInformation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14321 };

  /// @brief Field backButtonText, offset: 0x10, size: 0x8, def value: None
  ::StringW ___backButtonText;

  /// @brief Field useTestNoteCutSoundEffects, offset: 0x18, size: 0x1, def value: None
  bool ___useTestNoteCutSoundEffects;

  /// @brief Field startPaused, offset: 0x19, size: 0x1, def value: None
  bool ___startPaused;

  /// @brief Field playmodeOptions, offset: 0x1c, size: 0x4, def value: None
  ::GlobalNamespace::PlaymodeOptions ___playmodeOptions;

  /// @brief Field recordingRelativePath, offset: 0x20, size: 0x8, def value: None
  ::StringW ___recordingRelativePath;

  /// [Nullable(2)]
  /// @brief Field recordingPlaybackSettings, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::RecordingPlaybackSettings* ___recordingPlaybackSettings;

  /// @brief Field profileSong, offset: 0x30, size: 0x1, def value: None
  bool ___profileSong;

  /// @brief Field reportDescriptor, offset: 0x38, size: 0x8, def value: None
  ::StringW ___reportDescriptor;

  /// @brief Field fpfcEnabled, offset: 0x40, size: 0x1, def value: None
  bool ___fpfcEnabled;

  /// @brief Field shouldPauseOnXrStateLoss, offset: 0x41, size: 0x1, def value: None
  bool ___shouldPauseOnXrStateLoss;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___backButtonText) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___useTestNoteCutSoundEffects) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___startPaused) == 0x19, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___playmodeOptions) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___recordingRelativePath) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___recordingPlaybackSettings) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___profileSong) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___reportDescriptor) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___fpfcEnabled) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::GameplayAdditionalInformation, ___shouldPauseOnXrStateLoss) == 0x41, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameplayAdditionalInformation) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
