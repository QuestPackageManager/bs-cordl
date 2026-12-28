#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/LightExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(LightExtensions)
namespace UnityEngine::Rendering::Universal {
class UniversalAdditionalLightData;
}
namespace UnityEngine {
class Light;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class LightExtensions;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::LightExtensions*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::LightExtensions*, "UnityEngine.Rendering.Universal", "LightExtensions");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.LightExtensions
class CORDL_TYPE LightExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method GetUniversalAdditionalLightData, addr 0x6d25c10, size 0xb0, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Rendering::Universal::UniversalAdditionalLightData> GetUniversalAdditionalLightData(::UnityEngine::Light* light);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightExtensions(LightExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightExtensions(LightExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13242 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Universal::LightExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
