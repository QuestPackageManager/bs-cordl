#pragma once
// IWYU pragma private; include "UnityEngine/ProBuilder/ProGridsNoSnapAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ProGridsNoSnapAttribute)
// Forward declare root types
namespace UnityEngine::ProBuilder {
class ProGridsNoSnapAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::ProBuilder::ProGridsNoSnapAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ProBuilder::ProGridsNoSnapAttribute*, "UnityEngine.ProBuilder", "ProGridsNoSnapAttribute");
// [AttributeUsage((System.AttributeTargets)4, AllowMultiple = false, Inherited = true)]
// Dependencies System.Attribute
namespace UnityEngine::ProBuilder {
// Is value type: false
// CS Name: UnityEngine.ProBuilder.ProGridsNoSnapAttribute
class CORDL_TYPE ProGridsNoSnapAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::ProBuilder::ProGridsNoSnapAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6b157a8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProGridsNoSnapAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProGridsNoSnapAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProGridsNoSnapAttribute(ProGridsNoSnapAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProGridsNoSnapAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProGridsNoSnapAttribute(ProGridsNoSnapAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17347 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ProBuilder::ProGridsNoSnapAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ProBuilder
