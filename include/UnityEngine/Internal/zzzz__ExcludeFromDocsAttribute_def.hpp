#pragma once
// IWYU pragma private; include "UnityEngine/Internal/ExcludeFromDocsAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ExcludeFromDocsAttribute)
// Forward declare root types
namespace UnityEngine::Internal {
class ExcludeFromDocsAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Internal::ExcludeFromDocsAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Internal::ExcludeFromDocsAttribute*, "UnityEngine.Internal", "ExcludeFromDocsAttribute");
// Dependencies System.Attribute
namespace UnityEngine::Internal {
// Is value type: false
// CS Name: UnityEngine.Internal.ExcludeFromDocsAttribute
class CORDL_TYPE ExcludeFromDocsAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::Internal::ExcludeFromDocsAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6f84180, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ExcludeFromDocsAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ExcludeFromDocsAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ExcludeFromDocsAttribute(ExcludeFromDocsAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ExcludeFromDocsAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ExcludeFromDocsAttribute(ExcludeFromDocsAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10260 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Internal::ExcludeFromDocsAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Internal
