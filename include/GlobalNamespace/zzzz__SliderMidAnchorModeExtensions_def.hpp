#pragma once
// IWYU pragma private; include "GlobalNamespace/SliderMidAnchorModeExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(SliderMidAnchorModeExtensions)
namespace GlobalNamespace {
struct SliderMidAnchorMode;
}
// Forward declare root types
namespace GlobalNamespace {
class SliderMidAnchorModeExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SliderMidAnchorModeExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SliderMidAnchorModeExtensions*, "", "SliderMidAnchorModeExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SliderMidAnchorModeExtensions
class CORDL_TYPE SliderMidAnchorModeExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method OppositeDirection, addr 0x34f16f8, size 0x1c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::SliderMidAnchorMode OppositeDirection(::GlobalNamespace::SliderMidAnchorMode sliderMidAnchorMode);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SliderMidAnchorModeExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SliderMidAnchorModeExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SliderMidAnchorModeExtensions(SliderMidAnchorModeExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SliderMidAnchorModeExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SliderMidAnchorModeExtensions(SliderMidAnchorModeExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21907 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::SliderMidAnchorModeExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
