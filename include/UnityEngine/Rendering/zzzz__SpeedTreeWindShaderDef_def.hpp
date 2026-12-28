#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/SpeedTreeWindShaderDef.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SpeedTreeWindShaderDef)
// Forward declare root types
namespace UnityEngine::Rendering {
class SpeedTreeWindShaderDef;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::SpeedTreeWindShaderDef*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::SpeedTreeWindShaderDef*, "UnityEngine.Rendering", "SpeedTreeWindShaderDef");
// [GenerateHLSL((UnityEngine.Rendering.PackingRules)0, true, false, false, 1, false, false, false, -1,
// ".\\Library\\PackageCache\\com.unity.render-pipelines.core@c3bbbae46ff1\\Runtime\\GPUDriven\\InstanceData\\InstanceWindDataUpdateDefs.cs")] Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.SpeedTreeWindShaderDef
class CORDL_TYPE SpeedTreeWindShaderDef : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SpeedTreeWindShaderDef();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SpeedTreeWindShaderDef", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SpeedTreeWindShaderDef(SpeedTreeWindShaderDef&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SpeedTreeWindShaderDef", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SpeedTreeWindShaderDef(SpeedTreeWindShaderDef const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18301 };

  /// @brief Field kMaxWindParamsCount offset 0xffffffff size 0x4
  static constexpr int32_t kMaxWindParamsCount{ static_cast<int32_t>(0x10) };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::SpeedTreeWindShaderDef) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
