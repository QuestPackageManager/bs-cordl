#pragma once
// IWYU pragma private; include "UnityEngine/LogOption.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LogOption)
// Forward declare root types
namespace UnityEngine {
struct LogOption;
}
// Write type traits
MARK_VAL_T(::UnityEngine::LogOption);
DEFINE_IL2CPP_CLASS(::UnityEngine::LogOption, "UnityEngine", "LogOption");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.LogOption
struct CORDL_TYPE LogOption {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __LogOption_Unwrapped
  enum struct __LogOption_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_NoStacktrace = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __LogOption_Unwrapped() const noexcept {
    return static_cast<__LogOption_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr LogOption();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr LogOption(int32_t value__) noexcept;

  /// @brief Field NoStacktrace value: I32(1)
  static ::UnityEngine::LogOption const NoStacktrace;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::LogOption const None;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9653 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::LogOption, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::LogOption) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
