#pragma once
// IWYU pragma private; include "UnityEngine/SpriteMaskInteraction.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SpriteMaskInteraction)
// Forward declare root types
namespace UnityEngine {
struct SpriteMaskInteraction;
}
// Write type traits
MARK_VAL_T(::UnityEngine::SpriteMaskInteraction);
DEFINE_IL2CPP_CLASS(::UnityEngine::SpriteMaskInteraction, "UnityEngine", "SpriteMaskInteraction");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.SpriteMaskInteraction
struct CORDL_TYPE SpriteMaskInteraction {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SpriteMaskInteraction_Unwrapped
  enum struct __SpriteMaskInteraction_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_VisibleInsideMask = static_cast<int32_t>(0x1),
    __E_VisibleOutsideMask = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SpriteMaskInteraction_Unwrapped() const noexcept {
    return static_cast<__SpriteMaskInteraction_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SpriteMaskInteraction();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SpriteMaskInteraction(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::SpriteMaskInteraction const None;

  /// @brief Field VisibleInsideMask value: I32(1)
  static ::UnityEngine::SpriteMaskInteraction const VisibleInsideMask;

  /// @brief Field VisibleOutsideMask value: I32(2)
  static ::UnityEngine::SpriteMaskInteraction const VisibleOutsideMask;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9623 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::SpriteMaskInteraction, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::SpriteMaskInteraction) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
