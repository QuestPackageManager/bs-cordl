#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/GPUDrivenCallbacks.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(GPUDrivenCallbacks)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::Rendering {
class GPUDrivenLODGroupDataCallback;
}
namespace UnityEngine::Rendering {
class GPUDrivenLODGroupDataNativeCallback;
}
namespace UnityEngine::Rendering {
struct GPUDrivenLODGroupDataNative;
}
namespace UnityEngine::Rendering {
class GPUDrivenRendererDataCallback;
}
namespace UnityEngine::Rendering {
class GPUDrivenRendererDataNativeCallback;
}
namespace UnityEngine::Rendering {
struct GPUDrivenRendererGroupDataNative;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
class Mesh;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class GPUDrivenCallbacks;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::GPUDrivenCallbacks*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::GPUDrivenCallbacks*, "UnityEngine.Rendering", "GPUDrivenCallbacks");
// [RequiredByNativeCode]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.GPUDrivenCallbacks
class CORDL_TYPE GPUDrivenCallbacks : public ::System::Object {
public:
  // Declarations
  /// [RequiredByNativeCode(GenerateProxy = true)]
  /// @brief Method InvokeGPUDrivenLODGroupDataNativeCallback, addr 0x6fae0f8, size 0x20, virtual false, abstract: false, final false
  static inline void InvokeGPUDrivenLODGroupDataNativeCallback(::UnityEngine::Rendering::GPUDrivenLODGroupDataNativeCallback* callback,
                                                               /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::GPUDrivenLODGroupDataNative const> lodGroupDataNative,
                                                               ::UnityEngine::Rendering::GPUDrivenLODGroupDataCallback* target);

  /// [RequiredByNativeCode(GenerateProxy = true)]
  /// @brief Method InvokeGPUDrivenRendererDataNativeCallback, addr 0x6fae118, size 0x20, virtual false, abstract: false, final false
  static inline void InvokeGPUDrivenRendererDataNativeCallback(::UnityEngine::Rendering::GPUDrivenRendererDataNativeCallback* callback,
                                                               /* [IsReadOnly] */ ::by_ref<::UnityEngine::Rendering::GPUDrivenRendererGroupDataNative const> rendererDataNative,
                                                               ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Mesh>>* meshes,
                                                               ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Material>>* materials,
                                                               ::UnityEngine::Rendering::GPUDrivenRendererDataCallback* target);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GPUDrivenCallbacks();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GPUDrivenCallbacks", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GPUDrivenCallbacks(GPUDrivenCallbacks&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GPUDrivenCallbacks", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GPUDrivenCallbacks(GPUDrivenCallbacks const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10489 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::GPUDrivenCallbacks) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
