#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/ImportResourceParams.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__TextureUVOrigin_def.hpp"
#include "UnityEngine/zzzz__Color_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(ImportResourceParams)
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule {
struct ImportResourceParams;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::ImportResourceParams);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::ImportResourceParams, "UnityEngine.Rendering.RenderGraphModule", "ImportResourceParams");
// Dependencies UnityEngine.Color, UnityEngine.Rendering.RenderGraphModule.TextureUVOrigin
namespace UnityEngine::Rendering::RenderGraphModule {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.ImportResourceParams
struct CORDL_TYPE ImportResourceParams {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ImportResourceParams();

  // Ctor Parameters [CppParam { name: "clearOnFirstUse", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "clearColor", ty: "::UnityEngine::Color", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "discardOnLastUse", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "textureUVOrigin", ty:
  // "::UnityEngine::Rendering::RenderGraphModule::TextureUVOrigin", modifiers: "", def_value: None, comment: None }]
  constexpr ImportResourceParams(bool clearOnFirstUse, ::UnityEngine::Color clearColor, bool discardOnLastUse, ::UnityEngine::Rendering::RenderGraphModule::TextureUVOrigin textureUVOrigin) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9367 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1c };

  /// @brief Field clearOnFirstUse, offset: 0x0, size: 0x1, def value: None
  bool clearOnFirstUse;

  /// @brief Field clearColor, offset: 0x4, size: 0x10, def value: None
  ::UnityEngine::Color clearColor;

  /// @brief Field discardOnLastUse, offset: 0x14, size: 0x1, def value: None
  bool discardOnLastUse;

  /// @brief Field textureUVOrigin, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureUVOrigin textureUVOrigin;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::ImportResourceParams, clearOnFirstUse) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::ImportResourceParams, clearColor) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::ImportResourceParams, discardOnLastUse) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::ImportResourceParams, textureUVOrigin) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::ImportResourceParams) == 0x1c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule
