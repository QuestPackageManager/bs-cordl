#pragma once
// IWYU pragma private; include "UnityEngine/RenderTextureDescriptor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Experimental/Rendering/zzzz__GraphicsFormat_def.hpp"
#include "UnityEngine/Rendering/zzzz__ShadowSamplingMode_def.hpp"
#include "UnityEngine/Rendering/zzzz__TextureDimension_def.hpp"
#include "UnityEngine/zzzz__RenderTextureCreationFlags_def.hpp"
#include "UnityEngine/zzzz__RenderTextureMemoryless_def.hpp"
#include "UnityEngine/zzzz__VRTextureUsage_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderTextureDescriptor)
namespace UnityEngine::Experimental::Rendering {
struct GraphicsFormat;
}
namespace UnityEngine::Rendering {
struct ShadowSamplingMode;
}
namespace UnityEngine::Rendering {
struct TextureDimension;
}
namespace UnityEngine {
struct RenderTextureCreationFlags;
}
namespace UnityEngine {
struct RenderTextureFormat;
}
namespace UnityEngine {
struct RenderTextureMemoryless;
}
namespace UnityEngine {
struct RenderTextureReadWrite;
}
namespace UnityEngine {
struct VRTextureUsage;
}
// Forward declare root types
namespace UnityEngine {
struct RenderTextureDescriptor;
}
// Write type traits
MARK_VAL_T(::UnityEngine::RenderTextureDescriptor);
DEFINE_IL2CPP_CLASS(::UnityEngine::RenderTextureDescriptor, "UnityEngine", "RenderTextureDescriptor");
// Dependencies UnityEngine.Experimental.Rendering.GraphicsFormat, UnityEngine.RenderTextureCreationFlags, UnityEngine.RenderTextureMemoryless, UnityEngine.Rendering.ShadowSamplingMode,
// UnityEngine.Rendering.TextureDimension, UnityEngine.VRTextureUsage
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.RenderTextureDescriptor
struct CORDL_TYPE RenderTextureDescriptor {
public:
  // Declarations
  __declspec(property(get = get_autoGenerateMips, put = set_autoGenerateMips)) bool autoGenerateMips;

  __declspec(property(get = get_bindMS, put = set_bindMS)) bool bindMS;

  __declspec(property(get = get_colorFormat, put = set_colorFormat)) ::UnityEngine::RenderTextureFormat colorFormat;

  __declspec(property(put = set_createdFromScript)) bool createdFromScript;

  __declspec(property(get = get_depthBufferBits, put = set_depthBufferBits)) int32_t depthBufferBits;

  __declspec(property(get = get_depthStencilFormat, put = set_depthStencilFormat)) ::UnityEngine::Experimental::Rendering::GraphicsFormat depthStencilFormat;

  __declspec(property(get = get_dimension, put = set_dimension)) ::UnityEngine::Rendering::TextureDimension dimension;

  __declspec(property(get = get_enableRandomWrite, put = set_enableRandomWrite)) bool enableRandomWrite;

  __declspec(property(get = get_enableShadingRate, put = set_enableShadingRate)) bool enableShadingRate;

  __declspec(property(get = get_graphicsFormat, put = set_graphicsFormat)) ::UnityEngine::Experimental::Rendering::GraphicsFormat graphicsFormat;

  __declspec(property(get = get_height, put = set_height)) int32_t height;

  __declspec(property(get = get_memoryless, put = set_memoryless)) ::UnityEngine::RenderTextureMemoryless memoryless;

  __declspec(property(get = get_mipCount, put = set_mipCount)) int32_t mipCount;

  __declspec(property(get = get_msaaSamples, put = set_msaaSamples)) int32_t msaaSamples;

  __declspec(property(get = get_sRGB, put = set_sRGB)) bool sRGB;

  __declspec(property(get = get_shadowSamplingMode, put = set_shadowSamplingMode)) ::UnityEngine::Rendering::ShadowSamplingMode shadowSamplingMode;

  __declspec(property(put = set_stencilFormat)) ::UnityEngine::Experimental::Rendering::GraphicsFormat stencilFormat;

  __declspec(property(get = get_useDynamicScale, put = set_useDynamicScale)) bool useDynamicScale;

  __declspec(property(get = get_useDynamicScaleExplicit, put = set_useDynamicScaleExplicit)) bool useDynamicScaleExplicit;

  __declspec(property(get = get_useMipMap, put = set_useMipMap)) bool useMipMap;

  __declspec(property(get = get_volumeDepth, put = set_volumeDepth)) int32_t volumeDepth;

  __declspec(property(get = get_vrUsage, put = set_vrUsage)) ::UnityEngine::VRTextureUsage vrUsage;

