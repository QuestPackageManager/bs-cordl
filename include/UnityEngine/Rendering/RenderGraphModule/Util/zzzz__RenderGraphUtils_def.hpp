#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/Util/RenderGraphUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/Rendering/RenderGraphModule/zzzz__TextureHandle_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "UnityEngine/zzzz__Vector4_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderGraphUtils)
namespace UnityEngine::Rendering::RenderGraphModule::Util {
struct RenderGraphUtils_BlitFilterMode;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
struct RenderGraphUtils_BlitMaterialParameters;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
class RenderGraphUtils_BlitMaterialPassData;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
class RenderGraphUtils_BlitPassData;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
class RenderGraphUtils_CopyPassData;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
struct RenderGraphUtils_FullScreenGeometryType;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
class RenderGraphUtils___c;
}
namespace UnityEngine::Rendering::RenderGraphModule {
template <typename PassData, typename ContextType> class BaseRenderFunc_2;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class IBaseRenderGraphBuilder;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct RasterGraphContext;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class RenderGraph;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct RenderTargetInfo;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct TextureDesc;
}
namespace UnityEngine::Rendering::RenderGraphModule {
struct TextureHandle;
}
namespace UnityEngine::Rendering::RenderGraphModule {
class UnsafeGraphContext;
}
namespace UnityEngine {
class MaterialPropertyBlock;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule::Util {
struct RenderGraphUtils_BlitFilterMode;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
struct RenderGraphUtils_FullScreenGeometryType;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
class RenderGraphUtils;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
class RenderGraphUtils_BlitMaterialPassData;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
class RenderGraphUtils_BlitPassData;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
class RenderGraphUtils_CopyPassData;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
class RenderGraphUtils___c;
}
namespace UnityEngine::Rendering::RenderGraphModule::Util {
struct RenderGraphUtils_BlitMaterialParameters;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode);
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType);
MARK_REF_T(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils*);
MARK_REF_T(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData*);
MARK_REF_T(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData*);
MARK_REF_T(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData*);
MARK_REF_T(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils___c*);
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode, "UnityEngine.Rendering.RenderGraphModule.Util", "RenderGraphUtils/BlitFilterMode");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType, "UnityEngine.Rendering.RenderGraphModule.Util",
                    "RenderGraphUtils/FullScreenGeometryType");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils*, "UnityEngine.Rendering.RenderGraphModule.Util", "RenderGraphUtils");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData*, "UnityEngine.Rendering.RenderGraphModule.Util", "RenderGraphUtils/BlitMaterialPassData");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData*, "UnityEngine.Rendering.RenderGraphModule.Util", "RenderGraphUtils/BlitPassData");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData*, "UnityEngine.Rendering.RenderGraphModule.Util", "RenderGraphUtils/CopyPassData");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils___c*, "UnityEngine.Rendering.RenderGraphModule.Util", "RenderGraphUtils/<>c");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, "UnityEngine.Rendering.RenderGraphModule.Util",
                    "RenderGraphUtils/BlitMaterialParameters");
// Dependencies System.Object
namespace UnityEngine::Rendering::RenderGraphModule::Util {
// Is value type: false
// CS Name: UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils/CopyPassData
class CORDL_TYPE RenderGraphUtils_CopyPassData : public ::System::Object {
public:
  // Declarations
  /// @brief Field force2DForXR, offset 0x11, size 0x1
  __declspec(property(get = __cordl_internal_get_force2DForXR, put = __cordl_internal_set_force2DForXR)) bool force2DForXR;

  /// @brief Field isMSAA, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_isMSAA, put = __cordl_internal_set_isMSAA)) bool isMSAA;

  static inline ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData* New_ctor();

  constexpr bool const& __cordl_internal_get_force2DForXR() const;

  constexpr bool& __cordl_internal_get_force2DForXR();

  constexpr bool const& __cordl_internal_get_isMSAA() const;

  constexpr bool& __cordl_internal_get_isMSAA();

  constexpr void __cordl_internal_set_force2DForXR(bool value);

  constexpr void __cordl_internal_set_isMSAA(bool value);

  /// @brief Method .ctor, addr 0x6c3d4a8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphUtils_CopyPassData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils_CopyPassData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderGraphUtils_CopyPassData(RenderGraphUtils_CopyPassData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils_CopyPassData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderGraphUtils_CopyPassData(RenderGraphUtils_CopyPassData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9389 };

  /// @brief Field isMSAA, offset: 0x10, size: 0x1, def value: None
  bool ___isMSAA;

  /// @brief Field force2DForXR, offset: 0x11, size: 0x1, def value: None
  bool ___force2DForXR;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData, ___isMSAA) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData, ___force2DForXR) == 0x11, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule::Util
