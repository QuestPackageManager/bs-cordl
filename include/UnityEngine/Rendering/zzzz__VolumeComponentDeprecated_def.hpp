#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/VolumeComponentDeprecated.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(VolumeComponentDeprecated)
// Forward declare root types
namespace UnityEngine::Rendering {
class VolumeComponentDeprecated;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::VolumeComponentDeprecated*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::VolumeComponentDeprecated*, "UnityEngine.Rendering", "VolumeComponentDeprecated");
// [AttributeUsage((System.AttributeTargets)4)]
// [Obsolete("VolumeComponentDeprecated has been deprecated. #from(2023.1) (UnityUpgradable) -> [UnityEngine] UnityEngine.HideInInspector")]
// Dependencies System.Attribute
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.VolumeComponentDeprecated
class CORDL_TYPE VolumeComponentDeprecated : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::VolumeComponentDeprecated* New_ctor();

  /// @brief Method .ctor, addr 0x6c0e5c8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VolumeComponentDeprecated();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VolumeComponentDeprecated", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VolumeComponentDeprecated(VolumeComponentDeprecated&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VolumeComponentDeprecated", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VolumeComponentDeprecated(VolumeComponentDeprecated const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9211 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::VolumeComponentDeprecated) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
