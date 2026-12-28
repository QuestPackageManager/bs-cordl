#pragma once
// IWYU pragma private; include "HMUI/PercentSlider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__RangeValuesTextSlider_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(PercentSlider)
// Forward declare root types
namespace HMUI {
class PercentSlider;
}
// Write type traits
MARK_REF_T(::HMUI::PercentSlider*);
DEFINE_IL2CPP_CLASS(::HMUI::PercentSlider*, "HMUI", "PercentSlider");
// Dependencies HMUI.RangeValuesTextSlider
namespace HMUI {
// Is value type: false
// CS Name: HMUI.PercentSlider
class CORDL_TYPE PercentSlider : public ::HMUI::RangeValuesTextSlider {
public:
  // Declarations
  static inline ::HMUI::PercentSlider* New_ctor();

  /// @brief Method TextForValue, addr 0x5cb46d8, size 0xa8, virtual true, abstract: false, final false
  inline ::StringW TextForValue(float_t value);

  /// @brief Method .ctor, addr 0x5cb4780, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PercentSlider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PercentSlider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PercentSlider(PercentSlider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PercentSlider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PercentSlider(PercentSlider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19655 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::HMUI::PercentSlider) == 0x170, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
