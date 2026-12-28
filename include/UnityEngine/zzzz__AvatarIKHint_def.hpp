#pragma once
// IWYU pragma private; include "UnityEngine/AvatarIKHint.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(AvatarIKHint)
// Forward declare root types
namespace UnityEngine {
struct AvatarIKHint;
}
// Write type traits
MARK_VAL_T(::UnityEngine::AvatarIKHint);
DEFINE_IL2CPP_CLASS(::UnityEngine::AvatarIKHint, "UnityEngine", "AvatarIKHint");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.AvatarIKHint
struct CORDL_TYPE AvatarIKHint {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __AvatarIKHint_Unwrapped
  enum struct __AvatarIKHint_Unwrapped : int32_t {
    __E_LeftKnee = static_cast<int32_t>(0x0),
    __E_RightKnee = static_cast<int32_t>(0x1),
    __E_LeftElbow = static_cast<int32_t>(0x2),
    __E_RightElbow = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __AvatarIKHint_Unwrapped() const noexcept {
    return static_cast<__AvatarIKHint_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr AvatarIKHint();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr AvatarIKHint(int32_t value__) noexcept;

  /// @brief Field LeftElbow value: I32(2)
  static ::UnityEngine::AvatarIKHint const LeftElbow;

  /// @brief Field LeftKnee value: I32(0)
  static ::UnityEngine::AvatarIKHint const LeftKnee;

  /// @brief Field RightElbow value: I32(3)
  static ::UnityEngine::AvatarIKHint const RightElbow;

  /// @brief Field RightKnee value: I32(1)
  static ::UnityEngine::AvatarIKHint const RightKnee;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20931 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::AvatarIKHint, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::AvatarIKHint) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