// Dependencies
namespace UnityEngine::Rendering::RenderGraphModule::Util {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils/BlitFilterMode
struct CORDL_TYPE RenderGraphUtils_BlitFilterMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RenderGraphUtils_BlitFilterMode_Unwrapped
  enum struct __RenderGraphUtils_BlitFilterMode_Unwrapped : int32_t {
    __E_ClampNearest = static_cast<int32_t>(0x0),
    __E_ClampBilinear = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RenderGraphUtils_BlitFilterMode_Unwrapped() const noexcept {
    return static_cast<__RenderGraphUtils_BlitFilterMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphUtils_BlitFilterMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RenderGraphUtils_BlitFilterMode(int32_t value__) noexcept;

  /// @brief Field ClampBilinear value: I32(1)
  static ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode const ClampBilinear;

  /// @brief Field ClampNearest value: I32(0)
  static ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode const ClampNearest;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9390 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule::Util
// Dependencies System.Object, UnityEngine.Rendering.RenderGraphModule.TextureHandle, UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils::BlitFilterMode, UnityEngine.Vector2
namespace UnityEngine::Rendering::RenderGraphModule::Util {
// Is value type: false
// CS Name: UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils/BlitPassData
class CORDL_TYPE RenderGraphUtils_BlitPassData : public ::System::Object {
public:
  // Declarations
  /// @brief Field destination, offset 0x20, size 0x10
  __declspec(property(get = __cordl_internal_get_destination, put = __cordl_internal_set_destination)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination;

  /// @brief Field destinationMip, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get_destinationMip, put = __cordl_internal_set_destinationMip)) int32_t destinationMip;

  /// @brief Field destinationSlice, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get_destinationSlice, put = __cordl_internal_set_destinationSlice)) int32_t destinationSlice;

  /// @brief Field filterMode, offset 0x58, size 0x4
  __declspec(property(get = __cordl_internal_get_filterMode, put = __cordl_internal_set_filterMode)) ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode filterMode;

  /// @brief Field isDepth, offset 0x5d, size 0x1
  __declspec(property(get = __cordl_internal_get_isDepth, put = __cordl_internal_set_isDepth)) bool isDepth;

  /// @brief Field isXR, offset 0x5c, size 0x1
  __declspec(property(get = __cordl_internal_get_isXR, put = __cordl_internal_set_isXR)) bool isXR;

  /// @brief Field numMips, offset 0x54, size 0x4
  __declspec(property(get = __cordl_internal_get_numMips, put = __cordl_internal_set_numMips)) int32_t numMips;

  /// @brief Field numSlices, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get_numSlices, put = __cordl_internal_set_numSlices)) int32_t numSlices;

  /// @brief Field offset, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_offset, put = __cordl_internal_set_offset)) ::UnityEngine::Vector2 offset;

  /// @brief Field scale, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_scale, put = __cordl_internal_set_scale)) ::UnityEngine::Vector2 scale;

  /// @brief Field source, offset 0x10, size 0x10
  __declspec(property(get = __cordl_internal_get_source, put = __cordl_internal_set_source)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle source;

  /// @brief Field sourceMip, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get_sourceMip, put = __cordl_internal_set_sourceMip)) int32_t sourceMip;

  /// @brief Field sourceSlice, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get_sourceSlice, put = __cordl_internal_set_sourceSlice)) int32_t sourceSlice;

  static inline ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData* New_ctor();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_destination() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_destination();

  constexpr int32_t const& __cordl_internal_get_destinationMip() const;

  constexpr int32_t& __cordl_internal_get_destinationMip();

  constexpr int32_t const& __cordl_internal_get_destinationSlice() const;

  constexpr int32_t& __cordl_internal_get_destinationSlice();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode const& __cordl_internal_get_filterMode() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode& __cordl_internal_get_filterMode();

  constexpr bool const& __cordl_internal_get_isDepth() const;

  constexpr bool& __cordl_internal_get_isDepth();

  constexpr bool const& __cordl_internal_get_isXR() const;

  constexpr bool& __cordl_internal_get_isXR();

  constexpr int32_t const& __cordl_internal_get_numMips() const;

  constexpr int32_t& __cordl_internal_get_numMips();

  constexpr int32_t const& __cordl_internal_get_numSlices() const;

  constexpr int32_t& __cordl_internal_get_numSlices();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_offset() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_offset();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_scale() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_scale();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_source() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_source();

  constexpr int32_t const& __cordl_internal_get_sourceMip() const;

  constexpr int32_t& __cordl_internal_get_sourceMip();

  constexpr int32_t const& __cordl_internal_get_sourceSlice() const;

  constexpr int32_t& __cordl_internal_get_sourceSlice();

  constexpr void __cordl_internal_set_destination(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  constexpr void __cordl_internal_set_destinationMip(int32_t value);

  constexpr void __cordl_internal_set_destinationSlice(int32_t value);

  constexpr void __cordl_internal_set_filterMode(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode value);

  constexpr void __cordl_internal_set_isDepth(bool value);

  constexpr void __cordl_internal_set_isXR(bool value);

  constexpr void __cordl_internal_set_numMips(int32_t value);

  constexpr void __cordl_internal_set_numSlices(int32_t value);

  constexpr void __cordl_internal_set_offset(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_scale(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_source(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  constexpr void __cordl_internal_set_sourceMip(int32_t value);

  constexpr void __cordl_internal_set_sourceSlice(int32_t value);

  /// @brief Method .ctor, addr 0x6c3d4ac, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphUtils_BlitPassData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils_BlitPassData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderGraphUtils_BlitPassData(RenderGraphUtils_BlitPassData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils_BlitPassData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderGraphUtils_BlitPassData(RenderGraphUtils_BlitPassData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9391 };

  /// @brief Field source, offset: 0x10, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___source;

  /// @brief Field destination, offset: 0x20, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___destination;

  /// @brief Field scale, offset: 0x30, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___scale;

  /// @brief Field offset, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___offset;

  /// @brief Field sourceSlice, offset: 0x40, size: 0x4, def value: None
  int32_t ___sourceSlice;

  /// @brief Field destinationSlice, offset: 0x44, size: 0x4, def value: None
  int32_t ___destinationSlice;

  /// @brief Field numSlices, offset: 0x48, size: 0x4, def value: None
  int32_t ___numSlices;

  /// @brief Field sourceMip, offset: 0x4c, size: 0x4, def value: None
  int32_t ___sourceMip;

  /// @brief Field destinationMip, offset: 0x50, size: 0x4, def value: None
  int32_t ___destinationMip;

  /// @brief Field numMips, offset: 0x54, size: 0x4, def value: None
  int32_t ___numMips;

  /// @brief Field filterMode, offset: 0x58, size: 0x4, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode ___filterMode;

  /// @brief Field isXR, offset: 0x5c, size: 0x1, def value: None
  bool ___isXR;

  /// @brief Field isDepth, offset: 0x5d, size: 0x1, def value: None
  bool ___isDepth;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___source) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___destination) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___scale) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___offset) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___sourceSlice) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___destinationSlice) == 0x44, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___numSlices) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___sourceMip) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___destinationMip) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___numMips) == 0x54, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___filterMode) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___isXR) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData, ___isDepth) == 0x5d, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule::Util
