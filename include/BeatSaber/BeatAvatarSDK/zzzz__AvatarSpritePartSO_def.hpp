#pragma once
// IWYU pragma private; include "BeatSaber/BeatAvatarSDK/AvatarSpritePartSO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatSaber/BeatAvatarSDK/zzzz__AvatarPartSO_1_def.hpp"
CORDL_MODULE_EXPORT(AvatarSpritePartSO)
namespace UnityEngine {
class Sprite;
}
// Forward declare root types
namespace BeatSaber::BeatAvatarSDK {
class AvatarSpritePartSO;
}
// Write type traits
MARK_REF_T(::BeatSaber::BeatAvatarSDK::AvatarSpritePartSO*);
DEFINE_IL2CPP_CLASS(::BeatSaber::BeatAvatarSDK::AvatarSpritePartSO*, "BeatSaber.BeatAvatarSDK", "AvatarSpritePartSO");
// Dependencies BeatSaber.BeatAvatarSDK.AvatarPartSO`1<T>
namespace BeatSaber::BeatAvatarSDK {
// Is value type: false
// CS Name: BeatSaber.BeatAvatarSDK.AvatarSpritePartSO
class CORDL_TYPE AvatarSpritePartSO : public ::BeatSaber::BeatAvatarSDK::AvatarPartSO_1<::UnityW<::UnityEngine::Sprite>> {
public:
  // Declarations
  __declspec(property(get = get_sprite)) ::UnityW<::UnityEngine::Sprite> sprite;

  static inline ::BeatSaber::BeatAvatarSDK::AvatarSpritePartSO* New_ctor();

  /// @brief Method .ctor, addr 0x351a0c4, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_sprite, addr 0x351a080, size 0x44, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Sprite> get_sprite();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AvatarSpritePartSO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AvatarSpritePartSO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AvatarSpritePartSO(AvatarSpritePartSO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AvatarSpritePartSO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AvatarSpritePartSO(AvatarSpritePartSO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23081 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::BeatAvatarSDK::AvatarSpritePartSO) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::BeatAvatarSDK
