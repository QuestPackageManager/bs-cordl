#pragma once
// IWYU pragma private; include "GlobalNamespace/FileDifficultyBeatmap.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(FileDifficultyBeatmap)
namespace System::Threading::Tasks {
template <typename TResult> class Task_1;
}
// Forward declare root types
namespace GlobalNamespace {
class FileDifficultyBeatmap;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FileDifficultyBeatmap*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FileDifficultyBeatmap*, "", "FileDifficultyBeatmap");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: FileDifficultyBeatmap
class CORDL_TYPE FileDifficultyBeatmap : public ::System::Object {
public:
  // Declarations
  /// @brief Field _beatmapPath, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapPath, put = __cordl_internal_set__beatmapPath)) ::StringW _beatmapPath;

  /// @brief Field _lightshowPath, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__lightshowPath, put = __cordl_internal_set__lightshowPath)) ::StringW _lightshowPath;

  /// [NullableContext(2)]
  /// @brief Method GetBeatmapString, addr 0x39c8c94, size 0x7c, virtual false, abstract: false, final false
  inline ::StringW GetBeatmapString();

  /// @brief Method GetBeatmapStringAsync, addr 0x39c8b0c, size 0xc4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::StringW>* GetBeatmapStringAsync();

  /// [NullableContext(2)]
  /// @brief Method GetLightshowString, addr 0x39c8d10, size 0x80, virtual false, abstract: false, final false
  inline ::StringW GetLightshowString();

  /// @brief Method GetLightshowStringAsync, addr 0x39c8bd0, size 0xc4, virtual false, abstract: false, final false
  inline ::System::Threading::Tasks::Task_1<::StringW>* GetLightshowStringAsync();

  static inline ::GlobalNamespace::FileDifficultyBeatmap* New_ctor(::StringW beatmapPath, ::StringW lightshowPath);

  constexpr ::StringW const& __cordl_internal_get__beatmapPath() const;

  constexpr ::StringW& __cordl_internal_get__beatmapPath();

  constexpr ::StringW const& __cordl_internal_get__lightshowPath() const;

  constexpr ::StringW& __cordl_internal_get__lightshowPath();

  constexpr void __cordl_internal_set__beatmapPath(::StringW value);

  constexpr void __cordl_internal_set__lightshowPath(::StringW value);

  /// @brief Method .ctor, addr 0x39c8b04, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW beatmapPath, ::StringW lightshowPath);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FileDifficultyBeatmap();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FileDifficultyBeatmap", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FileDifficultyBeatmap(FileDifficultyBeatmap&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FileDifficultyBeatmap", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FileDifficultyBeatmap(FileDifficultyBeatmap const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14455 };

  /// @brief Field _beatmapPath, offset: 0x10, size: 0x8, def value: None
  ::StringW ____beatmapPath;

  /// @brief Field _lightshowPath, offset: 0x18, size: 0x8, def value: None
  ::StringW ____lightshowPath;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::FileDifficultyBeatmap, ____beatmapPath) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::FileDifficultyBeatmap, ____lightshowPath) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::FileDifficultyBeatmap) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
