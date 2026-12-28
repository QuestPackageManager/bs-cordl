#pragma once
// IWYU pragma private; include "UnityEngine/LogType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LogType)
// Forward declare root types
namespace UnityEngine {
struct LogType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::LogType);
DEFINE_IL2CPP_CLASS(::UnityEngine::LogType, "UnityEngine", "LogType");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.LogType
struct CORDL_TYPE LogType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __LogType_Unwrapped
  enum struct __LogType_Unwrapped : int32_t {
    __E_Error = static_cast<int32_t>(0x0),
    __E_Assert = static_cast<int32_t>(0x1),
    __E_Warning = static_cast<int32_t>(0x2),
    __E_Log = static_cast<int32_t>(0x3),
    __E_Exception = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __LogType_Unwrapped() const noexcept {
    return static_cast<__LogType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr LogType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr LogType(int32_t value__) noexcept;

  /// @brief Field Error value: I32(0)
  static ::UnityEngine::LogType const Error;

  /// @brief Field Exception value: I32(4)
  static ::UnityEngine::LogType const Exception;

  /// @brief Field Log value: I32(3)
  static ::UnityEngine::LogType const Log;

  /// @brief Field Warning value: I32(2)
  static ::UnityEngine::LogType const Warning;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9652 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field Assert value: I32(1)
  static ::UnityEngine::LogType const _cordl_Assert;

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::LogType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::LogType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
