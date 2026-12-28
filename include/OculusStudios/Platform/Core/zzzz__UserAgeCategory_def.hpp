#pragma once
// IWYU pragma private; include "OculusStudios/Platform/Core/UserAgeCategory.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(UserAgeCategory)
// Forward declare root types
namespace OculusStudios::Platform::Core {
struct UserAgeCategory;
}
// Write type traits
MARK_VAL_T(::OculusStudios::Platform::Core::UserAgeCategory);
DEFINE_IL2CPP_CLASS(::OculusStudios::Platform::Core::UserAgeCategory, "OculusStudios.Platform.Core", "UserAgeCategory");
// Dependencies
namespace OculusStudios::Platform::Core {
// Is value type: true
// CS Name: OculusStudios.Platform.Core.UserAgeCategory
struct CORDL_TYPE UserAgeCategory {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __UserAgeCategory_Unwrapped
  enum struct __UserAgeCategory_Unwrapped : int32_t {
    __E_Unknown = static_cast<int32_t>(0x0),
    __E_Child = static_cast<int32_t>(0x1),
    __E_Teen = static_cast<int32_t>(0x2),
    __E_Adult = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __UserAgeCategory_Unwrapped() const noexcept {
    return static_cast<__UserAgeCategory_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr UserAgeCategory();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr UserAgeCategory(int32_t value__) noexcept;

  /// @brief Field Adult value: I32(3)
  static ::OculusStudios::Platform::Core::UserAgeCategory const Adult;

  /// @brief Field Child value: I32(1)
  static ::OculusStudios::Platform::Core::UserAgeCategory const Child;

  /// @brief Field Teen value: I32(2)
  static ::OculusStudios::Platform::Core::UserAgeCategory const Teen;

  /// @brief Field Unknown value: I32(0)
  static ::OculusStudios::Platform::Core::UserAgeCategory const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23223 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OculusStudios::Platform::Core::UserAgeCategory, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::OculusStudios::Platform::Core::UserAgeCategory) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OculusStudios::Platform::Core
