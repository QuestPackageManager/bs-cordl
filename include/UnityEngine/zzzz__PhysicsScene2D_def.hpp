#pragma once
// IWYU pragma private; include "UnityEngine/PhysicsScene2D.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PhysicsScene2D)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::Bindings {
struct BlittableListWrapper;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine {
struct ContactFilter2D;
}
namespace UnityEngine {
struct Ray;
}
namespace UnityEngine {
struct RaycastHit2D;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine {
struct PhysicsScene2D;
}
// Write type traits
MARK_VAL_T(::UnityEngine::PhysicsScene2D);
DEFINE_IL2CPP_CLASS(::UnityEngine::PhysicsScene2D, "UnityEngine", "PhysicsScene2D");
// [NativeHeader("Modules/Physics2D/Public/PhysicsSceneHandle2D.h")]
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.PhysicsScene2D
struct CORDL_TYPE PhysicsScene2D {
public:
  // Declarations
  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::PhysicsScene2D>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::PhysicsScene2D>*();

  /// @brief Method Equals, addr 0x6ff4c14, size 0x7c, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* other);

  /// @brief Method Equals, addr 0x6ff4c90, size 0x10, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::PhysicsScene2D other);

  /// @brief Method GetHashCode, addr 0x6ff4c0c, size 0x8, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method GetRayIntersection, addr 0x6ff5478, size 0x4c, virtual false, abstract: false, final false
  inline ::UnityEngine::RaycastHit2D GetRayIntersection(::UnityEngine::Ray ray, float_t distance, /* [DefaultValue("Physics2D.DefaultRaycastLayers")] */ int32_t layerMask);

  /// @brief Method GetRayIntersection, addr 0x6ff5560, size 0x1c, virtual false, abstract: false, final false
  inline int32_t GetRayIntersection(::UnityEngine::Ray ray, float_t distance, ::ArrayW<::UnityEngine::RaycastHit2D> results, /* [DefaultValue("Physics2D.DefaultRaycastLayers")] */ int32_t layerMask);

  /// [StaticAccessor("PhysicsQuery2D", (UnityEngine.Bindings.StaticAccessorType)2)]
  /// [NativeMethod("GetRayIntersectionArray_Binding")]
  /// @brief Method GetRayIntersectionArray_Internal, addr 0x6ff557c, size 0x120, virtual false, abstract: false, final false
  static inline int32_t GetRayIntersectionArray_Internal(::UnityEngine::PhysicsScene2D physicsScene, ::UnityEngine::Vector3 origin, ::UnityEngine::Vector3 direction, float_t distance,
                                                         int32_t layerMask, /* [NotNull] */ ::ArrayW<::UnityEngine::RaycastHit2D> results);

  /// @brief Method GetRayIntersectionArray_Internal_Injected, addr 0x6ff5718, size 0x7c, virtual false, abstract: false, final false
  static inline int32_t GetRayIntersectionArray_Internal_Injected(::by_ref<::UnityEngine::PhysicsScene2D const> physicsScene, ::by_ref<::UnityEngine::Vector3 const> origin,
                                                                  ::by_ref<::UnityEngine::Vector3 const> direction, float_t distance, int32_t layerMask,
                                                                  ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> results);

  /// [NativeMethod("GetRayIntersection_Binding")]
  /// [StaticAccessor("PhysicsQuery2D", (UnityEngine.Bindings.StaticAccessorType)2)]
  /// @brief Method GetRayIntersection_Internal, addr 0x6ff54c4, size 0x9c, virtual false, abstract: false, final false
  static inline ::UnityEngine::RaycastHit2D GetRayIntersection_Internal(::UnityEngine::PhysicsScene2D physicsScene, ::UnityEngine::Vector3 origin, ::UnityEngine::Vector3 direction, float_t distance,
                                                                        int32_t layerMask);

  /// @brief Method GetRayIntersection_Internal_Injected, addr 0x6ff569c, size 0x7c, virtual false, abstract: false, final false
  static inline void GetRayIntersection_Internal_Injected(::by_ref<::UnityEngine::PhysicsScene2D const> physicsScene, ::by_ref<::UnityEngine::Vector3 const> origin,
                                                          ::by_ref<::UnityEngine::Vector3 const> direction, float_t distance, int32_t layerMask, ::by_ref<::UnityEngine::RaycastHit2D> ret);

  /// @brief Method Raycast, addr 0x6ff4f48, size 0x4c, virtual false, abstract: false, final false
  inline ::UnityEngine::RaycastHit2D Raycast(::UnityEngine::Vector2 origin, ::UnityEngine::Vector2 direction, float_t distance, ::UnityEngine::ContactFilter2D contactFilter);

  /// @brief Method Raycast, addr 0x6ff4ca0, size 0x110, virtual false, abstract: false, final false
  inline ::UnityEngine::RaycastHit2D Raycast(::UnityEngine::Vector2 origin, ::UnityEngine::Vector2 direction, float_t distance,
                                             /* [DefaultValue("Physics2D.DefaultRaycastLayers")] */ int32_t layerMask);

