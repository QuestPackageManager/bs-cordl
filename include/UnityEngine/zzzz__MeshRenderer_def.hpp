#pragma once
// IWYU pragma private; include "UnityEngine/MeshRenderer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Renderer_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(MeshRenderer)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
class Mesh;
}
// Forward declare root types
namespace UnityEngine {
class MeshRenderer;
}
// Write type traits
MARK_REF_T(::UnityEngine::MeshRenderer*);
DEFINE_IL2CPP_CLASS(::UnityEngine::MeshRenderer*, "UnityEngine", "MeshRenderer");
// [NativeHeader("Runtime/Graphics/Mesh/MeshRenderer.h")]
// Dependencies UnityEngine.Renderer
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.MeshRenderer
class CORDL_TYPE MeshRenderer : public ::UnityEngine::Renderer {
public:
  // Declarations
  __declspec(property(get = get_additionalVertexStreams, put = set_additionalVertexStreams)) ::UnityW<::UnityEngine::Mesh> additionalVertexStreams;

  __declspec(property(get = get_enlightenVertexStream, put = set_enlightenVertexStream)) ::UnityW<::UnityEngine::Mesh> enlightenVertexStream;

  __declspec(property(get = get_subMeshStartIndex)) int32_t subMeshStartIndex;

  /// [RequiredByNativeCode]
  /// @brief Method DontStripMeshRenderer, addr 0x6f20ff4, size 0x4, virtual false, abstract: false, final false
  inline void DontStripMeshRenderer();

  /// @brief Method GetShaderUserValue, addr 0x6f21768, size 0x4, virtual false, abstract: false, final false
  inline uint32_t GetShaderUserValue();

  /// [FreeFunction(Name = "MeshRendererScripting::GetShaderUserValue", HasExplicitThis = true)]
  /// @brief Method Internal_GetShaderUserValueUInt, addr 0x6f216ac, size 0x80, virtual false, abstract: false, final false
  inline uint32_t Internal_GetShaderUserValueUInt();

  /// @brief Method Internal_GetShaderUserValueUInt_Injected, addr 0x6f2172c, size 0x3c, virtual false, abstract: false, final false
  static inline uint32_t Internal_GetShaderUserValueUInt_Injected(::System::IntPtr _unity_self);

  /// [FreeFunction(Name = "MeshRendererScripting::SetShaderUserValue", HasExplicitThis = true)]
  /// @brief Method Internal_SetShaderUserValueUInt, addr 0x6f215d4, size 0x90, virtual false, abstract: false, final false
  inline void Internal_SetShaderUserValueUInt(uint32_t v);

  /// @brief Method Internal_SetShaderUserValueUInt_Injected, addr 0x6f21664, size 0x44, virtual false, abstract: false, final false
  static inline void Internal_SetShaderUserValueUInt_Injected(::System::IntPtr _unity_self, uint32_t v);

  static inline ::UnityEngine::MeshRenderer* New_ctor();

  /// @brief Method SetShaderUserValue, addr 0x6f216a8, size 0x4, virtual false, abstract: false, final false
  inline void SetShaderUserValue(uint32_t v);

  /// @brief Method .ctor, addr 0x6f2176c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_additionalVertexStreams, addr 0x6f20ff8, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Mesh> get_additionalVertexStreams();

  /// @brief Method get_additionalVertexStreams_Injected, addr 0x6f21148, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_additionalVertexStreams_Injected(::System::IntPtr _unity_self);

  /// @brief Method get_enlightenVertexStream, addr 0x6f21288, size 0x150, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Mesh> get_enlightenVertexStream();

  /// @brief Method get_enlightenVertexStream_Injected, addr 0x6f213d8, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_enlightenVertexStream_Injected(::System::IntPtr _unity_self);

  /// [NativeName("GetSubMeshStartIndex")]
  /// @brief Method get_subMeshStartIndex, addr 0x6f21518, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_subMeshStartIndex();

  /// @brief Method get_subMeshStartIndex_Injected, addr 0x6f21598, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t get_subMeshStartIndex_Injected(::System::IntPtr _unity_self);

  /// @brief Method set_additionalVertexStreams, addr 0x6f21184, size 0xc0, virtual false, abstract: false, final false
  inline void set_additionalVertexStreams(::UnityEngine::Mesh* value);

  /// @brief Method set_additionalVertexStreams_Injected, addr 0x6f21244, size 0x44, virtual false, abstract: false, final false
  static inline void set_additionalVertexStreams_Injected(::System::IntPtr _unity_self, ::System::IntPtr value);

  /// @brief Method set_enlightenVertexStream, addr 0x6f21414, size 0xc0, virtual false, abstract: false, final false
  inline void set_enlightenVertexStream(::UnityEngine::Mesh* value);

  /// @brief Method set_enlightenVertexStream_Injected, addr 0x6f214d4, size 0x44, virtual false, abstract: false, final false
  static inline void set_enlightenVertexStream_Injected(::System::IntPtr _unity_self, ::System::IntPtr value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MeshRenderer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MeshRenderer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MeshRenderer(MeshRenderer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MeshRenderer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MeshRenderer(MeshRenderer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9799 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::MeshRenderer) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
