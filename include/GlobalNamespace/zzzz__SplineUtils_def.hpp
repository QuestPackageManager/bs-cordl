#pragma once
// IWYU pragma private; include "GlobalNamespace/SplineUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(SplineUtils)
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class SplineUtils;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SplineUtils*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SplineUtils*, "", "SplineUtils");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: SplineUtils
class CORDL_TYPE SplineUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method Interpolate, addr 0x639538c, size 0x120, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 Interpolate(::UnityEngine::Vector3 t0, ::UnityEngine::Vector3 p0, ::UnityEngine::Vector3 p1, ::UnityEngine::Vector3 t1, float_t f);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SplineUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SplineUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SplineUtils(SplineUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SplineUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SplineUtils(SplineUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23957 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::SplineUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