// Dependencies
namespace UnityEngine::Rendering::RenderGraphModule::Util {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils/FullScreenGeometryType
struct CORDL_TYPE RenderGraphUtils_FullScreenGeometryType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RenderGraphUtils_FullScreenGeometryType_Unwrapped
  enum struct __RenderGraphUtils_FullScreenGeometryType_Unwrapped : int32_t {
    __E_Mesh = static_cast<int32_t>(0x0),
    __E_ProceduralTriangle = static_cast<int32_t>(0x1),
    __E_ProceduralQuad = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RenderGraphUtils_FullScreenGeometryType_Unwrapped() const noexcept {
    return static_cast<__RenderGraphUtils_FullScreenGeometryType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphUtils_FullScreenGeometryType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RenderGraphUtils_FullScreenGeometryType(int32_t value__) noexcept;

  /// @brief Field Mesh value: I32(0)
  static ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType const Mesh;

  /// @brief Field ProceduralQuad value: I32(2)
  static ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType const ProceduralQuad;

  /// @brief Field ProceduralTriangle value: I32(1)
  static ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType const ProceduralTriangle;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9392 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule::Util
// Dependencies UnityEngine.Rendering.RenderGraphModule.TextureHandle, UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils::FullScreenGeometryType, UnityEngine.Vector2
namespace UnityEngine::Rendering::RenderGraphModule::Util {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils/BlitMaterialParameters
struct CORDL_TYPE RenderGraphUtils_BlitMaterialParameters {
public:
  // Declarations
  /// @brief Field blitMipProperty, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_blitMipProperty, put = setStaticF_blitMipProperty)) int32_t blitMipProperty;

  /// @brief Field blitScaleBias, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_blitScaleBias, put = setStaticF_blitScaleBias)) int32_t blitScaleBias;

  /// @brief Field blitSliceProperty, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_blitSliceProperty, put = setStaticF_blitSliceProperty)) int32_t blitSliceProperty;

  /// @brief Field blitTextureProperty, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_blitTextureProperty, put = setStaticF_blitTextureProperty)) int32_t blitTextureProperty;

  /// @brief Method .ctor, addr 0x6c3d4b0, size 0x138, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::RenderGraphModule::TextureHandle source, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination, ::UnityEngine::Material* material,
                    int32_t shaderPass);

  /// @brief Method .ctor, addr 0x6c3d6d8, size 0x194, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::RenderGraphModule::TextureHandle source, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination, ::UnityEngine::Material* material,
                    int32_t shaderPass, ::UnityEngine::MaterialPropertyBlock* mpb, int32_t destinationSlice, int32_t destinationMip, int32_t numSlices, int32_t numMips, int32_t sourceSlice,
                    int32_t sourceMip, ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType geometry, int32_t sourceTexturePropertyID,
                    int32_t sourceSlicePropertyID, int32_t sourceMipPropertyID);

  /// @brief Method .ctor, addr 0x6c3d9f0, size 0x174, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::RenderGraphModule::TextureHandle source, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination, ::UnityEngine::Material* material,
                    int32_t shaderPass, ::UnityEngine::MaterialPropertyBlock* mpb, ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType geometry,
                    int32_t sourceTexturePropertyID, int32_t sourceSlicePropertyID, int32_t sourceMipPropertyID);

  /// @brief Method .ctor, addr 0x6c3d5e8, size 0xf0, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::RenderGraphModule::TextureHandle source, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination, ::UnityEngine::Vector2 scale,
                    ::UnityEngine::Vector2 offset, ::UnityEngine::Material* material, int32_t shaderPass);

