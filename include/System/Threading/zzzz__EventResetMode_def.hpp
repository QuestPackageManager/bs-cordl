#pragma once
// IWYU pragma private; include "System/Threading/EventResetMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EventResetMode)
// Forward declare root types
namespace System::Threading {
struct EventResetMode;
}
// Write type traits
MARK_VAL_T(::System::Threading::EventResetMode);
DEFINE_IL2CPP_CLASS(::System::Threading::EventResetMode, "System.Threading", "EventResetMode");
// Dependencies
namespace System::Threading {
// Is value type: true
// CS Name: System.Threading.EventResetMode
struct CORDL_TYPE EventResetMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __EventResetMode_Unwrapped
  enum struct __EventResetMode_Unwrapped : int32_t {
    __E_AutoReset = static_cast<int32_t>(0x0),
    __E_ManualReset = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __EventResetMode_Unwrapped() const noexcept {
    return static_cast<__EventResetMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr EventResetMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr EventResetMode(int32_t value__) noexcept;

  /// @brief Field AutoReset value: I32(0)
  static ::System::Threading::EventResetMode const AutoReset;

  /// @brief Field ManualReset value: I32(1)
  static ::System::Threading::EventResetMode const ManualReset;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2673 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Threading::EventResetMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Threading::EventResetMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
