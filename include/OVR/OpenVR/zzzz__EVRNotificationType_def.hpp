#pragma once
// IWYU pragma private; include "OVR/OpenVR/EVRNotificationType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EVRNotificationType)
// Forward declare root types
namespace OVR::OpenVR {
struct EVRNotificationType;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::EVRNotificationType);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::EVRNotificationType, "OVR.OpenVR", "EVRNotificationType");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.EVRNotificationType
struct CORDL_TYPE EVRNotificationType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __EVRNotificationType_Unwrapped
  enum struct __EVRNotificationType_Unwrapped : int32_t {
    __E_Transient = static_cast<int32_t>(0x0),
    __E_Persistent = static_cast<int32_t>(0x1),
    __E_Transient_SystemWithUserValue = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __EVRNotificationType_Unwrapped() const noexcept {
    return static_cast<__EVRNotificationType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr EVRNotificationType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr EVRNotificationType(int32_t value__) noexcept;

  /// @brief Field Persistent value: I32(1)
  static ::OVR::OpenVR::EVRNotificationType const Persistent;

  /// @brief Field Transient value: I32(0)
  static ::OVR::OpenVR::EVRNotificationType const Transient;

  /// @brief Field Transient_SystemWithUserValue value: I32(2)
  static ::OVR::OpenVR::EVRNotificationType const Transient_SystemWithUserValue;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8576 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::EVRNotificationType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::EVRNotificationType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
