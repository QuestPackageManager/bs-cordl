#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/RayTracingAccelerationStructureDesc.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(RayTracingAccelerationStructureDesc)
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule {
struct RayTracingAccelerationStructureDesc;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::RayTracingAccelerationStructureDesc);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::RayTracingAccelerationStructureDesc, "UnityEngine.Rendering.RenderGraphModule", "RayTracingAccelerationStructureDesc");
// [MovedFrom(true, "UnityEngine.Experimental.Rendering.RenderGraphModule", "UnityEngine.Rendering.RenderGraphModule", null)]
// Dependencies
namespace UnityEngine::Rendering::RenderGraphModule {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.RayTracingAccelerationStructureDesc
struct CORDL_TYPE RayTracingAccelerationStructureDesc {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr RayTracingAccelerationStructureDesc();

  // Ctor Parameters [CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None }]
  constexpr RayTracingAccelerationStructureDesc(::StringW name) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9355 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field name, offset: 0x0, size: 0x8, def value: None
  ::StringW name;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::RayTracingAccelerationStructureDesc, name) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::RayTracingAccelerationStructureDesc) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule
