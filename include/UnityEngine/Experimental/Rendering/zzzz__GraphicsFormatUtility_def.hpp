#pragma once
// IWYU pragma private; include "UnityEngine/Experimental/Rendering/GraphicsFormatUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Experimental/Rendering/zzzz__GraphicsFormat_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(GraphicsFormatUtility)
namespace System {
struct IntPtr;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine::Experimental::Rendering {
struct GraphicsFormat;
}
namespace UnityEngine::Rendering {
struct FormatSwizzle;
}
namespace UnityEngine {
struct RenderTextureFormat;
}
namespace UnityEngine {
struct RenderTextureReadWrite;
}
namespace UnityEngine {
struct TextureFormat;
}
namespace UnityEngine {
class Texture;
}
// Forward declare root types
namespace UnityEngine::Experimental::Rendering {
class GraphicsFormatUtility;
}
// Write type traits
MARK_REF_T(::UnityEngine::Experimental::Rendering::GraphicsFormatUtility*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Experimental::Rendering::GraphicsFormatUtility*, "UnityEngine.Experimental.Rendering", "GraphicsFormatUtility");
// [NativeHeader("Runtime/Graphics/TextureFormat.h")]
// [NativeHeader("Runtime/Graphics/GraphicsFormatUtility.bindings.h")]
// [NativeHeader("Runtime/Graphics/Format.h")]
// Dependencies System.Object, UnityEngine.Experimental.Rendering.GraphicsFormat
namespace UnityEngine::Experimental::Rendering {
// Is value type: false
// CS Name: UnityEngine.Experimental.Rendering.GraphicsFormatUtility
class CORDL_TYPE GraphicsFormatUtility : public ::System::Object {
public:
  // Declarations
  /// @brief Field tableNoStencil, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_tableNoStencil, put = setStaticF_tableNoStencil)) ::ArrayW<::UnityEngine::Experimental::Rendering::GraphicsFormat> tableNoStencil;

  /// @brief Field tableStencil, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_tableStencil, put = setStaticF_tableStencil)) ::ArrayW<::UnityEngine::Experimental::Rendering::GraphicsFormat> tableStencil;

