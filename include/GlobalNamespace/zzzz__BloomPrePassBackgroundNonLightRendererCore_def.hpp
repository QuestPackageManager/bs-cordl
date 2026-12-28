#pragma once
// IWYU pragma private; include "GlobalNamespace/BloomPrePassBackgroundNonLightRendererCore.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__BloomPrePassNonLightPass_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BloomPrePassBackgroundNonLightRendererCore)
namespace GlobalNamespace {
class TimeHelper;
}
namespace UnityEngine::Rendering {
class CommandBuffer;
}
namespace UnityEngine::Rendering {
class RTHandle;
}
namespace UnityEngine {
class MaterialPropertyBlock;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
struct Matrix4x4;
}
namespace UnityEngine {
class Renderer;
}
// Forward declare root types
namespace GlobalNamespace {
class BloomPrePassBackgroundNonLightRendererCore;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore*, "", "BloomPrePassBackgroundNonLightRendererCore");
// [ExecuteAlways]
// Dependencies BloomPrePassNonLightPass
namespace GlobalNamespace {
// Is value type: false
// CS Name: BloomPrePassBackgroundNonLightRendererCore
class CORDL_TYPE BloomPrePassBackgroundNonLightRendererCore : public ::GlobalNamespace::BloomPrePassNonLightPass {
public:
  // Declarations
  /// @brief Field _customMaterial, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__customMaterial, put = __cordl_internal_set__customMaterial)) ::UnityW<::UnityEngine::Material> _customMaterial;

  /// @brief Field _customPropertyBlock, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__customPropertyBlock, put = __cordl_internal_set__customPropertyBlock)) ::UnityEngine::MaterialPropertyBlock* _customPropertyBlock;

  /// @brief Field _keepDefaultRendering, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__keepDefaultRendering, put = __cordl_internal_set__keepDefaultRendering)) bool _keepDefaultRendering;

  /// @brief Field _materialPropertyBlock, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__materialPropertyBlock, put = setStaticF__materialPropertyBlock)) ::UnityEngine::MaterialPropertyBlock* _materialPropertyBlock;

  /// @brief Field _timeHelper, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__timeHelper, put = __cordl_internal_set__timeHelper)) ::UnityW<::GlobalNamespace::TimeHelper> _timeHelper;

  /// @brief Field _useCustomMaterial, offset 0x31, size 0x1
  __declspec(property(get = __cordl_internal_get__useCustomMaterial, put = __cordl_internal_set__useCustomMaterial)) bool _useCustomMaterial;

  /// @brief Field _useCustomPropertyBlock, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get__useCustomPropertyBlock, put = __cordl_internal_set__useCustomPropertyBlock)) bool _useCustomPropertyBlock;

  /// @brief Field _worldSpaceCameraPosID, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__worldSpaceCameraPosID, put = setStaticF__worldSpaceCameraPosID)) int32_t _worldSpaceCameraPosID;

  __declspec(property(get = get_customMaterial)) ::UnityW<::UnityEngine::Material> customMaterial;

  __declspec(property(get = get_renderer)) ::UnityW<::UnityEngine::Renderer> renderer;

  __declspec(property(get = get_useCustomMaterial)) bool useCustomMaterial;

  /// @brief Method Awake, addr 0x5c94e28, size 0xc, virtual true, abstract: false, final false
  inline void Awake();

  /// @brief Method InitIfNeeded, addr 0x5c94f50, size 0xc4, virtual true, abstract: false, final false
  inline void InitIfNeeded();

  static inline ::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore* New_ctor();

  /// @brief Method Render, addr 0x5c9515c, size 0x2b8, virtual true, abstract: false, final false
  inline void Render(::UnityEngine::Rendering::CommandBuffer* cmd, ::UnityEngine::Rendering::RTHandle* dest, ::UnityEngine::Matrix4x4 viewMatrix, ::UnityEngine::Matrix4x4 projectionMatrix);

  /// @brief Method SetCustomPropertyBlock, addr 0x5c9507c, size 0xe0, virtual false, abstract: false, final false
  inline void SetCustomPropertyBlock(::UnityEngine::MaterialPropertyBlock* bloomPropertyBlock);

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get__customMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get__customMaterial();

