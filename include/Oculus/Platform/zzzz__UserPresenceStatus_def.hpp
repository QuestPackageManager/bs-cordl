#pragma once
// IWYU pragma private; include "Oculus/Platform/UserPresenceStatus.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(UserPresenceStatus)
// Forward declare root types
namespace Oculus::Platform {
struct UserPresenceStatus;
}
// Write type traits
MARK_VAL_T(::Oculus::Platform::UserPresenceStatus);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::UserPresenceStatus, "Oculus.Platform", "UserPresenceStatus");
// Dependencies
namespace Oculus::Platform {
// Is value type: true
// CS Name: Oculus.Platform.UserPresenceStatus
struct CORDL_TYPE UserPresenceStatus {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __UserPresenceStatus_Unwrapped
  enum struct __UserPresenceStatus_Unwrapped : int32_t {
    __E_Unknown = static_cast<int32_t>(0x0),
    __E_Online = static_cast<int32_t>(0x1),
    __E_Offline = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __UserPresenceStatus_Unwrapped() const noexcept {
    return static_cast<__UserPresenceStatus_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr UserPresenceStatus();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr UserPresenceStatus(int32_t value__) noexcept;

  /// @brief Field Offline value: I32(2)
  static ::Oculus::Platform::UserPresenceStatus const Offline;

  /// @brief Field Online value: I32(1)
  static ::Oculus::Platform::UserPresenceStatus const Online;

  /// @brief Field Unknown value: I32(0)
  static ::Oculus::Platform::UserPresenceStatus const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18566 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Oculus::Platform::UserPresenceStatus, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Oculus::Platform::UserPresenceStatus) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
