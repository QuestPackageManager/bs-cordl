#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRReadOnlyAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
CORDL_MODULE_EXPORT(OVRReadOnlyAttribute)
// Forward declare root types
namespace GlobalNamespace {
class OVRReadOnlyAttribute;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRReadOnlyAttribute*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRReadOnlyAttribute*, "", "OVRReadOnlyAttribute");
// Dependencies UnityEngine.PropertyAttribute
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRReadOnlyAttribute
class CORDL_TYPE OVRReadOnlyAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  static inline ::GlobalNamespace::OVRReadOnlyAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x634a388, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRReadOnlyAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRReadOnlyAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRReadOnlyAttribute(OVRReadOnlyAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRReadOnlyAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRReadOnlyAttribute(OVRReadOnlyAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8097 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OVRReadOnlyAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
