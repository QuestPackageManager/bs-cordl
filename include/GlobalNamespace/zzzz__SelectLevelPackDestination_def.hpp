#pragma once
// IWYU pragma private; include "GlobalNamespace/SelectLevelPackDestination.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__MenuDestination_def.hpp"
CORDL_MODULE_EXPORT(SelectLevelPackDestination)
namespace GlobalNamespace {
class BeatmapLevelPack;
}
// Forward declare root types
namespace GlobalNamespace {
class SelectLevelPackDestination;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SelectLevelPackDestination*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SelectLevelPackDestination*, "", "SelectLevelPackDestination");
// Dependencies MenuDestination
namespace GlobalNamespace {
// Is value type: false
// CS Name: SelectLevelPackDestination
class CORDL_TYPE SelectLevelPackDestination : public ::GlobalNamespace::MenuDestination {
public:
  // Declarations
  /// @brief Field beatmapLevelPack, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_beatmapLevelPack, put = __cordl_internal_set_beatmapLevelPack)) ::GlobalNamespace::BeatmapLevelPack* beatmapLevelPack;

  static inline ::GlobalNamespace::SelectLevelPackDestination* New_ctor(::GlobalNamespace::BeatmapLevelPack* beatmapLevelPack);

  constexpr ::GlobalNamespace::BeatmapLevelPack* const& __cordl_internal_get_beatmapLevelPack() const;

  constexpr ::GlobalNamespace::BeatmapLevelPack*& __cordl_internal_get_beatmapLevelPack();

  constexpr void __cordl_internal_set_beatmapLevelPack(::GlobalNamespace::BeatmapLevelPack* value);

  /// @brief Method .ctor, addr 0x39a4570, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::BeatmapLevelPack* beatmapLevelPack);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SelectLevelPackDestination();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SelectLevelPackDestination", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SelectLevelPackDestination(SelectLevelPackDestination&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SelectLevelPackDestination", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SelectLevelPackDestination(SelectLevelPackDestination const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14277 };

  /// @brief Field beatmapLevelPack, offset: 0x10, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapLevelPack* ___beatmapLevelPack;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SelectLevelPackDestination, ___beatmapLevelPack) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SelectLevelPackDestination) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
