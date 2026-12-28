#pragma once
// IWYU pragma private; include "UnityEngine/CameraRaycastHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(CameraRaycastHelper)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
struct Ray;
}
// Forward declare root types
namespace UnityEngine {
class CameraRaycastHelper;
}
// Write type traits
MARK_REF_T(::UnityEngine::CameraRaycastHelper*);
DEFINE_IL2CPP_CLASS(::UnityEngine::CameraRaycastHelper*, "UnityEngine", "CameraRaycastHelper");
// [NativeHeader("Runtime/Camera/Camera.h")]
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.CameraRaycastHelper
class CORDL_TYPE CameraRaycastHelper : public ::System::Object {
public:
  // Declarations
  /// [FreeFunction("CameraScripting::RaycastTry")]
  /// @brief Method RaycastTry, addr 0x6fe62f4, size 0x170, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::GameObject> RaycastTry(::UnityEngine::Camera* cam, ::UnityEngine::Ray ray, float_t distance, int32_t layerMask);

  /// [FreeFunction("CameraScripting::RaycastTry2D")]
  /// @brief Method RaycastTry2D, addr 0x6fe64c8, size 0x170, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::GameObject> RaycastTry2D(::UnityEngine::Camera* cam, ::UnityEngine::Ray ray, float_t distance, int32_t layerMask);

  /// @brief Method RaycastTry2D_Injected, addr 0x6fe6638, size 0x64, virtual false, abstract: false, final false
  static inline ::System::IntPtr RaycastTry2D_Injected(::System::IntPtr cam, ::by_ref<::UnityEngine::Ray const> ray, float_t distance, int32_t layerMask);

  /// @brief Method RaycastTry_Injected, addr 0x6fe6464, size 0x64, virtual false, abstract: false, final false
  static inline ::System::IntPtr RaycastTry_Injected(::System::IntPtr cam, ::by_ref<::UnityEngine::Ray const> ray, float_t distance, int32_t layerMask);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CameraRaycastHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CameraRaycastHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CameraRaycastHelper(CameraRaycastHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CameraRaycastHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CameraRaycastHelper(CameraRaycastHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23261 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::CameraRaycastHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