  /// @brief Method .ctor, addr 0x6c3d86c, size 0x184, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::RenderGraphModule::TextureHandle source, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination, ::UnityEngine::Vector2 scale,
                    ::UnityEngine::Vector2 offset, ::UnityEngine::Material* material, int32_t shaderPass, ::UnityEngine::MaterialPropertyBlock* mpb, int32_t destinationSlice, int32_t destinationMip,
                    int32_t numSlices, int32_t numMips, int32_t sourceSlice, int32_t sourceMip, ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType geometry,
                    int32_t sourceTexturePropertyID, int32_t sourceSlicePropertyID, int32_t sourceMipPropertyID, int32_t scaleBiasPropertyID);

  /// @brief Method .ctor, addr 0x6c3db64, size 0x12c, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::RenderGraphModule::TextureHandle source, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination, ::UnityEngine::Vector2 scale,
                    ::UnityEngine::Vector2 offset, ::UnityEngine::Material* material, int32_t shaderPass, ::UnityEngine::MaterialPropertyBlock* mpb,
                    ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType geometry, int32_t sourceTexturePropertyID, int32_t sourceSlicePropertyID,
                    int32_t sourceMipPropertyID, int32_t scaleBiasPropertyID);

  static inline int32_t getStaticF_blitMipProperty();

  static inline int32_t getStaticF_blitScaleBias();

  static inline int32_t getStaticF_blitSliceProperty();

  static inline int32_t getStaticF_blitTextureProperty();

  static inline void setStaticF_blitMipProperty(int32_t value);

  static inline void setStaticF_blitScaleBias(int32_t value);

  static inline void setStaticF_blitSliceProperty(int32_t value);

  static inline void setStaticF_blitTextureProperty(int32_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphUtils_BlitMaterialParameters();

  // Ctor Parameters [CppParam { name: "source", ty: "::UnityEngine::Rendering::RenderGraphModule::TextureHandle", modifiers: "", def_value: None, comment: None }, CppParam { name: "destination", ty:
  // "::UnityEngine::Rendering::RenderGraphModule::TextureHandle", modifiers: "", def_value: None, comment: None }, CppParam { name: "scale", ty: "::UnityEngine::Vector2", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "offset", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "sourceSlice", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "destinationSlice", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "numSlices", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "sourceMip", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "destinationMip", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "numMips", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "material", ty: "::UnityW<::UnityEngine::Material>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "shaderPass", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "propertyBlock", ty:
  // "::UnityEngine::MaterialPropertyBlock*", modifiers: "", def_value: None, comment: None }, CppParam { name: "sourceTexturePropertyID", ty: "int32_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "sourceSlicePropertyID", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "sourceMipPropertyID", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "scaleBiasPropertyID", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "geometry", ty:
  // "::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType", modifiers: "", def_value: None, comment: None }]
  constexpr RenderGraphUtils_BlitMaterialParameters(::UnityEngine::Rendering::RenderGraphModule::TextureHandle source, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination,
                                                    ::UnityEngine::Vector2 scale, ::UnityEngine::Vector2 offset, int32_t sourceSlice, int32_t destinationSlice, int32_t numSlices, int32_t sourceMip,
                                                    int32_t destinationMip, int32_t numMips, ::UnityW<::UnityEngine::Material> material, int32_t shaderPass,
                                                    ::UnityEngine::MaterialPropertyBlock* propertyBlock, int32_t sourceTexturePropertyID, int32_t sourceSlicePropertyID, int32_t sourceMipPropertyID,
                                                    int32_t scaleBiasPropertyID, ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType geometry) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9393 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x78 };

  /// @brief Field source, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle source;

  /// @brief Field destination, offset: 0x10, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination;

  /// @brief Field scale, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::Vector2 scale;

  /// @brief Field offset, offset: 0x28, size: 0x8, def value: None
  ::UnityEngine::Vector2 offset;

  /// @brief Field sourceSlice, offset: 0x30, size: 0x4, def value: None
  int32_t sourceSlice;

  /// @brief Field destinationSlice, offset: 0x34, size: 0x4, def value: None
  int32_t destinationSlice;

  /// @brief Field numSlices, offset: 0x38, size: 0x4, def value: None
  int32_t numSlices;

  /// @brief Field sourceMip, offset: 0x3c, size: 0x4, def value: None
  int32_t sourceMip;

  /// @brief Field destinationMip, offset: 0x40, size: 0x4, def value: None
  int32_t destinationMip;

  /// @brief Field numMips, offset: 0x44, size: 0x4, def value: None
  int32_t numMips;

  /// @brief Field material, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> material;

  /// @brief Field shaderPass, offset: 0x50, size: 0x4, def value: None
  int32_t shaderPass;

  /// @brief Field propertyBlock, offset: 0x58, size: 0x8, def value: None
  ::UnityEngine::MaterialPropertyBlock* propertyBlock;

  /// @brief Field sourceTexturePropertyID, offset: 0x60, size: 0x4, def value: None
  int32_t sourceTexturePropertyID;

  /// @brief Field sourceSlicePropertyID, offset: 0x64, size: 0x4, def value: None
  int32_t sourceSlicePropertyID;

  /// @brief Field sourceMipPropertyID, offset: 0x68, size: 0x4, def value: None
  int32_t sourceMipPropertyID;

  /// @brief Field scaleBiasPropertyID, offset: 0x6c, size: 0x4, def value: None
  int32_t scaleBiasPropertyID;

  /// @brief Field geometry, offset: 0x70, size: 0x4, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType geometry;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, source) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, destination) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, scale) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, offset) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, sourceSlice) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, destinationSlice) == 0x34, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, numSlices) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, sourceMip) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, destinationMip) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, numMips) == 0x44, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, material) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, shaderPass) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, propertyBlock) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, sourceTexturePropertyID) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, sourceSlicePropertyID) == 0x64, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, sourceMipPropertyID) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, scaleBiasPropertyID) == 0x6c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters, geometry) == 0x70, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule::Util
