#pragma once
// IWYU pragma private; include "BeatSaber/BeatAvatarSDK/AvatarRandomizer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatSaber/BeatAvatarSDK/zzzz__RandomizeAvatarColorMap_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(AvatarRandomizer)
namespace BeatSaber::BeatAvatarSDK {
class AvatarData;
}
namespace BeatSaber::BeatAvatarSDK {
class AvatarPartsModel;
}
// Forward declare root types
namespace BeatSaber::BeatAvatarSDK {
class AvatarRandomizer;
}
// Write type traits
MARK_REF_T(::BeatSaber::BeatAvatarSDK::AvatarRandomizer*);
DEFINE_IL2CPP_CLASS(::BeatSaber::BeatAvatarSDK::AvatarRandomizer*, "BeatSaber.BeatAvatarSDK", "AvatarRandomizer");
// Dependencies BeatSaber.BeatAvatarSDK.RandomizeAvatarColorMap, System.Object
namespace BeatSaber::BeatAvatarSDK {
// Is value type: false
// CS Name: BeatSaber.BeatAvatarSDK.AvatarRandomizer
class CORDL_TYPE AvatarRandomizer : public ::System::Object {
public:
  // Declarations
  /// @brief Field _randomizeColorsParamsCollection, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__randomizeColorsParamsCollection, put = setStaticF__randomizeColorsParamsCollection)) ::ArrayW<::BeatSaber::BeatAvatarSDK::RandomizeAvatarColorMap*>
      _randomizeColorsParamsCollection;

  /// @brief Method RandomizeAll, addr 0x35183c4, size 0x70, virtual false, abstract: false, final false
  static inline void RandomizeAll(::BeatSaber::BeatAvatarSDK::AvatarData* avatarData, ::BeatSaber::BeatAvatarSDK::AvatarPartsModel* avatarPartsModel);

  /// @brief Method RandomizeColors, addr 0x3519d90, size 0x2e0, virtual false, abstract: false, final false
  static inline void RandomizeColors(::BeatSaber::BeatAvatarSDK::AvatarData* avatarData);

  /// @brief Method RandomizeModels, addr 0x3519bfc, size 0x194, virtual false, abstract: false, final false
  static inline void RandomizeModels(::BeatSaber::BeatAvatarSDK::AvatarData* avatarData, ::BeatSaber::BeatAvatarSDK::AvatarPartsModel* avatarPartsModel);

  static inline ::ArrayW<::BeatSaber::BeatAvatarSDK::RandomizeAvatarColorMap*> getStaticF__randomizeColorsParamsCollection();

  static inline void setStaticF__randomizeColorsParamsCollection(::ArrayW<::BeatSaber::BeatAvatarSDK::RandomizeAvatarColorMap*> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AvatarRandomizer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AvatarRandomizer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AvatarRandomizer(AvatarRandomizer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AvatarRandomizer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AvatarRandomizer(AvatarRandomizer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23077 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::BeatAvatarSDK::AvatarRandomizer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::BeatAvatarSDK
