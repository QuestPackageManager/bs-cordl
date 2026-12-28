#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapDifficultySerializedMethods.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(BeatmapDifficultySerializedMethods)
namespace GlobalNamespace {
struct BeatmapDifficulty;
}
// Forward declare root types
namespace GlobalNamespace {
class BeatmapDifficultySerializedMethods;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BeatmapDifficultySerializedMethods*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapDifficultySerializedMethods*, "", "BeatmapDifficultySerializedMethods");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BeatmapDifficultySerializedMethods
class CORDL_TYPE BeatmapDifficultySerializedMethods : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method BeatmapDifficultyFromSerializedName, addr 0x34ec798, size 0x164, virtual false, abstract: false, final false
  static inline bool BeatmapDifficultyFromSerializedName(::StringW name, ::by_ref<::GlobalNamespace::BeatmapDifficulty> difficulty);

  /// [Extension]
  /// @brief Method SerializedName, addr 0x34ec6d0, size 0xc8, virtual false, abstract: false, final false
  static inline ::StringW SerializedName(::GlobalNamespace::BeatmapDifficulty difficulty);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapDifficultySerializedMethods();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapDifficultySerializedMethods", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapDifficultySerializedMethods(BeatmapDifficultySerializedMethods&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapDifficultySerializedMethods", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapDifficultySerializedMethods(BeatmapDifficultySerializedMethods const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21860 };

  /// @brief Field kDifficultyEasySerializedName offset 0xffffffff size 0x8
  static constexpr ::ConstString kDifficultyEasySerializedName{ u"Easy" };

  /// @brief Field kDifficultyExpertPlusNameSerializedLegacy offset 0xffffffff size 0x8
  static constexpr ::ConstString kDifficultyExpertPlusNameSerializedLegacy{ u"Expert+" };

  /// @brief Field kDifficultyExpertPlusSerializedName offset 0xffffffff size 0x8
  static constexpr ::ConstString kDifficultyExpertPlusSerializedName{ u"ExpertPlus" };

  /// @brief Field kDifficultyExpertSerializedName offset 0xffffffff size 0x8
  static constexpr ::ConstString kDifficultyExpertSerializedName{ u"Expert" };

  /// @brief Field kDifficultyHardSerializedName offset 0xffffffff size 0x8
  static constexpr ::ConstString kDifficultyHardSerializedName{ u"Hard" };

  /// @brief Field kDifficultyNormalSerializedName offset 0xffffffff size 0x8
  static constexpr ::ConstString kDifficultyNormalSerializedName{ u"Normal" };

  /// @brief Field kDifficultyUnknownSerializedName offset 0xffffffff size 0x8
  static constexpr ::ConstString kDifficultyUnknownSerializedName{ u"Unknown" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BeatmapDifficultySerializedMethods) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
