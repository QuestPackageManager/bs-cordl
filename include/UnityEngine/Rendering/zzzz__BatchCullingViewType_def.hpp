#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/BatchCullingViewType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BatchCullingViewType)
// Forward declare root types
namespace UnityEngine::Rendering {
struct BatchCullingViewType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::BatchCullingViewType);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::BatchCullingViewType, "UnityEngine.Rendering", "BatchCullingViewType");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.BatchCullingViewType
struct CORDL_TYPE BatchCullingViewType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BatchCullingViewType_Unwrapped
  enum struct __BatchCullingViewType_Unwrapped : int32_t {
    __E_Unknown = static_cast<int32_t>(0x0),
    __E_Camera = static_cast<int32_t>(0x1),
    __E_Light = static_cast<int32_t>(0x2),
    __E_Picking = static_cast<int32_t>(0x3),
    __E_SelectionOutline = static_cast<int32_t>(0x4),
    __E_Filtering = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BatchCullingViewType_Unwrapped() const noexcept {
    return static_cast<__BatchCullingViewType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BatchCullingViewType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BatchCullingViewType(int32_t value__) noexcept;

  /// @brief Field Camera value: I32(1)
  static ::UnityEngine::Rendering::BatchCullingViewType const Camera;

  /// @brief Field Filtering value: I32(5)
  static ::UnityEngine::Rendering::BatchCullingViewType const Filtering;

  /// @brief Field Light value: I32(2)
  static ::UnityEngine::Rendering::BatchCullingViewType const Light;

  /// @brief Field Picking value: I32(3)
  static ::UnityEngine::Rendering::BatchCullingViewType const Picking;

  /// @brief Field SelectionOutline value: I32(4)
  static ::UnityEngine::Rendering::BatchCullingViewType const SelectionOutline;

  /// @brief Field Unknown value: I32(0)
  static ::UnityEngine::Rendering::BatchCullingViewType const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10464 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::BatchCullingViewType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::BatchCullingViewType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