  constexpr ::UnityEngine::MaterialPropertyBlock* const& __cordl_internal_get__customPropertyBlock() const;

  constexpr ::UnityEngine::MaterialPropertyBlock*& __cordl_internal_get__customPropertyBlock();

  constexpr bool const& __cordl_internal_get__keepDefaultRendering() const;

  constexpr bool& __cordl_internal_get__keepDefaultRendering();

  constexpr ::UnityW<::GlobalNamespace::TimeHelper> const& __cordl_internal_get__timeHelper() const;

  constexpr ::UnityW<::GlobalNamespace::TimeHelper>& __cordl_internal_get__timeHelper();

  constexpr bool const& __cordl_internal_get__useCustomMaterial() const;

  constexpr bool& __cordl_internal_get__useCustomMaterial();

  constexpr bool const& __cordl_internal_get__useCustomPropertyBlock() const;

  constexpr bool& __cordl_internal_get__useCustomPropertyBlock();

  constexpr void __cordl_internal_set__customMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set__customPropertyBlock(::UnityEngine::MaterialPropertyBlock* value);

  constexpr void __cordl_internal_set__keepDefaultRendering(bool value);

  constexpr void __cordl_internal_set__timeHelper(::UnityW<::GlobalNamespace::TimeHelper> value);

  constexpr void __cordl_internal_set__useCustomMaterial(bool value);

  constexpr void __cordl_internal_set__useCustomPropertyBlock(bool value);

  /// @brief Method .ctor, addr 0x5c93fdc, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::MaterialPropertyBlock* getStaticF__materialPropertyBlock();

  static inline int32_t getStaticF__worldSpaceCameraPosID();

  /// @brief Method get_customMaterial, addr 0x5c95074, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Material> get_customMaterial();

  /// @brief Method get_renderer, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::UnityW<::UnityEngine::Renderer> get_renderer();

  /// @brief Method get_useCustomMaterial, addr 0x5c9506c, size 0x8, virtual false, abstract: false, final false
  inline bool get_useCustomMaterial();

  static inline void setStaticF__materialPropertyBlock(::UnityEngine::MaterialPropertyBlock* value);

  static inline void setStaticF__worldSpaceCameraPosID(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BloomPrePassBackgroundNonLightRendererCore();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BloomPrePassBackgroundNonLightRendererCore", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BloomPrePassBackgroundNonLightRendererCore(BloomPrePassBackgroundNonLightRendererCore&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BloomPrePassBackgroundNonLightRendererCore", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BloomPrePassBackgroundNonLightRendererCore(BloomPrePassBackgroundNonLightRendererCore const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19843 };

  /// [Inject]
  /// @brief Field _timeHelper, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TimeHelper> ____timeHelper;

  /// [SerializeField]
  /// @brief Field _keepDefaultRendering, offset: 0x30, size: 0x1, def value: None
  bool ____keepDefaultRendering;

  /// [SerializeField]
  /// @brief Field _useCustomMaterial, offset: 0x31, size: 0x1, def value: None
  bool ____useCustomMaterial;

  /// [SerializeField]
  /// [DrawIf("_useCustomMaterial", true, (DrawIfAttribute::DisablingType)1)]
  /// [NullAllowed((NullAllowedContext)0)]
  /// @brief Field _customMaterial, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ____customMaterial;

  /// [SerializeField]
  /// @brief Field _useCustomPropertyBlock, offset: 0x40, size: 0x1, def value: None
  bool ____useCustomPropertyBlock;

  /// @brief Field _customPropertyBlock, offset: 0x48, size: 0x8, def value: None
  ::UnityEngine::MaterialPropertyBlock* ____customPropertyBlock;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore, ____timeHelper) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore, ____keepDefaultRendering) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore, ____useCustomMaterial) == 0x31, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore, ____customMaterial) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore, ____useCustomPropertyBlock) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore, ____customPropertyBlock) == 0x48, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BloomPrePassBackgroundNonLightRendererCore) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