  /// @brief Method Raycast, addr 0x6ff4f94, size 0x30, virtual false, abstract: false, final false
  inline int32_t Raycast(::UnityEngine::Vector2 origin, ::UnityEngine::Vector2 direction, float_t distance, ::UnityEngine::ContactFilter2D contactFilter,
                         ::ArrayW<::UnityEngine::RaycastHit2D> results);

  /// @brief Method Raycast, addr 0x6ff50dc, size 0x30, virtual false, abstract: false, final false
  inline int32_t Raycast(::UnityEngine::Vector2 origin, ::UnityEngine::Vector2 direction, float_t distance, ::UnityEngine::ContactFilter2D contactFilter,
                         ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>* results);

  /// [NativeMethod("RaycastArray_Binding")]
  /// [StaticAccessor("PhysicsQuery2D", (UnityEngine.Bindings.StaticAccessorType)2)]
  /// @brief Method RaycastArray_Internal, addr 0x6ff4fc4, size 0x118, virtual false, abstract: false, final false
  static inline int32_t RaycastArray_Internal(::UnityEngine::PhysicsScene2D physicsScene, ::UnityEngine::Vector2 origin, ::UnityEngine::Vector2 direction, float_t distance,
                                              ::UnityEngine::ContactFilter2D contactFilter, /* [NotNull] */ ::ArrayW<::UnityEngine::RaycastHit2D> results);

  /// @brief Method RaycastArray_Internal_Injected, addr 0x6ff5380, size 0x7c, virtual false, abstract: false, final false
  static inline int32_t RaycastArray_Internal_Injected(::by_ref<::UnityEngine::PhysicsScene2D const> physicsScene, ::by_ref<::UnityEngine::Vector2 const> origin,
                                                       ::by_ref<::UnityEngine::Vector2 const> direction, float_t distance, ::by_ref<::UnityEngine::ContactFilter2D const> contactFilter,
                                                       ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> results);

  /// [StaticAccessor("PhysicsQuery2D", (UnityEngine.Bindings.StaticAccessorType)2)]
  /// [NativeMethod("RaycastList_Binding")]
  /// @brief Method RaycastList_Internal, addr 0x6ff510c, size 0x1f8, virtual false, abstract: false, final false
  static inline int32_t RaycastList_Internal(::UnityEngine::PhysicsScene2D physicsScene, ::UnityEngine::Vector2 origin, ::UnityEngine::Vector2 direction, float_t distance,
                                             ::UnityEngine::ContactFilter2D contactFilter, /* [NotNull] */ ::System::Collections::Generic::List_1<::UnityEngine::RaycastHit2D>* results);

  /// @brief Method RaycastList_Internal_Injected, addr 0x6ff53fc, size 0x7c, virtual false, abstract: false, final false
  static inline int32_t RaycastList_Internal_Injected(::by_ref<::UnityEngine::PhysicsScene2D const> physicsScene, ::by_ref<::UnityEngine::Vector2 const> origin,
                                                      ::by_ref<::UnityEngine::Vector2 const> direction, float_t distance, ::by_ref<::UnityEngine::ContactFilter2D const> contactFilter,
                                                      ::by_ref<::UnityEngine::Bindings::BlittableListWrapper> results);

  /// [StaticAccessor("PhysicsQuery2D", (UnityEngine.Bindings.StaticAccessorType)2)]
  /// [NativeMethod("Raycast_Binding")]
  /// @brief Method Raycast_Internal, addr 0x6ff4eb4, size 0x94, virtual false, abstract: false, final false
  static inline ::UnityEngine::RaycastHit2D Raycast_Internal(::UnityEngine::PhysicsScene2D physicsScene, ::UnityEngine::Vector2 origin, ::UnityEngine::Vector2 direction, float_t distance,
                                                             ::UnityEngine::ContactFilter2D contactFilter);

  /// @brief Method Raycast_Internal_Injected, addr 0x6ff5304, size 0x7c, virtual false, abstract: false, final false
  static inline void Raycast_Internal_Injected(::by_ref<::UnityEngine::PhysicsScene2D const> physicsScene, ::by_ref<::UnityEngine::Vector2 const> origin,
                                               ::by_ref<::UnityEngine::Vector2 const> direction, float_t distance, ::by_ref<::UnityEngine::ContactFilter2D const> contactFilter,
                                               ::by_ref<::UnityEngine::RaycastHit2D> ret);

  /// @brief Method ToString, addr 0x6ff4b74, size 0x98, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::PhysicsScene2D>"
  constexpr ::System::IEquatable_1<::UnityEngine::PhysicsScene2D>* i___System__IEquatable_1___UnityEngine__PhysicsScene2D_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr PhysicsScene2D();

  // Ctor Parameters [CppParam { name: "m_Handle", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr PhysicsScene2D(int32_t m_Handle) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21473 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field m_Handle, offset: 0x0, size: 0x4, def value: None
  int32_t m_Handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::PhysicsScene2D, m_Handle) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::PhysicsScene2D) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
