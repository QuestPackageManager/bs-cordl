#pragma once
// IWYU pragma private; include "Unity/Mathematics/DoNotNormalizeAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
CORDL_MODULE_EXPORT(DoNotNormalizeAttribute)
// Forward declare root types
namespace Unity::Mathematics {
class DoNotNormalizeAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Mathematics::DoNotNormalizeAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Mathematics::DoNotNormalizeAttribute*, "Unity.Mathematics", "DoNotNormalizeAttribute");
// Dependencies UnityEngine.PropertyAttribute
namespace Unity::Mathematics {
// Is value type: false
// CS Name: Unity.Mathematics.DoNotNormalizeAttribute
class CORDL_TYPE DoNotNormalizeAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  static inline ::Unity::Mathematics::DoNotNormalizeAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6a5a108, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DoNotNormalizeAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DoNotNormalizeAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DoNotNormalizeAttribute(DoNotNormalizeAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DoNotNormalizeAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DoNotNormalizeAttribute(DoNotNormalizeAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13369 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Mathematics::DoNotNormalizeAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Mathematics
