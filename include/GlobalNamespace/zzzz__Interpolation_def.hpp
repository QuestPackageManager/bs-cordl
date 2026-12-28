#pragma once
// IWYU pragma private; include "GlobalNamespace/Interpolation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(Interpolation)
namespace GlobalNamespace {
struct EaseType;
}
// Forward declare root types
namespace GlobalNamespace {
class Interpolation;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::Interpolation*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::Interpolation*, "", "Interpolation");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: Interpolation
class CORDL_TYPE Interpolation : public ::System::Object {
public:
  // Declarations
  /// @brief Method Interpolate, addr 0x6893ed0, size 0x574, virtual false, abstract: false, final false
  static inline float_t Interpolate(float_t t, ::GlobalNamespace::EaseType easeType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Interpolation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Interpolation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Interpolation(Interpolation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Interpolation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Interpolation(Interpolation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23780 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::Interpolation) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
