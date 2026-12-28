#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRMixedRealityCaptureConfigurationExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(OVRMixedRealityCaptureConfigurationExtensions)
namespace GlobalNamespace {
class OVRMixedRealityCaptureConfiguration;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRMixedRealityCaptureConfigurationExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRMixedRealityCaptureConfigurationExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRMixedRealityCaptureConfigurationExtensions*, "", "OVRMixedRealityCaptureConfigurationExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRMixedRealityCaptureConfigurationExtensions
class CORDL_TYPE OVRMixedRealityCaptureConfigurationExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ApplyTo, addr 0x6340a3c, size 0x4, virtual false, abstract: false, final false
  static inline void ApplyTo(::GlobalNamespace::OVRMixedRealityCaptureConfiguration* dest, ::GlobalNamespace::OVRMixedRealityCaptureConfiguration* source);

  /// [Extension]
  /// @brief Method ReadFrom, addr 0x6340a40, size 0x142c, virtual false, abstract: false, final false
  static inline void ReadFrom(::GlobalNamespace::OVRMixedRealityCaptureConfiguration* dest, ::GlobalNamespace::OVRMixedRealityCaptureConfiguration* source);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRMixedRealityCaptureConfigurationExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRMixedRealityCaptureConfigurationExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRMixedRealityCaptureConfigurationExtensions(OVRMixedRealityCaptureConfigurationExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRMixedRealityCaptureConfigurationExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRMixedRealityCaptureConfigurationExtensions(OVRMixedRealityCaptureConfigurationExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8063 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OVRMixedRealityCaptureConfigurationExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
