#pragma once
// IWYU pragma private; include "UnityEngine/ModifiableContactPair.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ModifiableContactPair)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
struct ModifiableContactPatch;
}
namespace UnityEngine {
struct ModifiableContact;
}
namespace UnityEngine {
struct ModifiableMassProperties;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine {
struct ModifiableContactPair;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ModifiableContactPair);
DEFINE_IL2CPP_CLASS(::UnityEngine::ModifiableContactPair, "UnityEngine", "ModifiableContactPair");
// [NativeHeader("Modules/Physics/PhysicsCollisionGeometry.h")]
// [NativeHeader("Modules/Physics/PhysXContactModification.h")]
// Dependencies System.IntPtr, UnityEngine.Quaternion, UnityEngine.Vector3
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.ModifiableContactPair
struct CORDL_TYPE ModifiableContactPair {
public:
  // Declarations
  __declspec(property(get = get_bodyAngularVelocity)) ::UnityEngine::Vector3 bodyAngularVelocity;

  __declspec(property(get = get_bodyInstanceID)) int32_t bodyInstanceID;

  __declspec(property(get = get_bodyVelocity)) ::UnityEngine::Vector3 bodyVelocity;

  __declspec(property(get = get_colliderInstanceID)) int32_t colliderInstanceID;

  __declspec(property(get = get_contactCount)) int32_t contactCount;

  __declspec(property(get = get_massProperties, put = set_massProperties)) ::UnityEngine::ModifiableMassProperties massProperties;

  __declspec(property(get = get_otherBodyAngularVelocity)) ::UnityEngine::Vector3 otherBodyAngularVelocity;

  __declspec(property(get = get_otherBodyInstanceID)) int32_t otherBodyInstanceID;

  __declspec(property(get = get_otherBodyVelocity)) ::UnityEngine::Vector3 otherBodyVelocity;

  __declspec(property(get = get_otherColliderInstanceID)) int32_t otherColliderInstanceID;

  /// [FreeFunction("Physics::PhysXContactModificationExtension::GetActorAngularVelocity", true)]
  /// @brief Method GetActorAngularVelocity, addr 0x70207a0, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 GetActorAngularVelocity(::System::IntPtr actorPtr);

  /// @brief Method GetActorAngularVelocity_Injected, addr 0x70207fc, size 0x44, virtual false, abstract: false, final false
  static inline void GetActorAngularVelocity_Injected(::System::IntPtr actorPtr, ::by_ref<::UnityEngine::Vector3> ret);

  /// [FreeFunction("Physics::PhysXContactModificationExtension::GetActorLinearVelocity", true)]
  /// @brief Method GetActorLinearVelocity, addr 0x7020700, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 GetActorLinearVelocity(::System::IntPtr actorPtr);

  /// @brief Method GetActorLinearVelocity_Injected, addr 0x702075c, size 0x44, virtual false, abstract: false, final false
  static inline void GetActorLinearVelocity_Injected(::System::IntPtr actorPtr, ::by_ref<::UnityEngine::Vector3> ret);

  /// @brief Method GetBounciness, addr 0x7020b6c, size 0x20, virtual false, abstract: false, final false
  inline float_t GetBounciness(int32_t i);

  /// @brief Method GetContact, addr 0x7020a08, size 0x10, virtual false, abstract: false, final false
  inline ::UnityEngine::ModifiableContact* GetContact(int32_t index);

  /// @brief Method GetContactPatch, addr 0x702098c, size 0x18, virtual false, abstract: false, final false
  inline ::UnityEngine::ModifiableContactPatch* GetContactPatch();

  /// @brief Method GetDynamicFriction, addr 0x7020c44, size 0x20, virtual false, abstract: false, final false
  inline float_t GetDynamicFriction(int32_t i);

  /// @brief Method GetFaceIndex, addr 0x7020d24, size 0x90, virtual false, abstract: false, final false
  inline uint32_t GetFaceIndex(int32_t i);

  /// @brief Method GetMaxImpulse, addr 0x7020cb0, size 0x20, virtual false, abstract: false, final false
  inline float_t GetMaxImpulse(int32_t i);

  /// @brief Method GetNormal, addr 0x7020a3c, size 0x24, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetNormal(int32_t i);

  /// @brief Method GetPoint, addr 0x70209e4, size 0x24, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetPoint(int32_t i);

  /// @brief Method GetSeparation, addr 0x7020ab4, size 0x20, virtual false, abstract: false, final false
  inline float_t GetSeparation(int32_t i);

  /// @brief Method GetStaticFriction, addr 0x7020bd8, size 0x20, virtual false, abstract: false, final false
  inline float_t GetStaticFriction(int32_t i);

  /// @brief Method GetTargetVelocity, addr 0x7020af4, size 0x24, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetTargetVelocity(int32_t i);

  /// @brief Method IgnoreContact, addr 0x7020d1c, size 0x8, virtual false, abstract: false, final false
  inline void IgnoreContact(int32_t i);

  /// [FreeFunction("Physics::PhysXContactModificationExtension::ResolveActorToInstanceID", true)]
  /// @brief Method ResolveActorToInstanceID, addr 0x70206c4, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t ResolveActorToInstanceID(::System::IntPtr actorPtr);

  /// [FreeFunction("Physics::PhysXContactModificationExtension::ResolveShapeToInstanceID", true)]
  /// @brief Method ResolveShapeToInstanceID, addr 0x7020688, size 0x3c, virtual false, abstract: false, final false
  static inline int32_t ResolveShapeToInstanceID(::System::IntPtr shapePtr);

  /// @brief Method SetBounciness, addr 0x7020b8c, size 0x4c, virtual false, abstract: false, final false
  inline void SetBounciness(int32_t i, float_t bounciness);

