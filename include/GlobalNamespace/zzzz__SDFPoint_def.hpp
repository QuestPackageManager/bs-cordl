#pragma once
// IWYU pragma private; include "GlobalNamespace/SDFPoint.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(SDFPoint)
// Forward declare root types
namespace GlobalNamespace {
class SDFPoint;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SDFPoint*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SDFPoint*, "", "SDFPoint");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: SDFPoint
class CORDL_TYPE SDFPoint : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _radius, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__radius, put = __cordl_internal_set__radius)) float_t _radius;

  /// @brief Field _sqrtRadius, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__sqrtRadius, put = __cordl_internal_set__sqrtRadius)) float_t _sqrtRadius;

  __declspec(property(get = get_sqrtRadius, put = set_sqrtRadius)) float_t sqrtRadius;

  static inline ::GlobalNamespace::SDFPoint* New_ctor();

  constexpr float_t const& __cordl_internal_get__radius() const;

  constexpr float_t& __cordl_internal_get__radius();

  constexpr float_t const& __cordl_internal_get__sqrtRadius() const;

  constexpr float_t& __cordl_internal_get__sqrtRadius();

  constexpr void __cordl_internal_set__radius(float_t value);

  constexpr void __cordl_internal_set__sqrtRadius(float_t value);

  /// @brief Method .ctor, addr 0x5ca8d30, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_sqrtRadius, addr 0x5ca8d20, size 0x8, virtual false, abstract: false, final false
  inline float_t get_sqrtRadius();

  /// @brief Method set_sqrtRadius, addr 0x5ca8d28, size 0x8, virtual false, abstract: false, final false
  inline void set_sqrtRadius(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SDFPoint();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SDFPoint", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SDFPoint(SDFPoint&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SDFPoint", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SDFPoint(SDFPoint const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19984 };

  /// [InfoBox("Use negative radius for the SDF to act as a negative force (multiplying rather than subtracting)", (BGLib.UnityExtension.InfoBoxAttribute::Type)1)]
  /// [SerializeField]
  /// @brief Field _radius, offset: 0x20, size: 0x4, def value: None
  float_t ____radius;

  /// @brief Field _sqrtRadius, offset: 0x24, size: 0x4, def value: None
  float_t ____sqrtRadius;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SDFPoint, ____radius) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SDFPoint, ____sqrtRadius) == 0x24, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SDFPoint) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