  __declspec(property(get = get_width, put = set_width)) int32_t width;

  /// @brief Method SetOrClearRenderTextureCreationFlag, addr 0x6f45088, size 0x1c, virtual false, abstract: false, final false
  inline void SetOrClearRenderTextureCreationFlag(bool value, ::UnityEngine::RenderTextureCreationFlags flag);

  /// [ExcludeFromDocs]
  /// @brief Method .ctor, addr 0x6f45404, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(int32_t width, int32_t height);

  /// [ExcludeFromDocs]
  /// @brief Method .ctor, addr 0x6f454b8, size 0x94, virtual false, abstract: false, final false
  inline void _ctor(int32_t width, int32_t height, ::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat, int32_t depthBufferBits);

  /// [ExcludeFromDocs]
  /// @brief Method .ctor, addr 0x6f4554c, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(int32_t width, int32_t height, ::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat, int32_t depthBufferBits, int32_t mipCount);

  /// [ExcludeFromDocs]
  /// @brief Method .ctor, addr 0x6f44cf4, size 0xc0, virtual false, abstract: false, final false
  inline void _ctor(int32_t width, int32_t height, ::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat, ::UnityEngine::Experimental::Rendering::GraphicsFormat depthStencilFormat);

  /// [ExcludeFromDocs]
  /// @brief Method .ctor, addr 0x6f4568c, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(int32_t width, int32_t height, ::UnityEngine::Experimental::Rendering::GraphicsFormat colorFormat, ::UnityEngine::Experimental::Rendering::GraphicsFormat depthStencilFormat,
                    int32_t mipCount);

  /// [ExcludeFromDocs]
  /// @brief Method .ctor, addr 0x6f45410, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t width, int32_t height, ::UnityEngine::RenderTextureFormat colorFormat);

  /// [ExcludeFromDocs]
  /// @brief Method .ctor, addr 0x6f45418, size 0x98, virtual false, abstract: false, final false
  inline void _ctor(int32_t width, int32_t height, ::UnityEngine::RenderTextureFormat colorFormat, int32_t depthBufferBits);

  /// [ExcludeFromDocs]
  /// @brief Method .ctor, addr 0x6f454b0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t width, int32_t height, ::UnityEngine::RenderTextureFormat colorFormat, int32_t depthBufferBits, int32_t mipCount);

  /// @brief Method .ctor, addr 0x6f455b4, size 0xd8, virtual false, abstract: false, final false
  inline void _ctor(int32_t width, int32_t height, /* [DefaultValue("RenderTextureFormat.Default")] */ ::UnityEngine::RenderTextureFormat colorFormat,
                    /* [DefaultValue("0")] */ int32_t depthBufferBits, /* [DefaultValue("Texture.GenerateAllMips")] */ int32_t mipCount,
                    /* [DefaultValue("RenderTextureReadWrite.Linear")] */ ::UnityEngine::RenderTextureReadWrite readWrite);

  /// @brief Method get_autoGenerateMips, addr 0x6f45704, size 0xc, virtual false, abstract: false, final false
  inline bool get_autoGenerateMips();

  /// @brief Method get_bindMS, addr 0x6f4575c, size 0xc, virtual false, abstract: false, final false
  inline bool get_bindMS();

  /// @brief Method get_colorFormat, addr 0x6f44b44, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityEngine::RenderTextureFormat get_colorFormat();

  /// @brief Method get_depthBufferBits, addr 0x6f45220, size 0x7c, virtual false, abstract: false, final false
  inline int32_t get_depthBufferBits();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_depthStencilFormat, addr 0x6f450ac, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Experimental::Rendering::GraphicsFormat get_depthStencilFormat();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_dimension, addr 0x6f453c4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::TextureDimension get_dimension();

  /// @brief Method get_enableRandomWrite, addr 0x6f45730, size 0xc, virtual false, abstract: false, final false
  inline bool get_enableRandomWrite();

  /// @brief Method get_enableShadingRate, addr 0x6f457c0, size 0xc, virtual false, abstract: false, final false
  inline bool get_enableShadingRate();

  /// @brief Method get_graphicsFormat, addr 0x6f44b3c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Experimental::Rendering::GraphicsFormat get_graphicsFormat();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_height, addr 0x6f44fa0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_height();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_memoryless, addr 0x6f453f4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::RenderTextureMemoryless get_memoryless();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_mipCount, addr 0x6f44fd0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_mipCount();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_msaaSamples, addr 0x6f44fb0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_msaaSamples();

  /// @brief Method get_sRGB, addr 0x6f451a4, size 0x7c, virtual false, abstract: false, final false
  inline bool get_sRGB();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_shadowSamplingMode, addr 0x6f453d4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Rendering::ShadowSamplingMode get_shadowSamplingMode();

  /// @brief Method get_useDynamicScale, addr 0x6f45788, size 0xc, virtual false, abstract: false, final false
  inline bool get_useDynamicScale();

  /// @brief Method get_useDynamicScaleExplicit, addr 0x6f45794, size 0xc, virtual false, abstract: false, final false
  inline bool get_useDynamicScaleExplicit();

  /// @brief Method get_useMipMap, addr 0x6f456e8, size 0xc, virtual false, abstract: false, final false
  inline bool get_useMipMap();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_volumeDepth, addr 0x6f44fc0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_volumeDepth();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_vrUsage, addr 0x6f453e4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::VRTextureUsage get_vrUsage();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_width, addr 0x6f44f90, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_width();

  /// @brief Method set_autoGenerateMips, addr 0x6f45710, size 0x20, virtual false, abstract: false, final false
  inline void set_autoGenerateMips(bool value);

  /// @brief Method set_bindMS, addr 0x6f45768, size 0x20, virtual false, abstract: false, final false
  inline void set_bindMS(bool value);

  /// @brief Method set_colorFormat, addr 0x6f450bc, size 0xe8, virtual false, abstract: false, final false
  inline void set_colorFormat(::UnityEngine::RenderTextureFormat value);

  /// @brief Method set_createdFromScript, addr 0x6f44c24, size 0x20, virtual false, abstract: false, final false
  inline void set_createdFromScript(bool value);

  /// @brief Method set_depthBufferBits, addr 0x6f45398, size 0x2c, virtual false, abstract: false, final false
  inline void set_depthBufferBits(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_depthStencilFormat, addr 0x6f450b4, size 0x8, virtual false, abstract: false, final false
  inline void set_depthStencilFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat value);

  /// [CompilerGenerated]
  /// @brief Method set_dimension, addr 0x6f453cc, size 0x8, virtual false, abstract: false, final false
  inline void set_dimension(::UnityEngine::Rendering::TextureDimension value);

  /// @brief Method set_enableRandomWrite, addr 0x6f4573c, size 0x20, virtual false, abstract: false, final false
  inline void set_enableRandomWrite(bool value);

  /// @brief Method set_enableShadingRate, addr 0x6f457cc, size 0x20, virtual false, abstract: false, final false
  inline void set_enableShadingRate(bool value);

  /// @brief Method set_graphicsFormat, addr 0x6f44fe0, size 0xa8, virtual false, abstract: false, final false
  inline void set_graphicsFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat value);

  /// [CompilerGenerated]
  /// @brief Method set_height, addr 0x6f44fa8, size 0x8, virtual false, abstract: false, final false
  inline void set_height(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_memoryless, addr 0x6f453fc, size 0x8, virtual false, abstract: false, final false
  inline void set_memoryless(::UnityEngine::RenderTextureMemoryless value);

  /// [CompilerGenerated]
  /// @brief Method set_mipCount, addr 0x6f44fd8, size 0x8, virtual false, abstract: false, final false
  inline void set_mipCount(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_msaaSamples, addr 0x6f44fb8, size 0x8, virtual false, abstract: false, final false
  inline void set_msaaSamples(int32_t value);

  /// @brief Method set_sRGB, addr 0x6f4529c, size 0xfc, virtual false, abstract: false, final false
  inline void set_sRGB(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_shadowSamplingMode, addr 0x6f453dc, size 0x8, virtual false, abstract: false, final false
  inline void set_shadowSamplingMode(::UnityEngine::Rendering::ShadowSamplingMode value);

  /// [CompilerGenerated]
  /// @brief Method set_stencilFormat, addr 0x6f450a4, size 0x8, virtual false, abstract: false, final false
  inline void set_stencilFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat value);

  /// @brief Method set_useDynamicScale, addr 0x6f44db4, size 0x20, virtual false, abstract: false, final false
  inline void set_useDynamicScale(bool value);

  /// @brief Method set_useDynamicScaleExplicit, addr 0x6f457a0, size 0x20, virtual false, abstract: false, final false
  inline void set_useDynamicScaleExplicit(bool value);

  /// @brief Method set_useMipMap, addr 0x6f456f4, size 0x10, virtual false, abstract: false, final false
  inline void set_useMipMap(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_volumeDepth, addr 0x6f44fc8, size 0x8, virtual false, abstract: false, final false
  inline void set_volumeDepth(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_vrUsage, addr 0x6f453ec, size 0x8, virtual false, abstract: false, final false
  inline void set_vrUsage(::UnityEngine::VRTextureUsage value);

  /// [CompilerGenerated]
  /// @brief Method set_width, addr 0x6f44f98, size 0x8, virtual false, abstract: false, final false
  inline void set_width(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderTextureDescriptor();

  // Ctor Parameters [CppParam { name: "_width_k__BackingField", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_height_k__BackingField", ty: "int32_t", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "_msaaSamples_k__BackingField", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_volumeDepth_k__BackingField", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_mipCount_k__BackingField", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "_graphicsFormat", ty: "::UnityEngine::Experimental::Rendering::GraphicsFormat", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_stencilFormat_k__BackingField", ty: "::UnityEngine::Experimental::Rendering::GraphicsFormat", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_depthStencilFormat_k__BackingField", ty: "::UnityEngine::Experimental::Rendering::GraphicsFormat", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_dimension_k__BackingField", ty: "::UnityEngine::Rendering::TextureDimension", modifiers: "", def_value: None, comment: None }, CppParam { name: "_shadowSamplingMode_k__BackingField", ty:
  // "::UnityEngine::Rendering::ShadowSamplingMode", modifiers: "", def_value: None, comment: None }, CppParam { name: "_vrUsage_k__BackingField", ty: "::UnityEngine::VRTextureUsage", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "_flags", ty: "::UnityEngine::RenderTextureCreationFlags", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_memoryless_k__BackingField", ty: "::UnityEngine::RenderTextureMemoryless", modifiers: "", def_value: None, comment: None }]
  constexpr RenderTextureDescriptor(int32_t _width_k__BackingField, int32_t _height_k__BackingField, int32_t _msaaSamples_k__BackingField, int32_t _volumeDepth_k__BackingField,
                                    int32_t _mipCount_k__BackingField, ::UnityEngine::Experimental::Rendering::GraphicsFormat _graphicsFormat,
                                    ::UnityEngine::Experimental::Rendering::GraphicsFormat _stencilFormat_k__BackingField,
                                    ::UnityEngine::Experimental::Rendering::GraphicsFormat _depthStencilFormat_k__BackingField, ::UnityEngine::Rendering::TextureDimension _dimension_k__BackingField,
                                    ::UnityEngine::Rendering::ShadowSamplingMode _shadowSamplingMode_k__BackingField, ::UnityEngine::VRTextureUsage _vrUsage_k__BackingField,
                                    ::UnityEngine::RenderTextureCreationFlags _flags, ::UnityEngine::RenderTextureMemoryless _memoryless_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9822 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x34 };

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <width>k__BackingField, offset: 0x0, size: 0x4, def value: None
  int32_t _width_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <height>k__BackingField, offset: 0x4, size: 0x4, def value: None
  int32_t _height_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <msaaSamples>k__BackingField, offset: 0x8, size: 0x4, def value: None
  int32_t _msaaSamples_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <volumeDepth>k__BackingField, offset: 0xc, size: 0x4, def value: None
  int32_t _volumeDepth_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <mipCount>k__BackingField, offset: 0x10, size: 0x4, def value: None
  int32_t _mipCount_k__BackingField;

  /// @brief Field _graphicsFormat, offset: 0x14, size: 0x4, def value: None
  ::UnityEngine::Experimental::Rendering::GraphicsFormat _graphicsFormat;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <stencilFormat>k__BackingField, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::Experimental::Rendering::GraphicsFormat _stencilFormat_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <depthStencilFormat>k__BackingField, offset: 0x1c, size: 0x4, def value: None
  ::UnityEngine::Experimental::Rendering::GraphicsFormat _depthStencilFormat_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <dimension>k__BackingField, offset: 0x20, size: 0x4, def value: None
  ::UnityEngine::Rendering::TextureDimension _dimension_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <shadowSamplingMode>k__BackingField, offset: 0x24, size: 0x4, def value: None
  ::UnityEngine::Rendering::ShadowSamplingMode _shadowSamplingMode_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <vrUsage>k__BackingField, offset: 0x28, size: 0x4, def value: None
  ::UnityEngine::VRTextureUsage _vrUsage_k__BackingField;

  /// @brief Field _flags, offset: 0x2c, size: 0x4, def value: None
  ::UnityEngine::RenderTextureCreationFlags _flags;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <memoryless>k__BackingField, offset: 0x30, size: 0x4, def value: None
  ::UnityEngine::RenderTextureMemoryless _memoryless_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _width_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _height_k__BackingField) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _msaaSamples_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _volumeDepth_k__BackingField) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _mipCount_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _graphicsFormat) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _stencilFormat_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _depthStencilFormat_k__BackingField) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _dimension_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _shadowSamplingMode_k__BackingField) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _vrUsage_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _flags) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::RenderTextureDescriptor, _memoryless_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::RenderTextureDescriptor) == 0x34, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