  /// @brief Method SetDynamicFriction, addr 0x7020c64, size 0x4c, virtual false, abstract: false, final false
  inline void SetDynamicFriction(int32_t i, float_t dynamicFriction);

  /// @brief Method SetMaxImpulse, addr 0x7020cd0, size 0x4c, virtual false, abstract: false, final false
  inline void SetMaxImpulse(int32_t i, float_t value);

  /// @brief Method SetNormal, addr 0x7020a60, size 0x54, virtual false, abstract: false, final false
  inline void SetNormal(int32_t i, ::UnityEngine::Vector3 normal);

  /// @brief Method SetPoint, addr 0x7020a18, size 0x24, virtual false, abstract: false, final false
  inline void SetPoint(int32_t i, ::UnityEngine::Vector3 v);

  /// @brief Method SetSeparation, addr 0x7020ad4, size 0x20, virtual false, abstract: false, final false
  inline void SetSeparation(int32_t i, float_t separation);

  /// @brief Method SetStaticFriction, addr 0x7020bf8, size 0x4c, virtual false, abstract: false, final false
  inline void SetStaticFriction(int32_t i, float_t staticFriction);

  /// @brief Method SetTargetVelocity, addr 0x7020b18, size 0x54, virtual false, abstract: false, final false
  inline void SetTargetVelocity(int32_t i, ::UnityEngine::Vector3 velocity);

  /// [FreeFunction("Physics::PhysXGeometryExtension::TranslateTriangleIndex", true)]
  /// @brief Method TranslateTriangleIndex, addr 0x7020644, size 0x44, virtual false, abstract: false, final false
  static inline uint32_t TranslateTriangleIndex(::System::IntPtr shapePtr, uint32_t rawIndex);

  /// @brief Method get_bodyAngularVelocity, addr 0x7020938, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_bodyAngularVelocity();

  /// @brief Method get_bodyInstanceID, addr 0x70208b8, size 0x3c, virtual false, abstract: false, final false
  inline int32_t get_bodyInstanceID();

  /// @brief Method get_bodyVelocity, addr 0x7020930, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_bodyVelocity();

  /// @brief Method get_colliderInstanceID, addr 0x7020840, size 0x3c, virtual false, abstract: false, final false
  inline int32_t get_colliderInstanceID();

  /// @brief Method get_contactCount, addr 0x7020950, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_contactCount();

  /// @brief Method get_massProperties, addr 0x7020958, size 0x34, virtual false, abstract: false, final false
  inline ::UnityEngine::ModifiableMassProperties get_massProperties();

  /// @brief Method get_otherBodyAngularVelocity, addr 0x7020948, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_otherBodyAngularVelocity();

  /// @brief Method get_otherBodyInstanceID, addr 0x70208f4, size 0x3c, virtual false, abstract: false, final false
  inline int32_t get_otherBodyInstanceID();

  /// @brief Method get_otherBodyVelocity, addr 0x7020940, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_otherBodyVelocity();

  /// @brief Method get_otherColliderInstanceID, addr 0x702087c, size 0x3c, virtual false, abstract: false, final false
  inline int32_t get_otherColliderInstanceID();

  /// @brief Method set_massProperties, addr 0x70209a4, size 0x40, virtual false, abstract: false, final false
  inline void set_massProperties(::UnityEngine::ModifiableMassProperties value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr ModifiableContactPair();

  // Ctor Parameters [CppParam { name: "actor", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "otherActor", ty: "::System::IntPtr", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "shape", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "otherShape", ty: "::System::IntPtr",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "rotation", ty: "::UnityEngine::Quaternion", modifiers: "", def_value: None, comment: None }, CppParam { name: "position", ty:
  // "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "otherRotation", ty: "::UnityEngine::Quaternion", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "otherPosition", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "numContacts", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "contacts", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }]
  constexpr ModifiableContactPair(::System::IntPtr actor, ::System::IntPtr otherActor, ::System::IntPtr shape, ::System::IntPtr otherShape, ::UnityEngine::Quaternion rotation,
                                  ::UnityEngine::Vector3 position, ::UnityEngine::Quaternion otherRotation, ::UnityEngine::Vector3 otherPosition, int32_t numContacts,
                                  ::System::IntPtr contacts) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19095 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x68 };

  /// @brief Field actor, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr actor;

  /// @brief Field otherActor, offset: 0x8, size: 0x8, def value: None
  ::System::IntPtr otherActor;

  /// @brief Field shape, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr shape;

  /// @brief Field otherShape, offset: 0x18, size: 0x8, def value: None
  ::System::IntPtr otherShape;

  /// @brief Field rotation, offset: 0x20, size: 0x10, def value: None
  ::UnityEngine::Quaternion rotation;

  /// @brief Field position, offset: 0x30, size: 0xc, def value: None
  ::UnityEngine::Vector3 position;

  /// @brief Field otherRotation, offset: 0x3c, size: 0x10, def value: None
  ::UnityEngine::Quaternion otherRotation;

  /// @brief Field otherPosition, offset: 0x4c, size: 0xc, def value: None
  ::UnityEngine::Vector3 otherPosition;

  /// @brief Field numContacts, offset: 0x58, size: 0x4, def value: None
  int32_t numContacts;

  /// @brief Field contacts, offset: 0x60, size: 0x8, def value: None
  ::System::IntPtr contacts;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ModifiableContactPair, actor) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ModifiableContactPair, otherActor) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ModifiableContactPair, shape) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ModifiableContactPair, otherShape) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ModifiableContactPair, rotation) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ModifiableContactPair, position) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ModifiableContactPair, otherRotation) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ModifiableContactPair, otherPosition) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ModifiableContactPair, numContacts) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ModifiableContactPair, contacts) == 0x60, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ModifiableContactPair) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
