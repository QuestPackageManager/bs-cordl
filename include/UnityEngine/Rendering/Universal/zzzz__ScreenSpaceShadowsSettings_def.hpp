#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/ScreenSpaceShadowsSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ScreenSpaceShadowsSettings)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class ScreenSpaceShadowsSettings;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings*, "UnityEngine.Rendering.Universal", "ScreenSpaceShadowsSettings");
// Dependencies System.Object
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.ScreenSpaceShadowsSettings
class CORDL_TYPE ScreenSpaceShadowsSettings : public ::System::Object {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings* New_ctor();

  /// @brief Method .ctor, addr 0x6d0e8f0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScreenSpaceShadowsSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScreenSpaceShadowsSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScreenSpaceShadowsSettings(ScreenSpaceShadowsSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScreenSpaceShadowsSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScreenSpaceShadowsSettings(ScreenSpaceShadowsSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13181 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Universal::ScreenSpaceShadowsSettings) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
