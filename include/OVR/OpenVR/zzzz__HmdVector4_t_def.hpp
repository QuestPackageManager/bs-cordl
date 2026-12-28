#pragma once
// IWYU pragma private; include "OVR/OpenVR/HmdVector4_t.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(HmdVector4_t)
// Forward declare root types
namespace OVR::OpenVR {
struct HmdVector4_t;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::HmdVector4_t);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::HmdVector4_t, "OVR.OpenVR", "HmdVector4_t");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.HmdVector4_t
struct CORDL_TYPE HmdVector4_t {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr HmdVector4_t();

  // Ctor Parameters [CppParam { name: "v0", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "v1", ty: "float_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "v2", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "v3", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr HmdVector4_t(float_t v0, float_t v1, float_t v2, float_t v3) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8590 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field v0, offset: 0x0, size: 0x4, def value: None
  float_t v0;

  /// @brief Field v1, offset: 0x4, size: 0x4, def value: None
  float_t v1;

  /// @brief Field v2, offset: 0x8, size: 0x4, def value: None
  float_t v2;

  /// @brief Field v3, offset: 0xc, size: 0x4, def value: None
  float_t v3;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::HmdVector4_t, v0) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdVector4_t, v1) == 0x4, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdVector4_t, v2) == 0x8, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdVector4_t, v3) == 0xc, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::HmdVector4_t) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
