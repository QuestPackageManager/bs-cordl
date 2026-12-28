#pragma once
// IWYU pragma private; include "System/Threading/Tasks/Sources/ValueTaskSourceOnCompletedFlags.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ValueTaskSourceOnCompletedFlags)
// Forward declare root types
namespace System::Threading::Tasks::Sources {
struct ValueTaskSourceOnCompletedFlags;
}
// Write type traits
MARK_VAL_T(::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags);
DEFINE_IL2CPP_CLASS(::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags, "System.Threading.Tasks.Sources", "ValueTaskSourceOnCompletedFlags");
// [Flags]
// Dependencies
namespace System::Threading::Tasks::Sources {
// Is value type: true
// CS Name: System.Threading.Tasks.Sources.ValueTaskSourceOnCompletedFlags
struct CORDL_TYPE ValueTaskSourceOnCompletedFlags {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ValueTaskSourceOnCompletedFlags_Unwrapped
  enum struct __ValueTaskSourceOnCompletedFlags_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_UseSchedulingContext = static_cast<int32_t>(0x1),
    __E_FlowExecutionContext = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ValueTaskSourceOnCompletedFlags_Unwrapped() const noexcept {
    return static_cast<__ValueTaskSourceOnCompletedFlags_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ValueTaskSourceOnCompletedFlags();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ValueTaskSourceOnCompletedFlags(int32_t value__) noexcept;

  /// @brief Field FlowExecutionContext value: I32(2)
  static ::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags const FlowExecutionContext;

  /// @brief Field None value: I32(0)
  static ::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags const None;

  /// @brief Field UseSchedulingContext value: I32(1)
  static ::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags const UseSchedulingContext;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2837 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Threading::Tasks::Sources::ValueTaskSourceOnCompletedFlags) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading::Tasks::Sources
