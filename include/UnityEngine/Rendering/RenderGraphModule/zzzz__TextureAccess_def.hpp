#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/TextureAccess.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__AccessFlags_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__TextureHandle_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TextureAccess)
namespace UnityEngine::Rendering::RenderGraphModule {
struct AccessFlags;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct TextureHandle;
}
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule {
struct TextureAccess;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::TextureAccess);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::TextureAccess, "UnityEngine.Rendering.RenderGraphModule", "TextureAccess");
// [IsReadOnly]
// Dependencies UnityEngine.Rendering.RenderGraphModule.AccessFlags, UnityEngine.Rendering.RenderGraphModule.TextureHandle
namespace UnityEngine::Rendering::RenderGraphModule {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.TextureAccess
struct CORDL_TYPE TextureAccess {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x6c2f9e4, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureAccess const> access,
                    /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> handle);

  /// @brief Method .ctor, addr 0x6c2fc7c, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> handle, ::UnityEngine::Rendering::RenderGraphModule::AccessFlags flags,
                    int32_t mipLevel, int32_t depthSlice);

  // Ctor Parameters []
  // @brief default ctor
  constexpr TextureAccess();

  // Ctor Parameters [CppParam { name: "textureHandle", ty: "::UnityEngine::Rendering::RenderGraphModule::TextureHandle", modifiers: "", def_value: None, comment: None }, CppParam { name: "mipLevel",
  // ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "depthSlice", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "flags", ty:
  // "::UnityEngine::Rendering::RenderGraphModule::AccessFlags", modifiers: "", def_value: None, comment: None }]
  constexpr TextureAccess(::UnityEngine::Rendering::RenderGraphModule::TextureHandle textureHandle, int32_t mipLevel, int32_t depthSlice,
                          ::UnityEngine::Rendering::RenderGraphModule::AccessFlags flags) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9376 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1c };

  /// @brief Field textureHandle, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle textureHandle;

  /// @brief Field mipLevel, offset: 0x10, size: 0x4, def value: None
  int32_t mipLevel;

  /// @brief Field depthSlice, offset: 0x14, size: 0x4, def value: None
  int32_t depthSlice;

  /// @brief Field flags, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::AccessFlags flags;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::TextureAccess, textureHandle) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::TextureAccess, mipLevel) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::TextureAccess, depthSlice) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::TextureAccess, flags) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::TextureAccess) == 0x1c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule
