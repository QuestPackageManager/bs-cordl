#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/EntityType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EntityType)
// Forward declare root types
namespace UnityEngine::ProBuilder {
struct EntityType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ProBuilder::EntityType);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::EntityType, "UnityEngine.ProBuilder", "EntityType");
// Dependencies
namespace UnityEngine::ProBuilder {
// Is value type: true
// CS Name: UnityEngine.ProBuilder.EntityType
struct CORDL_TYPE EntityType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __EntityType_Unwrapped
  enum struct __EntityType_Unwrapped : int32_t {
    __E_Detail = static_cast<int32_t>(0x0),
    __E_Occluder = static_cast<int32_t>(0x1),
    __E_Trigger = static_cast<int32_t>(0x2),
    __E_Collider = static_cast<int32_t>(0x3),
    __E_Mover = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __EntityType_Unwrapped() const noexcept {
    return static_cast<__EntityType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr EntityType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr EntityType(int32_t value__) noexcept;

  /// @brief Field Collider value: I32(3)
  static ::UnityEngine::ProBuilder::EntityType const Collider;

  /// @brief Field Detail value: I32(0)
  static ::UnityEngine::ProBuilder::EntityType const Detail;

  /// @brief Field Mover value: I32(4)
  static ::UnityEngine::ProBuilder::EntityType const Mover;

  /// @brief Field Occluder value: I32(1)
  static ::UnityEngine::ProBuilder::EntityType const Occluder;

  /// @brief Field Trigger value: I32(2)
  static ::UnityEngine::ProBuilder::EntityType const Trigger;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17326 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ProBuilder::EntityType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ProBuilder::EntityType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
