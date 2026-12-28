#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRCompositionUtil.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(OVRCompositionUtil)
namespace GlobalNamespace {
struct OVRBoundary_BoundaryType;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
class Mesh;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRCompositionUtil;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRCompositionUtil*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRCompositionUtil*, "", "OVRCompositionUtil");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRCompositionUtil
class CORDL_TYPE OVRCompositionUtil : public ::System::Object {
public:
  // Declarations
  /// @brief Method BuildBoundaryMesh, addr 0x6231b44, size 0x4d8, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Mesh> BuildBoundaryMesh(::GlobalNamespace::OVRBoundary_BoundaryType boundaryType, float_t topY, float_t bottomY);

  /// @brief Method GetMaximumBoundaryDistance, addr 0x6231968, size 0x1dc, virtual false, abstract: false, final false
  static inline float_t GetMaximumBoundaryDistance(::UnityEngine::Camera* camera, ::GlobalNamespace::OVRBoundary_BoundaryType boundaryType);

  /// @brief Method GetWorldPosition, addr 0x62318cc, size 0x9c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 GetWorldPosition(::UnityEngine::Camera* camera, ::UnityEngine::Vector3 trackingSpacePosition);

  /// [Obsolete("GetWorldPosition should be invoked with an explicit camera parameter")]
  /// @brief Method GetWorldPosition, addr 0x6231890, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 GetWorldPosition(::UnityEngine::Vector3 trackingSpacePosition);

  static inline ::GlobalNamespace::OVRCompositionUtil* New_ctor();

  /// @brief Method SafeDestroy, addr 0x6231750, size 0xc8, virtual false, abstract: false, final false
  static inline void SafeDestroy(::UnityEngine::GameObject* obj);

  /// @brief Method SafeDestroy, addr 0x6231818, size 0x78, virtual false, abstract: false, final false
  static inline void SafeDestroy(::by_ref<::UnityEngine::GameObject*> obj);

  /// @brief Method .ctor, addr 0x623201c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRCompositionUtil();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRCompositionUtil", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRCompositionUtil(OVRCompositionUtil&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRCompositionUtil", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRCompositionUtil(OVRCompositionUtil const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7169 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OVRCompositionUtil) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
