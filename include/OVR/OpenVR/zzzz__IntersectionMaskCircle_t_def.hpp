#pragma once
// IWYU pragma private; include "OVR/OpenVR/IntersectionMaskCircle_t.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(IntersectionMaskCircle_t)
// Forward declare root types
namespace OVR::OpenVR {
struct IntersectionMaskCircle_t;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::IntersectionMaskCircle_t);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::IntersectionMaskCircle_t, "OVR.OpenVR", "IntersectionMaskCircle_t");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.IntersectionMaskCircle_t
struct CORDL_TYPE IntersectionMaskCircle_t {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr IntersectionMaskCircle_t();

  // Ctor Parameters [CppParam { name: "m_flCenterX", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_flCenterY", ty: "float_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "m_flRadius", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr IntersectionMaskCircle_t(float_t m_flCenterX, float_t m_flCenterY, float_t m_flRadius) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8651 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field m_flCenterX, offset: 0x0, size: 0x4, def value: None
  float_t m_flCenterX;

  /// @brief Field m_flCenterY, offset: 0x4, size: 0x4, def value: None
  float_t m_flCenterY;

  /// @brief Field m_flRadius, offset: 0x8, size: 0x4, def value: None
  float_t m_flRadius;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::IntersectionMaskCircle_t, m_flCenterX) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IntersectionMaskCircle_t, m_flCenterY) == 0x4, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::IntersectionMaskCircle_t, m_flRadius) == 0x8, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::IntersectionMaskCircle_t) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
