#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRLayerAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
CORDL_MODULE_EXPORT(OVRLayerAttribute)
// Forward declare root types
namespace GlobalNamespace {
class OVRLayerAttribute;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRLayerAttribute*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRLayerAttribute*, "", "OVRLayerAttribute");
// [HelpURL("https://developer.oculus.com/reference/unity/latest/class_o_v_r_layer_attribute")]
// Dependencies UnityEngine.PropertyAttribute
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRLayerAttribute
class CORDL_TYPE OVRLayerAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  static inline ::GlobalNamespace::OVRLayerAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x62a045c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRLayerAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRLayerAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRLayerAttribute(OVRLayerAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRLayerAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRLayerAttribute(OVRLayerAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7350 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OVRLayerAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
