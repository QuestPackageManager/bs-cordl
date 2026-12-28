#pragma once
// IWYU pragma private; include "Internal/Runtime/Augments/AsyncStatus.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AsyncStatus)
// Forward declare root types
namespace Internal::Runtime::Augments {
struct AsyncStatus;
}
// Write type traits
MARK_VAL_T(::Internal::Runtime::Augments::AsyncStatus);
DEFINE_IL2CPP_CLASS(::Internal::Runtime::Augments::AsyncStatus, "Internal.Runtime.Augments", "AsyncStatus");
// Dependencies
namespace Internal::Runtime::Augments {
// Is value type: true
// CS Name: Internal.Runtime.Augments.AsyncStatus
struct CORDL_TYPE AsyncStatus {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AsyncStatus_Unwrapped
  enum struct __AsyncStatus_Unwrapped : int32_t {
    __E_Started = static_cast<int32_t>(0x0),
    __E_Completed = static_cast<int32_t>(0x1),
    __E_Canceled = static_cast<int32_t>(0x2),
    __E_Error = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AsyncStatus_Unwrapped() const noexcept {
    return static_cast<__AsyncStatus_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AsyncStatus();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AsyncStatus(int32_t value__) noexcept;

  /// @brief Field Canceled value: I32(2)
  static ::Internal::Runtime::Augments::AsyncStatus const Canceled;

  /// @brief Field Completed value: I32(1)
  static ::Internal::Runtime::Augments::AsyncStatus const Completed;

  /// @brief Field Error value: I32(3)
  static ::Internal::Runtime::Augments::AsyncStatus const Error;

  /// @brief Field Started value: I32(0)
  static ::Internal::Runtime::Augments::AsyncStatus const Started;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2304 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Internal::Runtime::Augments::AsyncStatus, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Internal::Runtime::Augments::AsyncStatus) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Internal::Runtime::Augments
