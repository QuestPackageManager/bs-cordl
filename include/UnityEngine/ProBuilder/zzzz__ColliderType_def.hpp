#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/ColliderType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ColliderType)
// Forward declare root types
namespace UnityEngine::ProBuilder {
struct ColliderType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ProBuilder::ColliderType);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::ColliderType, "UnityEngine.ProBuilder", "ColliderType");
// Dependencies
namespace UnityEngine::ProBuilder {
// Is value type: true
// CS Name: UnityEngine.ProBuilder.ColliderType
struct CORDL_TYPE ColliderType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ColliderType_Unwrapped
  enum struct __ColliderType_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_BoxCollider = static_cast<int32_t>(0x1),
    __E_MeshCollider = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ColliderType_Unwrapped() const noexcept {
    return static_cast<__ColliderType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ColliderType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ColliderType(int32_t value__) noexcept;

  /// @brief Field BoxCollider value: I32(1)
  static ::UnityEngine::ProBuilder::ColliderType const BoxCollider;

  /// @brief Field MeshCollider value: I32(2)
  static ::UnityEngine::ProBuilder::ColliderType const MeshCollider;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::ProBuilder::ColliderType const None;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17327 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::ColliderType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::ColliderType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
