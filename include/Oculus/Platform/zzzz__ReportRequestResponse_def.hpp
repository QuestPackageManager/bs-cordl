#pragma once
// IWYU pragma private; include "Oculus/Platform/ReportRequestResponse.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ReportRequestResponse)
// Forward declare root types
namespace Oculus::Platform {
struct ReportRequestResponse;
}
// Write type traits
MARK_VAL_T(::Oculus::Platform::ReportRequestResponse);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::ReportRequestResponse, "Oculus.Platform", "ReportRequestResponse");
// Dependencies
namespace Oculus::Platform {
// Is value type: true
// CS Name: Oculus.Platform.ReportRequestResponse
struct CORDL_TYPE ReportRequestResponse {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ReportRequestResponse_Unwrapped
  enum struct __ReportRequestResponse_Unwrapped : int32_t {
    __E_Unknown = static_cast<int32_t>(0x0),
    __E_Handled = static_cast<int32_t>(0x1),
    __E_Unhandled = static_cast<int32_t>(0x2),
    __E_Unavailable = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ReportRequestResponse_Unwrapped() const noexcept {
    return static_cast<__ReportRequestResponse_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ReportRequestResponse();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ReportRequestResponse(int32_t value__) noexcept;

  /// @brief Field Handled value: I32(1)
  static ::Oculus::Platform::ReportRequestResponse const Handled;

  /// @brief Field Unavailable value: I32(3)
  static ::Oculus::Platform::ReportRequestResponse const Unavailable;

  /// @brief Field Unhandled value: I32(2)
  static ::Oculus::Platform::ReportRequestResponse const Unhandled;

  /// @brief Field Unknown value: I32(0)
  static ::Oculus::Platform::ReportRequestResponse const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18550 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Oculus::Platform::ReportRequestResponse, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Oculus::Platform::ReportRequestResponse) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
