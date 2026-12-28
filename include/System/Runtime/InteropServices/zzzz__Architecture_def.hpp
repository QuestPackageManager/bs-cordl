#pragma once
// IWYU pragma private; include "System/Runtime/InteropServices/Architecture.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Architecture)
// Forward declare root types
namespace System::Runtime::InteropServices {
struct Architecture;
}
// Write type traits
MARK_VAL_T(::System::Runtime::InteropServices::Architecture);
DEFINE_IL2CPP_CLASS(::System::Runtime::InteropServices::Architecture, "System.Runtime.InteropServices", "Architecture");
// Dependencies
namespace System::Runtime::InteropServices {
// Is value type: true
// CS Name: System.Runtime.InteropServices.Architecture
struct CORDL_TYPE Architecture {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Architecture_Unwrapped
  enum struct __Architecture_Unwrapped : int32_t {
    __E_X86 = static_cast<int32_t>(0x0),
    __E_X64 = static_cast<int32_t>(0x1),
    __E_Arm = static_cast<int32_t>(0x2),
    __E_Arm64 = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Architecture_Unwrapped() const noexcept {
    return static_cast<__Architecture_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Architecture();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Architecture(int32_t value__) noexcept;

  /// @brief Field Arm value: I32(2)
  static ::System::Runtime::InteropServices::Architecture const Arm;

  /// @brief Field Arm64 value: I32(3)
  static ::System::Runtime::InteropServices::Architecture const Arm64;

  /// @brief Field X64 value: I32(1)
  static ::System::Runtime::InteropServices::Architecture const X64;

  /// @brief Field X86 value: I32(0)
  static ::System::Runtime::InteropServices::Architecture const X86;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3319 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::InteropServices::Architecture, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::InteropServices::Architecture) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::InteropServices
