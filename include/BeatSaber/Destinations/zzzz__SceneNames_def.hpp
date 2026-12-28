#pragma once
// IWYU pragma private; include "BeatSaber/Destinations/SceneNames.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SceneNames)
namespace System::Collections::Generic {
template <typename T> class HashSet_1;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
// Forward declare root types
namespace BeatSaber::Destinations {
class SceneNames;
}
// Write type traits
MARK_REF_T(::BeatSaber::Destinations::SceneNames*);
DEFINE_IL2CPP_CLASS(::BeatSaber::Destinations::SceneNames*, "BeatSaber.Destinations", "SceneNames");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace BeatSaber::Destinations {
// Is value type: false
// CS Name: BeatSaber.Destinations.SceneNames
class CORDL_TYPE SceneNames : public ::System::Object {
public:
  // Declarations
  /// @brief Field kAllSceneNames, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_kAllSceneNames, put = setStaticF_kAllSceneNames)) ::System::Collections::Generic::IReadOnlyList_1<::StringW>* kAllSceneNames;

  /// @brief Field kScenesThatShouldDisableRootObjects, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_kScenesThatShouldDisableRootObjects,
                      put = setStaticF_kScenesThatShouldDisableRootObjects)) ::System::Collections::Generic::HashSet_1<::StringW>* kScenesThatShouldDisableRootObjects;

  /// @brief Method ShouldDisableRootObjects, addr 0x351ec60, size 0xc8, virtual false, abstract: false, final false
  static inline bool ShouldDisableRootObjects(::StringW sceneName);

  static inline ::System::Collections::Generic::IReadOnlyList_1<::StringW>* getStaticF_kAllSceneNames();

  static inline ::System::Collections::Generic::HashSet_1<::StringW>* getStaticF_kScenesThatShouldDisableRootObjects();

  static inline void setStaticF_kAllSceneNames(::System::Collections::Generic::IReadOnlyList_1<::StringW>* value);

  static inline void setStaticF_kScenesThatShouldDisableRootObjects(::System::Collections::Generic::HashSet_1<::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SceneNames();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SceneNames", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SceneNames(SceneNames&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SceneNames", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SceneNames(SceneNames const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23852 };

  /// @brief Field kBigMirrorEnvironmentSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kBigMirrorEnvironmentSceneName{ u"BigMirrorEnvironment" };

  /// @brief Field kCreditsSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kCreditsSceneName{ u"Credits" };

  /// @brief Field kGameCoreSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kGameCoreSceneName{ u"GameCore" };

  /// @brief Field kGameInitSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kGameInitSceneName{ u"GameInit" };

  /// @brief Field kGameLoaderSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kGameLoaderSceneName{ u"GameLoader" };

  /// @brief Field kHealthWarningSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kHealthWarningSceneName{ u"HealthWarning" };

  /// @brief Field kMainMenuSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kMainMenuSceneName{ u"MainMenu" };

  /// @brief Field kMissionGameplaySceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kMissionGameplaySceneName{ u"MissionGameplay" };

  /// @brief Field kMultiplayerEnvironmentSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kMultiplayerEnvironmentSceneName{ u"MultiplayerEnvironment" };

  /// @brief Field kMultiplayerGameplaySceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kMultiplayerGameplaySceneName{ u"MultiplayerGameplay" };

  /// @brief Field kShaderWarmUpSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kShaderWarmUpSceneName{ u"ShaderWarmup" };

  /// @brief Field kStandardGameplaySceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kStandardGameplaySceneName{ u"StandardGameplay" };

  /// @brief Field kStartupErrorSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kStartupErrorSceneName{ u"StartupError" };

  /// @brief Field kTheFirstEnvironmentSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kTheFirstEnvironmentSceneName{ u"DefaultEnvironment" };

  /// @brief Field kTutorialEnvironmentSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kTutorialEnvironmentSceneName{ u"TutorialEnvironment" };

  /// @brief Field kTutorialSceneName offset 0xffffffff size 0x8
  static constexpr ::ConstString kTutorialSceneName{ u"Tutorial" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::Destinations::SceneNames) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Destinations
