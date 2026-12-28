#pragma once
// IWYU pragma private; include "GlobalNamespace/UnityEditorBeatmapLevelDataAssetFileModel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(UnityEditorBeatmapLevelDataAssetFileModel)
namespace GlobalNamespace {
class BeatmapLevelDataSO;
}
namespace GlobalNamespace {
class BeatmapLevelPackSO;
}
namespace GlobalNamespace {
class BeatmapLevelSO;
}
// Forward declare root types
namespace GlobalNamespace {
class UnityEditorBeatmapLevelDataAssetFileModel;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::UnityEditorBeatmapLevelDataAssetFileModel*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::UnityEditorBeatmapLevelDataAssetFileModel*, "", "UnityEditorBeatmapLevelDataAssetFileModel");
// Dependencies System.Object, UnityEngine.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: UnityEditorBeatmapLevelDataAssetFileModel
class CORDL_TYPE UnityEditorBeatmapLevelDataAssetFileModel : public ::System::Object {
public:
  // Declarations
  /// @brief Method LoadAllAssetsFromAssetDatabase, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Object*>)
  static inline ::ArrayW<T> LoadAllAssetsFromAssetDatabase();

  /// @brief Method LoadBeatmapLevelDataFromAssetDatabase, addr 0x39f81d0, size 0x78, virtual false, abstract: false, final false
  static inline ::UnityW<::GlobalNamespace::BeatmapLevelDataSO> LoadBeatmapLevelDataFromAssetDatabase(::StringW levelId);

  /// @brief Method LoadBeatmapLevelDataFromAssetDatabaseOrNull, addr 0x39f8248, size 0x78, virtual false, abstract: false, final false
  static inline ::UnityW<::GlobalNamespace::BeatmapLevelDataSO> LoadBeatmapLevelDataFromAssetDatabaseOrNull(::StringW levelId);

  /// @brief Method LoadBeatmapLevelFromAssetDatabase, addr 0x39f82c0, size 0x78, virtual false, abstract: false, final false
  static inline ::UnityW<::GlobalNamespace::BeatmapLevelSO> LoadBeatmapLevelFromAssetDatabase(::StringW levelId);

  /// @brief Method LoadBeatmapLevelPackFromAssetDatabase, addr 0x39f8338, size 0x78, virtual false, abstract: false, final false
  static inline ::UnityW<::GlobalNamespace::BeatmapLevelPackSO> LoadBeatmapLevelPackFromAssetDatabase(::StringW packId);

  /// @brief Method LoadUniqueAssetFromAssetDatabase, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Object*>)
  static inline T LoadUniqueAssetFromAssetDatabase(::StringW filename);

  /// @brief Method LoadUniqueAssetFromAssetDatabaseOrNull, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Object*>)
  static inline T LoadUniqueAssetFromAssetDatabaseOrNull(::StringW filename);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityEditorBeatmapLevelDataAssetFileModel();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityEditorBeatmapLevelDataAssetFileModel", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityEditorBeatmapLevelDataAssetFileModel(UnityEditorBeatmapLevelDataAssetFileModel&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityEditorBeatmapLevelDataAssetFileModel", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityEditorBeatmapLevelDataAssetFileModel(UnityEditorBeatmapLevelDataAssetFileModel const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14735 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::UnityEditorBeatmapLevelDataAssetFileModel) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
