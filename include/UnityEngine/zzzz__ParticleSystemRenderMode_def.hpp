#pragma once
// IWYU pragma private; include "UnityEngine/ParticleSystemRenderMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ParticleSystemRenderMode)
// Forward declare root types
namespace UnityEngine {
struct ParticleSystemRenderMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ParticleSystemRenderMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::ParticleSystemRenderMode, "UnityEngine", "ParticleSystemRenderMode");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.ParticleSystemRenderMode
struct CORDL_TYPE ParticleSystemRenderMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ParticleSystemRenderMode_Unwrapped
  enum struct __ParticleSystemRenderMode_Unwrapped : int32_t {
    __E_Billboard = static_cast<int32_t>(0x0),
    __E_Stretch = static_cast<int32_t>(0x1),
    __E_HorizontalBillboard = static_cast<int32_t>(0x2),
    __E_VerticalBillboard = static_cast<int32_t>(0x3),
    __E_Mesh = static_cast<int32_t>(0x4),
    __E_None = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ParticleSystemRenderMode_Unwrapped() const noexcept {
    return static_cast<__ParticleSystemRenderMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ParticleSystemRenderMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ParticleSystemRenderMode(int32_t value__) noexcept;

  /// @brief Field Billboard value: I32(0)
  static ::UnityEngine::ParticleSystemRenderMode const Billboard;

  /// @brief Field HorizontalBillboard value: I32(2)
  static ::UnityEngine::ParticleSystemRenderMode const HorizontalBillboard;

  /// @brief Field Mesh value: I32(4)
  static ::UnityEngine::ParticleSystemRenderMode const Mesh;

  /// @brief Field None value: I32(5)
  static ::UnityEngine::ParticleSystemRenderMode const None;

  /// @brief Field Stretch value: I32(1)
  static ::UnityEngine::ParticleSystemRenderMode const Stretch;

  /// @brief Field VerticalBillboard value: I32(3)
  static ::UnityEngine::ParticleSystemRenderMode const VerticalBillboard;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21837 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ParticleSystemRenderMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ParticleSystemRenderMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