// Dependencies System.Object, UnityEngine.Rendering.RenderGraphModule.TextureHandle, UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils::FullScreenGeometryType, UnityEngine.Vector2
namespace UnityEngine::Rendering::RenderGraphModule::Util {
// Is value type: false
// CS Name: UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils/BlitMaterialPassData
class CORDL_TYPE RenderGraphUtils_BlitMaterialPassData : public ::System::Object {
public:
  // Declarations
  /// @brief Field destination, offset 0x24, size 0x10
  __declspec(property(get = __cordl_internal_get_destination, put = __cordl_internal_set_destination)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination;

  /// @brief Field destinationMip, offset 0x70, size 0x4
  __declspec(property(get = __cordl_internal_get_destinationMip, put = __cordl_internal_set_destinationMip)) int32_t destinationMip;

  /// @brief Field destinationSlice, offset 0x64, size 0x4
  __declspec(property(get = __cordl_internal_get_destinationSlice, put = __cordl_internal_set_destinationSlice)) int32_t destinationSlice;

  /// @brief Field geometry, offset 0x78, size 0x4
  __declspec(property(get = __cordl_internal_get_geometry, put = __cordl_internal_set_geometry)) ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType geometry;

  /// @brief Field isXR, offset 0x88, size 0x1
  __declspec(property(get = __cordl_internal_get_isXR, put = __cordl_internal_set_isXR)) bool isXR;

  /// @brief Field material, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_material, put = __cordl_internal_set_material)) ::UnityW<::UnityEngine::Material> material;

  /// @brief Field numMips, offset 0x74, size 0x4
  __declspec(property(get = __cordl_internal_get_numMips, put = __cordl_internal_set_numMips)) int32_t numMips;

  /// @brief Field numSlices, offset 0x68, size 0x4
  __declspec(property(get = __cordl_internal_get_numSlices, put = __cordl_internal_set_numSlices)) int32_t numSlices;

  /// @brief Field offset, offset 0x3c, size 0x8
  __declspec(property(get = __cordl_internal_get_offset, put = __cordl_internal_set_offset)) ::UnityEngine::Vector2 offset;

  /// @brief Field propertyBlock, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_propertyBlock, put = __cordl_internal_set_propertyBlock)) ::UnityEngine::MaterialPropertyBlock* propertyBlock;

  /// @brief Field scale, offset 0x34, size 0x8
  __declspec(property(get = __cordl_internal_get_scale, put = __cordl_internal_set_scale)) ::UnityEngine::Vector2 scale;

  /// @brief Field scaleBiasPropertyID, offset 0x84, size 0x4
  __declspec(property(get = __cordl_internal_get_scaleBiasPropertyID, put = __cordl_internal_set_scaleBiasPropertyID)) int32_t scaleBiasPropertyID;

  /// @brief Field shaderPass, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get_shaderPass, put = __cordl_internal_set_shaderPass)) int32_t shaderPass;

  /// @brief Field source, offset 0x14, size 0x10
  __declspec(property(get = __cordl_internal_get_source, put = __cordl_internal_set_source)) ::UnityEngine::Rendering::RenderGraphModule::TextureHandle source;

  /// @brief Field sourceMip, offset 0x6c, size 0x4
  __declspec(property(get = __cordl_internal_get_sourceMip, put = __cordl_internal_set_sourceMip)) int32_t sourceMip;

  /// @brief Field sourceMipPropertyID, offset 0x80, size 0x4
  __declspec(property(get = __cordl_internal_get_sourceMipPropertyID, put = __cordl_internal_set_sourceMipPropertyID)) int32_t sourceMipPropertyID;

  /// @brief Field sourceSlice, offset 0x60, size 0x4
  __declspec(property(get = __cordl_internal_get_sourceSlice, put = __cordl_internal_set_sourceSlice)) int32_t sourceSlice;

  /// @brief Field sourceSlicePropertyID, offset 0x7c, size 0x4
  __declspec(property(get = __cordl_internal_get_sourceSlicePropertyID, put = __cordl_internal_set_sourceSlicePropertyID)) int32_t sourceSlicePropertyID;

  /// @brief Field sourceTexturePropertyID, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_sourceTexturePropertyID, put = __cordl_internal_set_sourceTexturePropertyID)) int32_t sourceTexturePropertyID;

  static inline ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData* New_ctor();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_destination() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_destination();

  constexpr int32_t const& __cordl_internal_get_destinationMip() const;

  constexpr int32_t& __cordl_internal_get_destinationMip();

  constexpr int32_t const& __cordl_internal_get_destinationSlice() const;

  constexpr int32_t& __cordl_internal_get_destinationSlice();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType const& __cordl_internal_get_geometry() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType& __cordl_internal_get_geometry();

  constexpr bool const& __cordl_internal_get_isXR() const;

  constexpr bool& __cordl_internal_get_isXR();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get_material() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get_material();

  constexpr int32_t const& __cordl_internal_get_numMips() const;

  constexpr int32_t& __cordl_internal_get_numMips();

  constexpr int32_t const& __cordl_internal_get_numSlices() const;

  constexpr int32_t& __cordl_internal_get_numSlices();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_offset() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_offset();

  constexpr ::UnityEngine::MaterialPropertyBlock* const& __cordl_internal_get_propertyBlock() const;

  constexpr ::UnityEngine::MaterialPropertyBlock*& __cordl_internal_get_propertyBlock();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_scale() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_scale();

  constexpr int32_t const& __cordl_internal_get_scaleBiasPropertyID() const;

  constexpr int32_t& __cordl_internal_get_scaleBiasPropertyID();

  constexpr int32_t const& __cordl_internal_get_shaderPass() const;

  constexpr int32_t& __cordl_internal_get_shaderPass();

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle const& __cordl_internal_get_source() const;

  constexpr ::UnityEngine::Rendering::RenderGraphModule::TextureHandle& __cordl_internal_get_source();

  constexpr int32_t const& __cordl_internal_get_sourceMip() const;

  constexpr int32_t& __cordl_internal_get_sourceMip();

  constexpr int32_t const& __cordl_internal_get_sourceMipPropertyID() const;

  constexpr int32_t& __cordl_internal_get_sourceMipPropertyID();

  constexpr int32_t const& __cordl_internal_get_sourceSlice() const;

  constexpr int32_t& __cordl_internal_get_sourceSlice();

  constexpr int32_t const& __cordl_internal_get_sourceSlicePropertyID() const;

  constexpr int32_t& __cordl_internal_get_sourceSlicePropertyID();

  constexpr int32_t const& __cordl_internal_get_sourceTexturePropertyID() const;

  constexpr int32_t& __cordl_internal_get_sourceTexturePropertyID();

  constexpr void __cordl_internal_set_destination(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  constexpr void __cordl_internal_set_destinationMip(int32_t value);

  constexpr void __cordl_internal_set_destinationSlice(int32_t value);

  constexpr void __cordl_internal_set_geometry(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType value);

  constexpr void __cordl_internal_set_isXR(bool value);

  constexpr void __cordl_internal_set_material(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set_numMips(int32_t value);

  constexpr void __cordl_internal_set_numSlices(int32_t value);

  constexpr void __cordl_internal_set_offset(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_propertyBlock(::UnityEngine::MaterialPropertyBlock* value);

  constexpr void __cordl_internal_set_scale(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_scaleBiasPropertyID(int32_t value);

  constexpr void __cordl_internal_set_shaderPass(int32_t value);

  constexpr void __cordl_internal_set_source(::UnityEngine::Rendering::RenderGraphModule::TextureHandle value);

  constexpr void __cordl_internal_set_sourceMip(int32_t value);

  constexpr void __cordl_internal_set_sourceMipPropertyID(int32_t value);

  constexpr void __cordl_internal_set_sourceSlice(int32_t value);

  constexpr void __cordl_internal_set_sourceSlicePropertyID(int32_t value);

  constexpr void __cordl_internal_set_sourceTexturePropertyID(int32_t value);

  /// @brief Method .ctor, addr 0x6c3dd9c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphUtils_BlitMaterialPassData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils_BlitMaterialPassData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderGraphUtils_BlitMaterialPassData(RenderGraphUtils_BlitMaterialPassData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils_BlitMaterialPassData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderGraphUtils_BlitMaterialPassData(RenderGraphUtils_BlitMaterialPassData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9394 };

  /// @brief Field sourceTexturePropertyID, offset: 0x10, size: 0x4, def value: None
  int32_t ___sourceTexturePropertyID;

  /// @brief Field source, offset: 0x14, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___source;

  /// @brief Field destination, offset: 0x24, size: 0x10, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle ___destination;

  /// @brief Field scale, offset: 0x34, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___scale;

  /// @brief Field offset, offset: 0x3c, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___offset;

  /// @brief Field material, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ___material;

  /// @brief Field shaderPass, offset: 0x50, size: 0x4, def value: None
  int32_t ___shaderPass;

  /// @brief Field propertyBlock, offset: 0x58, size: 0x8, def value: None
  ::UnityEngine::MaterialPropertyBlock* ___propertyBlock;

  /// @brief Field sourceSlice, offset: 0x60, size: 0x4, def value: None
  int32_t ___sourceSlice;

  /// @brief Field destinationSlice, offset: 0x64, size: 0x4, def value: None
  int32_t ___destinationSlice;

  /// @brief Field numSlices, offset: 0x68, size: 0x4, def value: None
  int32_t ___numSlices;

  /// @brief Field sourceMip, offset: 0x6c, size: 0x4, def value: None
  int32_t ___sourceMip;

  /// @brief Field destinationMip, offset: 0x70, size: 0x4, def value: None
  int32_t ___destinationMip;

  /// @brief Field numMips, offset: 0x74, size: 0x4, def value: None
  int32_t ___numMips;

  /// @brief Field geometry, offset: 0x78, size: 0x4, def value: None
  ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType ___geometry;

  /// @brief Field sourceSlicePropertyID, offset: 0x7c, size: 0x4, def value: None
  int32_t ___sourceSlicePropertyID;

  /// @brief Field sourceMipPropertyID, offset: 0x80, size: 0x4, def value: None
  int32_t ___sourceMipPropertyID;

  /// @brief Field scaleBiasPropertyID, offset: 0x84, size: 0x4, def value: None
  int32_t ___scaleBiasPropertyID;

  /// @brief Field isXR, offset: 0x88, size: 0x1, def value: None
  bool ___isXR;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___sourceTexturePropertyID) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___source) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___destination) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___scale) == 0x34, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___offset) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___material) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___shaderPass) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___propertyBlock) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___sourceSlice) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___destinationSlice) == 0x64, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___numSlices) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___sourceMip) == 0x6c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___destinationMip) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___numMips) == 0x74, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___geometry) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___sourceSlicePropertyID) == 0x7c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___sourceMipPropertyID) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___scaleBiasPropertyID) == 0x84, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData, ___isXR) == 0x88, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule::Util
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::Rendering::RenderGraphModule::Util {
// Is value type: false
// CS Name: UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils/<>c
class CORDL_TYPE RenderGraphUtils___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils___c* __9;

  /// @brief Field <>9__15_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__15_0,
                      put = setStaticF___9__15_0)) ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData*,
                                                                                                                 ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext*>* __9__15_0;

  /// @brief Field <>9__21_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__21_0, put = setStaticF___9__21_0)) ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<
      ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData*, ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext*>* __9__21_0;

  /// @brief Field <>9__9_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__9_0,
                      put = setStaticF___9__9_0)) ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData*,
                                                                                                                ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext>* __9__9_0;

  static inline ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils___c* New_ctor();

  /// @brief Method <AddBlitPass>b__15_0, addr 0x6c3de68, size 0x68, virtual false, abstract: false, final false
  inline void _AddBlitPass_b__15_0(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData* data, ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext* context);

  /// @brief Method <AddBlitPass>b__21_0, addr 0x6c3ded0, size 0x68, virtual false, abstract: false, final false
  inline void _AddBlitPass_b__21_0(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData* data,
                                   ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext* context);

  /// @brief Method <AddCopyPass>b__9_0, addr 0x6c3ddf8, size 0x70, virtual false, abstract: false, final false
  inline void _AddCopyPass_b__9_0(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData* data, ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext context);

  /// @brief Method .ctor, addr 0x6c3ddf4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils___c* getStaticF___9();

  static inline ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData*,
                                                                              ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext*>*
  getStaticF___9__15_0();

  static inline ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData*,
                                                                              ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext*>*
  getStaticF___9__21_0();

  static inline ::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData*,
                                                                              ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext>*
  getStaticF___9__9_0();

  static inline void setStaticF___9(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils___c* value);

  static inline void setStaticF___9__15_0(::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData*,
                                                                                                        ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext*>* value);

  static inline void setStaticF___9__21_0(::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData*,
                                                                                                        ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext*>* value);

  static inline void setStaticF___9__9_0(::UnityEngine::Rendering::RenderGraphModule::BaseRenderFunc_2<::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData*,
                                                                                                       ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphUtils___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderGraphUtils___c(RenderGraphUtils___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderGraphUtils___c(RenderGraphUtils___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9395 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule::Util
// [Extension]
// Dependencies System.Object, UnityEngine.Vector4
namespace UnityEngine::Rendering::RenderGraphModule::Util {
// Is value type: false
// CS Name: UnityEngine.Rendering.RenderGraphModule.Util.RenderGraphUtils
class CORDL_TYPE RenderGraphUtils : public ::System::Object {
public:
  // Declarations
  using BlitFilterMode = ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode;

  using BlitMaterialParameters = ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters;

  using BlitMaterialPassData = ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData;

  using BlitPassData = ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData;

  using CopyPassData = ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData;

  using FullScreenGeometryType = ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_FullScreenGeometryType;

  using __c = ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils___c;

  /// @brief Field s_BlitScaleBias, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF_s_BlitScaleBias, put = setStaticF_s_BlitScaleBias)) ::UnityEngine::Vector4 s_BlitScaleBias;

  /// @brief Field s_PropertyBlock, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_PropertyBlock, put = setStaticF_s_PropertyBlock)) ::UnityEngine::MaterialPropertyBlock* s_PropertyBlock;

  /// [Extension]
  /// @brief Method AddBlitPass, addr 0x6c3c3bc, size 0xa7c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::RenderGraphModule::IBaseRenderGraphBuilder*
  AddBlitPass(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* graph, ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialParameters blitParameters,
              ::StringW passName, bool returnBuilder, /* [CallerFilePath] */ ::StringW file, /* [CallerLineNumber] */ int32_t line);

  /// [Extension]
  /// @brief Method AddBlitPass, addr 0x6c3b4fc, size 0xacc, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::RenderGraphModule::IBaseRenderGraphBuilder*
  AddBlitPass(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* graph, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle source,
              ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination, ::UnityEngine::Vector2 scale, ::UnityEngine::Vector2 offset, int32_t sourceSlice, int32_t destinationSlice,
              int32_t numSlices, int32_t sourceMip, int32_t destinationMip, int32_t numMips, ::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitFilterMode filterMode,
              ::StringW passName, bool returnBuilder, /* [CallerFilePath] */ ::StringW file, /* [CallerLineNumber] */ int32_t line);

  /// [Extension]
  /// @brief Method AddCopyPass, addr 0x6c3ab34, size 0x730, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::RenderGraphModule::IBaseRenderGraphBuilder* AddCopyPass(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* graph,
                                                                                                  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle source,
                                                                                                  ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination, ::StringW passName,
                                                                                                  bool returnBuilder, /* [CallerFilePath] */ ::StringW file, /* [CallerLineNumber] */ int32_t line);

  /// [Extension]
  /// @brief Method AddCopyPass, addr 0x6c3b264, size 0xb0, virtual false, abstract: false, final false
  static inline void AddCopyPass(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* graph, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle source,
                                 ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination, int32_t sourceSlice, int32_t destinationSlice, int32_t sourceMip, int32_t destinationMip,
                                 ::StringW passName, /* [CallerFilePath] */ ::StringW file, /* [CallerLineNumber] */ int32_t line);

  /// @brief Method BlitMaterialRenderFunc, addr 0x6c3ce38, size 0x5cc, virtual false, abstract: false, final false
  static inline void BlitMaterialRenderFunc(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitMaterialPassData* data,
                                            ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext* context);

  /// @brief Method BlitRenderFunc, addr 0x6c3bfc8, size 0x3f4, virtual false, abstract: false, final false
  static inline void BlitRenderFunc(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_BlitPassData* data, ::UnityEngine::Rendering::RenderGraphModule::UnsafeGraphContext* context);

  /// [Extension]
  /// @brief Method CanAddCopyPass, addr 0x6c3a7e8, size 0x34c, virtual false, abstract: false, final false
  static inline bool CanAddCopyPass(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* graph, ::UnityEngine::Rendering::RenderGraphModule::TextureHandle source,
                                    ::UnityEngine::Rendering::RenderGraphModule::TextureHandle destination);

  /// @brief Method CanAddCopyPassMSAA, addr 0x6c3a4d0, size 0x94, virtual false, abstract: false, final false
  static inline bool CanAddCopyPassMSAA();

  /// @brief Method CanAddCopyPassMSAA, addr 0x6c3a68c, size 0x9c, virtual false, abstract: false, final false
  static inline bool CanAddCopyPassMSAA(bool bindTextureMS);

  /// @brief Method CanAddCopyPassMSAA, addr 0x6c3a5e8, size 0xa4, virtual false, abstract: false, final false
  static inline bool CanAddCopyPassMSAA(/* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureDesc const> sourceDesc);

  /// @brief Method CopyRenderFunc, addr 0x6c3b314, size 0x88, virtual false, abstract: false, final false
  static inline void CopyRenderFunc(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils_CopyPassData* data, ::UnityEngine::Rendering::RenderGraphModule::RasterGraphContext rgContext);

  /// @brief Method IsFramebufferFetchEmulationMSAASupportedOnCurrentPlatform, addr 0x6c3a564, size 0x84, virtual false, abstract: false, final false
  static inline bool IsFramebufferFetchEmulationMSAASupportedOnCurrentPlatform();

  /// @brief Method IsFramebufferFetchEmulationSupportedOnCurrentPlatform, addr 0x6c3a728, size 0x8, virtual false, abstract: false, final false
  static inline bool IsFramebufferFetchEmulationSupportedOnCurrentPlatform();

  /// [Extension]
  /// @brief Method IsFramebufferFetchSupportedOnCurrentPlatform, addr 0x6c3a730, size 0xb8, virtual false, abstract: false, final false
  static inline bool IsFramebufferFetchSupportedOnCurrentPlatform(::UnityEngine::Rendering::RenderGraphModule::RenderGraph* graph,
                                                                  /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::RenderGraphModule::TextureHandle const> tex);

  /// @brief Method IsTextureXR, addr 0x6c3b39c, size 0x160, virtual false, abstract: false, final false
  static inline bool IsTextureXR(::by_ref<::UnityEngine::Rendering::RenderGraphModule::RenderTargetInfo> destDesc, int32_t sourceSlice, int32_t destinationSlice, int32_t numSlices, int32_t numMips);

  static inline ::UnityEngine::Vector4 getStaticF_s_BlitScaleBias();

  static inline ::UnityEngine::MaterialPropertyBlock* getStaticF_s_PropertyBlock();

  static inline void setStaticF_s_BlitScaleBias(::UnityEngine::Vector4 value);

  static inline void setStaticF_s_PropertyBlock(::UnityEngine::MaterialPropertyBlock* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderGraphUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RenderGraphUtils(RenderGraphUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RenderGraphUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RenderGraphUtils(RenderGraphUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9396 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::Util::RenderGraphUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule::Util
