#pragma once
// IWYU pragma private; include "TMPro/TMP_MaterialReference.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TMP_MaterialReference)
namespace UnityEngine {
class Material;
}
// Forward declare root types
namespace TMPro {
struct TMP_MaterialReference;
}
// Write type traits
MARK_VAL_T(::TMPro::TMP_MaterialReference);
DEFINE_IL2CPP_CLASS(::TMPro::TMP_MaterialReference, "TMPro", "TMP_MaterialReference");
// Dependencies
namespace TMPro {
// Is value type: true
// CS Name: TMPro.TMP_MaterialReference
struct CORDL_TYPE TMP_MaterialReference {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr TMP_MaterialReference();

  // Ctor Parameters [CppParam { name: "material", ty: "::UnityW<::UnityEngine::Material>", modifiers: "", def_value: None, comment: None }, CppParam { name: "referenceCount", ty: "int32_t",
  // modifiers: "", def_value: None, comment: None }]
  constexpr TMP_MaterialReference(::UnityW<::UnityEngine::Material> material, int32_t referenceCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16137 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field material, offset: 0x0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> material;

  /// @brief Field referenceCount, offset: 0x8, size: 0x4, def value: None
  int32_t referenceCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::TMPro::TMP_MaterialReference, material) == 0x0, "Offset mismatch!");

static_assert(offsetof(::TMPro::TMP_MaterialReference, referenceCount) == 0x8, "Offset mismatch!");

static_assert(sizeof(::TMPro::TMP_MaterialReference) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
