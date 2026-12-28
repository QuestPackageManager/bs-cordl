#pragma once
// IWYU pragma private; include "BeatSaber/Init/Generated/GameBuildInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatSaber/Init/zzzz__GameVersion_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(GameBuildInfo)
// Forward declare root types
namespace BeatSaber::Init::Generated {
class GameBuildInfo;
}
// Write type traits
MARK_REF_T(::BeatSaber::Init::Generated::GameBuildInfo*);
DEFINE_IL2CPP_CLASS(::BeatSaber::Init::Generated::GameBuildInfo*, "BeatSaber.Init.Generated", "GameBuildInfo");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies BeatSaber.Init.GameVersion::PreReleaseLabel, BeatSaber.Init.GameVersion::PreReleasePrefix, System.Object
namespace BeatSaber::Init::Generated {
// Is value type: false
// CS Name: BeatSaber.Init.Generated.GameBuildInfo
class CORDL_TYPE GameBuildInfo : public ::System::Object {
public:
  // Declarations
  /// @brief Field kBuildLabel, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_kBuildLabel, put = setStaticF_kBuildLabel)) ::BeatSaber::Init::GameVersion_PreReleaseLabel kBuildLabel;

  static inline ::BeatSaber::Init::GameVersion_PreReleaseLabel getStaticF_kBuildLabel();

  static inline void setStaticF_kBuildLabel(::BeatSaber::Init::GameVersion_PreReleaseLabel value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameBuildInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameBuildInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameBuildInfo(GameBuildInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameBuildInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameBuildInfo(GameBuildInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23310 };

  /// @brief Field kDefaultPlatformVersion offset 0xffffffff size 0x8
  static constexpr ::ConstString kDefaultPlatformVersion{ u"1390" };

  /// @brief Field kPreReleaseLabel offset 0xffffffff size 0x8
  static constexpr ::ConstString kPreReleaseLabel{ u"" };

  /// @brief Field kPreReleasePrefix value: I32(30)
  static ::BeatSaber::Init::GameVersion_PreReleasePrefix const kPreReleasePrefix;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::Init::Generated::GameBuildInfo) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Init::Generated
