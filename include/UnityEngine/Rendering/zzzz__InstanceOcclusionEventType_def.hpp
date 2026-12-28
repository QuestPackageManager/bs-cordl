#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/InstanceOcclusionEventType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(InstanceOcclusionEventType)
// Forward declare root types
namespace UnityEngine::Rendering {
struct InstanceOcclusionEventType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::InstanceOcclusionEventType);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::InstanceOcclusionEventType, "UnityEngine.Rendering", "InstanceOcclusionEventType");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.InstanceOcclusionEventType
struct CORDL_TYPE InstanceOcclusionEventType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __InstanceOcclusionEventType_Unwrapped
  enum struct __InstanceOcclusionEventType_Unwrapped : int32_t {
    __E_OcclusionTest = static_cast<int32_t>(0x0),
    __E_OccluderUpdate = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __InstanceOcclusionEventType_Unwrapped() const noexcept {
    return static_cast<__InstanceOcclusionEventType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr InstanceOcclusionEventType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr InstanceOcclusionEventType(int32_t value__) noexcept;

  /// @brief Field OccluderUpdate value: I32(1)
  static ::UnityEngine::Rendering::InstanceOcclusionEventType const OccluderUpdate;

  /// @brief Field OcclusionTest value: I32(0)
  static ::UnityEngine::Rendering::InstanceOcclusionEventType const OcclusionTest;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18177 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::InstanceOcclusionEventType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::InstanceOcclusionEventType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
