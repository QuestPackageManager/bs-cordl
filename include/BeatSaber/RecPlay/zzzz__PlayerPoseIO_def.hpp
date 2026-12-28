#pragma once
// IWYU pragma private; include "BeatSaber/RecPlay/PlayerPoseIO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PlayerPoseIO)
namespace BeatSaber::RecPlay {
struct PlayerPoseFrames;
}
namespace BeatSaber::RecPlay {
struct PoseFrame;
}
namespace System::Text {
class StringBuilder;
}
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
// Forward declare root types
namespace BeatSaber::RecPlay {
class PlayerPoseIO;
}
// Write type traits
MARK_REF_T(::BeatSaber::RecPlay::PlayerPoseIO*);
DEFINE_IL2CPP_CLASS(::BeatSaber::RecPlay::PlayerPoseIO*, "BeatSaber.RecPlay", "PlayerPoseIO");
// [Extension]
// Dependencies System.Object
namespace BeatSaber::RecPlay {
// Is value type: false
// CS Name: BeatSaber.RecPlay.PlayerPoseIO
class CORDL_TYPE PlayerPoseIO : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method Clamp, addr 0x355aeb0, size 0x164, virtual false, abstract: false, final false
  static inline bool Clamp(::by_ref<::System::ReadOnlySpan_1<char16_t>> s, char16_t start, char16_t end);

  /// @brief Method DeserializeFromText, addr 0x355a524, size 0x7ec, virtual false, abstract: false, final false
  static inline bool DeserializeFromText(::StringW text, ::by_ref<::BeatSaber::RecPlay::PlayerPoseFrames> playerPoseFrames, ::by_ref<::StringW> log);

  /// [Extension]
  /// @brief Method NextToken, addr 0x355ad10, size 0x1a0, virtual false, abstract: false, final false
  static inline ::System::ReadOnlySpan_1<char16_t> NextToken(::by_ref<::System::ReadOnlySpan_1<char16_t>> s);

  /// @brief Method SerializeAsText, addr 0x3559d34, size 0x3d8, virtual false, abstract: false, final false
  static inline ::StringW SerializeAsText(::BeatSaber::RecPlay::PlayerPoseFrames frames);

  /// [CompilerGenerated]
  /// @brief Method <SerializeAsText>g__WriteFrames|0_0, addr 0x355a10c, size 0x418, virtual false, abstract: false, final false
  static inline void _SerializeAsText_g__WriteFrames_0_0(::System::Text::StringBuilder* sb, ::StringW name, ::ArrayW<::BeatSaber::RecPlay::PoseFrame> frames);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerPoseIO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerPoseIO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerPoseIO(PlayerPoseIO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerPoseIO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerPoseIO(PlayerPoseIO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24063 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::RecPlay::PlayerPoseIO) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::RecPlay
