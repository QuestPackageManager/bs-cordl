#pragma once
// IWYU pragma private; include "GlobalNamespace/AvatarColorTrack.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Timeline/zzzz__TrackAsset_def.hpp"
CORDL_MODULE_EXPORT(AvatarColorTrack)
// Forward declare root types
namespace GlobalNamespace {
class AvatarColorTrack;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::AvatarColorTrack*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::AvatarColorTrack*, "", "AvatarColorTrack");
// [TrackClipType(typeof(AvatarColorAsset))]
// [TrackBindingType(typeof(BeatSaber.AvatarCore.AvatarVisualController))]
// [TrackColor(0.7, 0.2, 0)]
// Dependencies UnityEngine.Timeline.TrackAsset
namespace GlobalNamespace {
// Is value type: false
// CS Name: AvatarColorTrack
class CORDL_TYPE AvatarColorTrack : public ::UnityEngine::Timeline::TrackAsset {
public:
  // Declarations
  static inline ::GlobalNamespace::AvatarColorTrack* New_ctor();

  /// @brief Method .ctor, addr 0x5d42d20, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AvatarColorTrack();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AvatarColorTrack", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AvatarColorTrack(AvatarColorTrack&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AvatarColorTrack", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AvatarColorTrack(AvatarColorTrack const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6809 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::AvatarColorTrack) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
