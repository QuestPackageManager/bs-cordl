#pragma once
// IWYU pragma private; include "OVR/OpenVR/EVRMuraCorrectionMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EVRMuraCorrectionMode)
// Forward declare root types
namespace OVR::OpenVR {
struct EVRMuraCorrectionMode;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::EVRMuraCorrectionMode);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::EVRMuraCorrectionMode, "OVR.OpenVR", "EVRMuraCorrectionMode");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.EVRMuraCorrectionMode
struct CORDL_TYPE EVRMuraCorrectionMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __EVRMuraCorrectionMode_Unwrapped
  enum struct __EVRMuraCorrectionMode_Unwrapped : int32_t {
    __E_Default = static_cast<int32_t>(0x0),
    __E_NoCorrection = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __EVRMuraCorrectionMode_Unwrapped() const noexcept {
    return static_cast<__EVRMuraCorrectionMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr EVRMuraCorrectionMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr EVRMuraCorrectionMode(int32_t value__) noexcept;

  /// @brief Field Default value: I32(0)
  static ::OVR::OpenVR::EVRMuraCorrectionMode const Default;

  /// @brief Field NoCorrection value: I32(1)
  static ::OVR::OpenVR::EVRMuraCorrectionMode const NoCorrection;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8556 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::EVRMuraCorrectionMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::EVRMuraCorrectionMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
