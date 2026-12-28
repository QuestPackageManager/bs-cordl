#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapLevelOrPackPromoInfoIdAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
CORDL_MODULE_EXPORT(BeatmapLevelOrPackPromoInfoIdAttribute)
// Forward declare root types
namespace GlobalNamespace {
class BeatmapLevelOrPackPromoInfoIdAttribute;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BeatmapLevelOrPackPromoInfoIdAttribute*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapLevelOrPackPromoInfoIdAttribute*, "", "BeatmapLevelOrPackPromoInfoIdAttribute");
// Dependencies UnityEngine.PropertyAttribute
namespace GlobalNamespace {
// Is value type: false
// CS Name: BeatmapLevelOrPackPromoInfoIdAttribute
class CORDL_TYPE BeatmapLevelOrPackPromoInfoIdAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  /// @brief Field allowEmpty, offset 0x15, size 0x1
  __declspec(property(get = __cordl_internal_get_allowEmpty, put = __cordl_internal_set_allowEmpty)) bool allowEmpty;

  static inline ::GlobalNamespace::BeatmapLevelOrPackPromoInfoIdAttribute* New_ctor(bool allowEmpty);

  constexpr bool const& __cordl_internal_get_allowEmpty() const;

  constexpr bool& __cordl_internal_get_allowEmpty();

  constexpr void __cordl_internal_set_allowEmpty(bool value);

  /// @brief Method .ctor, addr 0x39f0788, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(bool allowEmpty);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapLevelOrPackPromoInfoIdAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapLevelOrPackPromoInfoIdAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapLevelOrPackPromoInfoIdAttribute(BeatmapLevelOrPackPromoInfoIdAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapLevelOrPackPromoInfoIdAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapLevelOrPackPromoInfoIdAttribute(BeatmapLevelOrPackPromoInfoIdAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14659 };

  /// @brief Field allowEmpty, offset: 0x15, size: 0x1, def value: None
  bool ___allowEmpty;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BeatmapLevelOrPackPromoInfoIdAttribute, ___allowEmpty) == 0x15, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BeatmapLevelOrPackPromoInfoIdAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
