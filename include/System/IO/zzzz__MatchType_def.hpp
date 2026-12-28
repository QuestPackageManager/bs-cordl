#pragma once
// IWYU pragma private; include "System/IO/MatchType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MatchType)
// Forward declare root types
namespace System::IO {
struct MatchType;
}
// Write type traits
MARK_VAL_T(::System::IO::MatchType);
DEFINE_IL2CPP_CLASS(::System::IO::MatchType, "System.IO", "MatchType");
// Dependencies
namespace System::IO {
// Is value type: true
// CS Name: System.IO.MatchType
struct CORDL_TYPE MatchType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __MatchType_Unwrapped
  enum struct __MatchType_Unwrapped : int32_t {
    __E_Simple = static_cast<int32_t>(0x0),
    __E_Win32 = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __MatchType_Unwrapped() const noexcept {
    return static_cast<__MatchType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr MatchType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr MatchType(int32_t value__) noexcept;

  /// @brief Field Simple value: I32(0)
  static ::System::IO::MatchType const Simple;

  /// @brief Field Win32 value: I32(1)
  static ::System::IO::MatchType const Win32;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3879 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::IO::MatchType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::IO::MatchType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
