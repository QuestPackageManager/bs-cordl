#pragma once
// IWYU pragma private; include "UnityEngine/CullingQueryOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CullingQueryOptions)
// Forward declare root types
namespace UnityEngine {
struct CullingQueryOptions;
}
// Write type traits
MARK_VAL_T(::UnityEngine::CullingQueryOptions);
DEFINE_IL2CPP_CLASS(::UnityEngine::CullingQueryOptions, "UnityEngine", "CullingQueryOptions");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.CullingQueryOptions
struct CORDL_TYPE CullingQueryOptions {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __CullingQueryOptions_Unwrapped
  enum struct __CullingQueryOptions_Unwrapped : int32_t {
    __E_Normal = static_cast<int32_t>(0x0),
    __E_IgnoreVisibility = static_cast<int32_t>(0x1),
    __E_IgnoreDistance = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __CullingQueryOptions_Unwrapped() const noexcept {
    return static_cast<__CullingQueryOptions_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr CullingQueryOptions();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CullingQueryOptions(int32_t value__) noexcept;

  /// @brief Field IgnoreDistance value: I32(2)
  static ::UnityEngine::CullingQueryOptions const IgnoreDistance;

  /// @brief Field IgnoreVisibility value: I32(1)
  static ::UnityEngine::CullingQueryOptions const IgnoreVisibility;

  /// @brief Field Normal value: I32(0)
  static ::UnityEngine::CullingQueryOptions const Normal;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9669 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::CullingQueryOptions, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::CullingQueryOptions) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
