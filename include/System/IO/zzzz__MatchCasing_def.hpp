#pragma once
// IWYU pragma private; include "System/IO/MatchCasing.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MatchCasing)
// Forward declare root types
namespace System::IO {
struct MatchCasing;
}
// Write type traits
MARK_VAL_T(::System::IO::MatchCasing);
DEFINE_IL2CPP_CLASS(::System::IO::MatchCasing, "System.IO", "MatchCasing");
// Dependencies
namespace System::IO {
// Is value type: true
// CS Name: System.IO.MatchCasing
struct CORDL_TYPE MatchCasing {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __MatchCasing_Unwrapped
  enum struct __MatchCasing_Unwrapped : int32_t {
    __E_PlatformDefault = static_cast<int32_t>(0x0),
    __E_CaseSensitive = static_cast<int32_t>(0x1),
    __E_CaseInsensitive = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __MatchCasing_Unwrapped() const noexcept {
    return static_cast<__MatchCasing_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr MatchCasing();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr MatchCasing(int32_t value__) noexcept;

  /// @brief Field CaseInsensitive value: I32(2)
  static ::System::IO::MatchCasing const CaseInsensitive;

  /// @brief Field CaseSensitive value: I32(1)
  static ::System::IO::MatchCasing const CaseSensitive;

  /// @brief Field PlatformDefault value: I32(0)
  static ::System::IO::MatchCasing const PlatformDefault;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3878 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::IO::MatchCasing, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::IO::MatchCasing) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
