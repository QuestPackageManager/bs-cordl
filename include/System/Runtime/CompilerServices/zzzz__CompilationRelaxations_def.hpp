#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/CompilationRelaxations.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CompilationRelaxations)
// Forward declare root types
namespace System::Runtime::CompilerServices {
struct CompilationRelaxations;
}
// Write type traits
MARK_VAL_T(::System::Runtime::CompilerServices::CompilationRelaxations);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::CompilationRelaxations, "System.Runtime.CompilerServices", "CompilationRelaxations");
// [ComVisible(true)]
// [Flags]
// Dependencies
namespace System::Runtime::CompilerServices {
// Is value type: true
// CS Name: System.Runtime.CompilerServices.CompilationRelaxations
struct CORDL_TYPE CompilationRelaxations {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __CompilationRelaxations_Unwrapped
  enum struct __CompilationRelaxations_Unwrapped : int32_t {
    __E_NoStringInterning = static_cast<int32_t>(0x8),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __CompilationRelaxations_Unwrapped() const noexcept {
    return static_cast<__CompilationRelaxations_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr CompilationRelaxations();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CompilationRelaxations(int32_t value__) noexcept;

  /// @brief Field NoStringInterning value: I32(8)
  static ::System::Runtime::CompilerServices::CompilationRelaxations const NoStringInterning;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3429 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::CompilerServices::CompilationRelaxations, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::CompilerServices::CompilationRelaxations) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
