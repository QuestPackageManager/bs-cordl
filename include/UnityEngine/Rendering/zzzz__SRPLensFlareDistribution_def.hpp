#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/SRPLensFlareDistribution.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SRPLensFlareDistribution)
// Forward declare root types
namespace UnityEngine::Rendering {
struct SRPLensFlareDistribution;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::SRPLensFlareDistribution);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::SRPLensFlareDistribution, "UnityEngine.Rendering", "SRPLensFlareDistribution");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.SRPLensFlareDistribution
struct CORDL_TYPE SRPLensFlareDistribution {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SRPLensFlareDistribution_Unwrapped
  enum struct __SRPLensFlareDistribution_Unwrapped : int32_t {
    __E_Uniform = static_cast<int32_t>(0x0),
    __E_Curve = static_cast<int32_t>(0x1),
    __E_Random = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SRPLensFlareDistribution_Unwrapped() const noexcept {
    return static_cast<__SRPLensFlareDistribution_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SRPLensFlareDistribution();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SRPLensFlareDistribution(int32_t value__) noexcept;

  /// @brief Field Curve value: I32(1)
  static ::UnityEngine::Rendering::SRPLensFlareDistribution const Curve;

  /// @brief Field Random value: I32(2)
  static ::UnityEngine::Rendering::SRPLensFlareDistribution const Random;

  /// @brief Field Uniform value: I32(0)
  static ::UnityEngine::Rendering::SRPLensFlareDistribution const Uniform;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9053 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::SRPLensFlareDistribution, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::SRPLensFlareDistribution) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
