#pragma once
// IWYU pragma private; include "GlobalNamespace/ColorSignal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__GenericSignal_1_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
CORDL_MODULE_EXPORT(ColorSignal)
// Forward declare root types
namespace GlobalNamespace {
class ColorSignal;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ColorSignal*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColorSignal*, "", "ColorSignal");
// Dependencies GenericSignal`1<T>, UnityEngine.Color
namespace GlobalNamespace {
// Is value type: false
// CS Name: ColorSignal
class CORDL_TYPE ColorSignal : public ::GlobalNamespace::GenericSignal_1<::UnityEngine::Color> {
public:
  // Declarations
  static inline ::GlobalNamespace::ColorSignal* New_ctor();

  /// @brief Method .ctor, addr 0x5c8c968, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorSignal();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorSignal", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorSignal(ColorSignal&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorSignal", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorSignal(ColorSignal const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22125 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ColorSignal) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