  /// @brief Method CanDecompressFormat, addr 0x6fb45a4, size 0x7c, virtual false, abstract: false, final false
  static inline bool CanDecompressFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method CanDecompressFormat, addr 0x6fb4560, size 0x44, virtual false, abstract: false, final false
  static inline bool CanDecompressFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format, bool wholeImage);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetAlphaComponentCount, addr 0x6fb42e8, size 0x3c, virtual false, abstract: false, final false
  static inline uint32_t GetAlphaComponentCount(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetBlockSize, addr 0x6fb492c, size 0x3c, virtual false, abstract: false, final false
  static inline uint32_t GetBlockSize(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetComponentCount, addr 0x6fb4324, size 0x3c, virtual false, abstract: false, final false
  static inline uint32_t GetComponentCount(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetDepthBits, addr 0x6fb3f84, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t GetDepthBits(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// @brief Method GetDepthStencilFormat, addr 0x6fb3f0c, size 0x78, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetDepthStencilFormat(int32_t depthBits);

  /// @brief Method GetDepthStencilFormat, addr 0x6fb3fc0, size 0x238, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetDepthStencilFormat(int32_t minimumDepthBits, int32_t minimumStencilBits);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetDepthStencilFormatFromBitsLegacy_Native, addr 0x6fb3ed0, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetDepthStencilFormatFromBitsLegacy_Native(int32_t minimumDepthBits);

  /// [FreeFunction("GetGraphicsFormat_Native_Texture")]
  /// @brief Method GetFormat, addr 0x6fb3b8c, size 0xcc, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetFormat(/* [NotNull] */ ::UnityEngine::Texture* texture);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetFormatString, addr 0x6fb4360, size 0x108, virtual false, abstract: false, final false
  static inline ::StringW GetFormatString(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// @brief Method GetFormatString_Injected, addr 0x6fb4468, size 0x44, virtual false, abstract: false, final false
  static inline void GetFormatString_Injected(::UnityEngine::Experimental::Rendering::GraphicsFormat format, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// @brief Method GetFormat_Injected, addr 0x6fb3c58, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetFormat_Injected(::System::IntPtr texture);

  /// @brief Method GetGraphicsFormat, addr 0x6fb3d60, size 0x88, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat(::UnityEngine::RenderTextureFormat format, bool isSRGB);

  /// @brief Method GetGraphicsFormat, addr 0x6fb3e2c, size 0xa4, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat(::UnityEngine::RenderTextureFormat format, ::UnityEngine::RenderTextureReadWrite readWrite);

  /// @brief Method GetGraphicsFormat, addr 0x6fb3c94, size 0x88, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat(::UnityEngine::TextureFormat format, bool isSRGB);

  /// [FreeFunction(IsThreadSafe = false)]
  /// @brief Method GetGraphicsFormat_Native_RenderTextureFormat, addr 0x6fb3de8, size 0x44, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_Native_RenderTextureFormat(::UnityEngine::RenderTextureFormat format, bool isSRGB);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetGraphicsFormat_Native_TextureFormat, addr 0x6fb3d1c, size 0x44, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetGraphicsFormat_Native_TextureFormat(::UnityEngine::TextureFormat format, bool isSRGB);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetLinearFormat, addr 0x6fb4270, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetLinearFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetRenderTextureFormat, addr 0x6fb42ac, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::RenderTextureFormat GetRenderTextureFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetSRGBFormat, addr 0x6fb4234, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::GraphicsFormat GetSRGBFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetSwizzleA, addr 0x6fb48f0, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::FormatSwizzle GetSwizzleA(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetSwizzleB, addr 0x6fb48b4, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::FormatSwizzle GetSwizzleB(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetSwizzleG, addr 0x6fb4878, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::FormatSwizzle GetSwizzleG(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetSwizzleR, addr 0x6fb483c, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::FormatSwizzle GetSwizzleR(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method HasAlphaChannel, addr 0x6fb465c, size 0x3c, virtual false, abstract: false, final false
  static inline bool HasAlphaChannel(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method IsAlphaOnlyFormat, addr 0x6fb4620, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsAlphaOnlyFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// @brief Method IsCompressedFormat, addr 0x6fb44e8, size 0x78, virtual false, abstract: false, final false
  static inline bool IsCompressedFormat(::UnityEngine::TextureFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method IsCompressedFormat_Native_TextureFormat, addr 0x6fb44ac, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsCompressedFormat_Native_TextureFormat(::UnityEngine::TextureFormat format);

  /// [FreeFunction("IsCompressedCrunchTextureFormat", IsThreadSafe = true)]
  /// @brief Method IsCrunchFormat, addr 0x6fb4800, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsCrunchFormat(::UnityEngine::TextureFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method IsDepthFormat, addr 0x6fb4698, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsDepthFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method IsDepthStencilFormat, addr 0x6fb4710, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsDepthStencilFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method IsFloatFormat, addr 0x6fb474c, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsFloatFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method IsHalfFormat, addr 0x6fb4788, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsHalfFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [Obsolete("Texture compression format PVRTC has been deprecated and will be removed in a future release", false)]
  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method IsPVRTCFormat, addr 0x6fb47c4, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsPVRTCFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method IsSRGBFormat, addr 0x6fb41f8, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsSRGBFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method IsStencilFormat, addr 0x6fb46d4, size 0x3c, virtual false, abstract: false, final false
  static inline bool IsStencilFormat(::UnityEngine::Experimental::Rendering::GraphicsFormat format);

  static inline ::ArrayW<::UnityEngine::Experimental::Rendering::GraphicsFormat> getStaticF_tableNoStencil();

  static inline ::ArrayW<::UnityEngine::Experimental::Rendering::GraphicsFormat> getStaticF_tableStencil();

  static inline void setStaticF_tableNoStencil(::ArrayW<::UnityEngine::Experimental::Rendering::GraphicsFormat> value);

  static inline void setStaticF_tableStencil(::ArrayW<::UnityEngine::Experimental::Rendering::GraphicsFormat> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GraphicsFormatUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GraphicsFormatUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GraphicsFormatUtility(GraphicsFormatUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GraphicsFormatUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GraphicsFormatUtility(GraphicsFormatUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10542 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Experimental::Rendering::GraphicsFormatUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Experimental::Rendering
