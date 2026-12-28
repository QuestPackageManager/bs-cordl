#pragma once
// IWYU pragma private; include "System/Threading/SynchronizationContextProperties.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SynchronizationContextProperties)
// Forward declare root types
namespace System::Threading {
struct SynchronizationContextProperties;
}
// Write type traits
MARK_VAL_T(::System::Threading::SynchronizationContextProperties);
DEFINE_IL2CPP_CLASS(::System::Threading::SynchronizationContextProperties, "System.Threading", "SynchronizationContextProperties");
// [Flags]
// Dependencies
namespace System::Threading {
// Is value type: true
// CS Name: System.Threading.SynchronizationContextProperties
struct CORDL_TYPE SynchronizationContextProperties {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SynchronizationContextProperties_Unwrapped
  enum struct __SynchronizationContextProperties_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_RequireWaitNotification = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SynchronizationContextProperties_Unwrapped() const noexcept {
    return static_cast<__SynchronizationContextProperties_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SynchronizationContextProperties();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SynchronizationContextProperties(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::System::Threading::SynchronizationContextProperties const None;

  /// @brief Field RequireWaitNotification value: I32(1)
  static ::System::Threading::SynchronizationContextProperties const RequireWaitNotification;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2729 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Threading::SynchronizationContextProperties, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Threading::SynchronizationContextProperties) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
