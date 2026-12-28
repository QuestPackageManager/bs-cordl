#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/VisibleLightFlags.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VisibleLightFlags)
// Forward declare root types
namespace UnityEngine::Rendering {
struct VisibleLightFlags;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::VisibleLightFlags);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::VisibleLightFlags, "UnityEngine.Rendering", "VisibleLightFlags");
// [Flags]
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.VisibleLightFlags
struct CORDL_TYPE VisibleLightFlags {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __VisibleLightFlags_Unwrapped
  enum struct __VisibleLightFlags_Unwrapped : int32_t {
    __E_IntersectsNearPlane = static_cast<int32_t>(0x1),
    __E_IntersectsFarPlane = static_cast<int32_t>(0x2),
    __E_ForcedVisible = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __VisibleLightFlags_Unwrapped() const noexcept {
    return static_cast<__VisibleLightFlags_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr VisibleLightFlags();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr VisibleLightFlags(int32_t value__) noexcept;

  /// @brief Field ForcedVisible value: I32(4)
  static ::UnityEngine::Rendering::VisibleLightFlags const ForcedVisible;

  /// @brief Field IntersectsFarPlane value: I32(2)
  static ::UnityEngine::Rendering::VisibleLightFlags const IntersectsFarPlane;

  /// @brief Field IntersectsNearPlane value: I32(1)
  static ::UnityEngine::Rendering::VisibleLightFlags const IntersectsNearPlane;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10456 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::VisibleLightFlags, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::VisibleLightFlags) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
