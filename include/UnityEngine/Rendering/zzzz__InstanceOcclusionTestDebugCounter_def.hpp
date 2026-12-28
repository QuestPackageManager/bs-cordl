#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/InstanceOcclusionTestDebugCounter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InstanceOcclusionTestDebugCounter)
// Forward declare root types
namespace UnityEngine::Rendering {
struct InstanceOcclusionTestDebugCounter;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::InstanceOcclusionTestDebugCounter);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::InstanceOcclusionTestDebugCounter, "UnityEngine.Rendering", "InstanceOcclusionTestDebugCounter");
// [GenerateHLSL((UnityEngine.Rendering.PackingRules)0, true, false, false, 1, false, false, false, -1,
// ".\\Library\\PackageCache\\com.unity.render-pipelines.core@c3bbbae46ff1\\Runtime\\GPUDriven\\InstanceOcclusionCuller.cs", needAccessors = false)] Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.InstanceOcclusionTestDebugCounter
struct CORDL_TYPE InstanceOcclusionTestDebugCounter {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InstanceOcclusionTestDebugCounter_Unwrapped
  enum struct __InstanceOcclusionTestDebugCounter_Unwrapped : int32_t {
    __E_InstancesOccluded = static_cast<int32_t>(0x0),
    __E_InstancesNotOccluded = static_cast<int32_t>(0x1),
    __E_PrimitivesOccluded = static_cast<int32_t>(0x2),
    __E_PrimitivesNotOccluded = static_cast<int32_t>(0x3),
    __E_Count = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InstanceOcclusionTestDebugCounter_Unwrapped() const noexcept {
    return static_cast<__InstanceOcclusionTestDebugCounter_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InstanceOcclusionTestDebugCounter();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InstanceOcclusionTestDebugCounter(int32_t value__) noexcept;

  /// @brief Field Count value: I32(4)
  static ::UnityEngine::Rendering::InstanceOcclusionTestDebugCounter const Count;

  /// @brief Field InstancesNotOccluded value: I32(1)
  static ::UnityEngine::Rendering::InstanceOcclusionTestDebugCounter const InstancesNotOccluded;

  /// @brief Field InstancesOccluded value: I32(0)
  static ::UnityEngine::Rendering::InstanceOcclusionTestDebugCounter const InstancesOccluded;

  /// @brief Field PrimitivesNotOccluded value: I32(3)
  static ::UnityEngine::Rendering::InstanceOcclusionTestDebugCounter const PrimitivesNotOccluded;

  /// @brief Field PrimitivesOccluded value: I32(2)
  static ::UnityEngine::Rendering::InstanceOcclusionTestDebugCounter const PrimitivesOccluded;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18304 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::InstanceOcclusionTestDebugCounter, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::InstanceOcclusionTestDebugCounter) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
