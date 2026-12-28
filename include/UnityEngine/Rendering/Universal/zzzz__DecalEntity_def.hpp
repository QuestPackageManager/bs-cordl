#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/DecalEntity.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DecalEntity)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct DecalEntity;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::DecalEntity);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::DecalEntity, "UnityEngine.Rendering.Universal", "DecalEntity");
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.DecalEntity
struct CORDL_TYPE DecalEntity {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr DecalEntity();

  // Ctor Parameters [CppParam { name: "index", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "version", ty: "int32_t", modifiers: "", def_value: None, comment: None
  // }]
  constexpr DecalEntity(int32_t index, int32_t version) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12919 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field index, offset: 0x0, size: 0x4, def value: None
  int32_t index;

  /// @brief Field version, offset: 0x4, size: 0x4, def value: None
  int32_t version;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::DecalEntity, index) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::DecalEntity, version) == 0x4, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::DecalEntity) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
