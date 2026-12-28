#pragma once
// IWYU pragma private; include "UnityEngine/ApplicationSandboxType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ApplicationSandboxType)
// Forward declare root types
namespace UnityEngine {
struct ApplicationSandboxType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ApplicationSandboxType);
DEFINE_IL2CPP_CLASS(::UnityEngine::ApplicationSandboxType, "UnityEngine", "ApplicationSandboxType");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.ApplicationSandboxType
struct CORDL_TYPE ApplicationSandboxType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ApplicationSandboxType_Unwrapped
  enum struct __ApplicationSandboxType_Unwrapped : int32_t {
    __E_Unknown = static_cast<int32_t>(0x0),
    __E_NotSandboxed = static_cast<int32_t>(0x1),
    __E_Sandboxed = static_cast<int32_t>(0x2),
    __E_SandboxBroken = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ApplicationSandboxType_Unwrapped() const noexcept {
    return static_cast<__ApplicationSandboxType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ApplicationSandboxType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ApplicationSandboxType(int32_t value__) noexcept;

  /// @brief Field NotSandboxed value: I32(1)
  static ::UnityEngine::ApplicationSandboxType const NotSandboxed;

  /// @brief Field SandboxBroken value: I32(3)
  static ::UnityEngine::ApplicationSandboxType const SandboxBroken;

  /// @brief Field Sandboxed value: I32(2)
  static ::UnityEngine::ApplicationSandboxType const Sandboxed;

  /// @brief Field Unknown value: I32(0)
  static ::UnityEngine::ApplicationSandboxType const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9645 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ApplicationSandboxType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ApplicationSandboxType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
