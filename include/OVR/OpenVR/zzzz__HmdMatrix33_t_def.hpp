#pragma once
// IWYU pragma private; include "OVR/OpenVR/HmdMatrix33_t.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(HmdMatrix33_t)
// Forward declare root types
namespace OVR::OpenVR {
struct HmdMatrix33_t;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::HmdMatrix33_t);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::HmdMatrix33_t, "OVR.OpenVR", "HmdMatrix33_t");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.HmdMatrix33_t
struct CORDL_TYPE HmdMatrix33_t {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr HmdMatrix33_t();

  // Ctor Parameters [CppParam { name: "m0", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m1", ty: "float_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "m2", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m3", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "m4", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m5", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m6", ty: "float_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "m7", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m8", ty: "float_t", modifiers: "",
  // def_value: None, comment: None }]
  constexpr HmdMatrix33_t(float_t m0, float_t m1, float_t m2, float_t m3, float_t m4, float_t m5, float_t m6, float_t m7, float_t m8) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8587 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x24 };

  /// @brief Field m0, offset: 0x0, size: 0x4, def value: None
  float_t m0;

  /// @brief Field m1, offset: 0x4, size: 0x4, def value: None
  float_t m1;

  /// @brief Field m2, offset: 0x8, size: 0x4, def value: None
  float_t m2;

  /// @brief Field m3, offset: 0xc, size: 0x4, def value: None
  float_t m3;

  /// @brief Field m4, offset: 0x10, size: 0x4, def value: None
  float_t m4;

  /// @brief Field m5, offset: 0x14, size: 0x4, def value: None
  float_t m5;

  /// @brief Field m6, offset: 0x18, size: 0x4, def value: None
  float_t m6;

  /// @brief Field m7, offset: 0x1c, size: 0x4, def value: None
  float_t m7;

  /// @brief Field m8, offset: 0x20, size: 0x4, def value: None
  float_t m8;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::HmdMatrix33_t, m0) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdMatrix33_t, m1) == 0x4, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdMatrix33_t, m2) == 0x8, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdMatrix33_t, m3) == 0xc, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdMatrix33_t, m4) == 0x10, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdMatrix33_t, m5) == 0x14, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdMatrix33_t, m6) == 0x18, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdMatrix33_t, m7) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HmdMatrix33_t, m8) == 0x20, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::HmdMatrix33_t) == 0x24, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
