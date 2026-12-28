#pragma once
// IWYU pragma private; include "UnityEngine/ContactPair.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "UnityEngine/zzzz__CollisionPairEventFlags_def.hpp"
#include "UnityEngine/zzzz__CollisionPairFlags_def.hpp"
#include "UnityEngine/zzzz__EntityId_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ContactPair)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace Unity::Collections {
template <typename T> struct NativeArray_1;
}
namespace UnityEngine {
class Collider;
}
namespace UnityEngine {
struct ContactPairPoint;
}
namespace UnityEngine {
struct ContactPoint;
}
namespace UnityEngine {
struct EntityId;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine {
struct ContactPair;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ContactPair);
DEFINE_IL2CPP_CLASS(::UnityEngine::ContactPair, "UnityEngine", "ContactPair");
// [UsedByNativeCode]
// [IsReadOnly]
// Dependencies System.IntPtr, UnityEngine.CollisionPairEventFlags, UnityEngine.CollisionPairFlags, UnityEngine.EntityId, UnityEngine.Vector3
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.ContactPair
struct CORDL_TYPE ContactPair {
public:
  // Declarations
  /// @brief [Obsolete("Please use ContactPair.collider instead. (UnityUpgradable) -> collider", false)]
  __declspec(property(get = get_Collider)) ::UnityW<::UnityEngine::Collider> Collider;

  /// @brief [Obsolete("Please use ContactPair.colliderInstanceID instead. (UnityUpgradable) -> colliderInstanceID", false)]
  __declspec(property(get = get_ColliderInstanceID)) int32_t ColliderInstanceID;

  /// @brief [Obsolete("Please use ContactPair.contactCount instead. (UnityUpgradable) -> contactCount", false)]
  __declspec(property(get = get_ContactCount)) int32_t ContactCount;

  /// @brief [Obsolete("Please use ContactPair.impulseSum instead. (UnityUpgradable) -> impulseSum", false)]
  __declspec(property(get = get_ImpulseSum)) ::UnityEngine::Vector3 ImpulseSum;

  /// @brief [Obsolete("Please use ContactPair.isCollisionEnter instead. (UnityUpgradable) -> isCollisionEnter", false)]
  __declspec(property(get = get_IsCollisionEnter)) bool IsCollisionEnter;

  /// @brief [Obsolete("Please use ContactPair.isCollisionExit instead. (UnityUpgradable) -> isCollisionExit", false)]
  __declspec(property(get = get_IsCollisionExit)) bool IsCollisionExit;

  /// @brief [Obsolete("Please use ContactPair.isCollisionStay instead. (UnityUpgradable) -> isCollisionStay", false)]
  __declspec(property(get = get_IsCollisionStay)) bool IsCollisionStay;

  /// @brief [Obsolete("Please use ContactPair.otherCollider instead. (UnityUpgradable) -> otherCollider", false)]
  __declspec(property(get = get_OtherCollider)) ::UnityW<::UnityEngine::Collider> OtherCollider;

  /// @brief [Obsolete("Please use ContactPair.otherColliderInstanceID instead. (UnityUpgradable) -> otherColliderInstanceID", false)]
  __declspec(property(get = get_OtherColliderInstanceID)) int32_t OtherColliderInstanceID;

  __declspec(property(get = get_collider)) ::UnityW<::UnityEngine::Collider> collider;

  __declspec(property(get = get_colliderEntityId)) ::UnityEngine::EntityId colliderEntityId;

  /// @brief [Obsolete("colliderInstanceID is deprecated, use colliderEntityId instead.", false)]
  __declspec(property(get = get_colliderInstanceID)) int32_t colliderInstanceID;

  __declspec(property(get = get_contactCount)) int32_t contactCount;

  __declspec(property(get = get_hasRemovedCollider)) bool hasRemovedCollider;

  __declspec(property(get = get_impulseSum)) ::UnityEngine::Vector3 impulseSum;

  __declspec(property(get = get_isCollisionEnter)) bool isCollisionEnter;

  __declspec(property(get = get_isCollisionExit)) bool isCollisionExit;

  __declspec(property(get = get_isCollisionStay)) bool isCollisionStay;

  __declspec(property(get = get_otherCollider)) ::UnityW<::UnityEngine::Collider> otherCollider;

  __declspec(property(get = get_otherColliderEntityId)) ::UnityEngine::EntityId otherColliderEntityId;

  /// @brief [Obsolete("otherColliderInstanceID is deprecated, use otherColliderEntityId instead.", false)]
  __declspec(property(get = get_otherColliderInstanceID)) int32_t otherColliderInstanceID;

  /// @brief Method CopyToNativeArray, addr 0x7023c08, size 0x68, virtual false, abstract: false, final false
  inline void CopyToNativeArray(::Unity::Collections::NativeArray_1<::UnityEngine::ContactPairPoint> buffer);

  /// @brief Method ExtractContacts, addr 0x7002dc4, size 0x1e4, virtual false, abstract: false, final false
  inline int32_t ExtractContacts(::System::Collections::Generic::List_1<::UnityEngine::ContactPoint>* managedContainer, bool flipped);

  /// @brief Method ExtractContactsArray, addr 0x7002764, size 0x144, virtual false, abstract: false, final false
  inline int32_t ExtractContactsArray(::ArrayW<::UnityEngine::ContactPoint> managedContainer, bool flipped);

  /// @brief Method GetContactPoint, addr 0x7023c04, size 0x4, virtual false, abstract: false, final false
  inline ::by_ref<::UnityEngine::ContactPairPoint> GetContactPoint(int32_t index);

  /// @brief Method GetContactPointFaceIndex, addr 0x7023c70, size 0xc8, virtual false, abstract: false, final false
  inline uint32_t GetContactPointFaceIndex(int32_t contactIndex);

  /// @brief Method GetContactPoint_Internal, addr 0x7002b58, size 0x70, virtual false, abstract: false, final false
  inline ::UnityEngine::ContactPairPoint* GetContactPoint_Internal(int32_t index);

  /// @brief Method get_Collider, addr 0x7023d48, size 0x4, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Collider> get_Collider();

  /// @brief Method get_ColliderInstanceID, addr 0x7023d38, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_ColliderInstanceID();

  /// @brief Method get_ContactCount, addr 0x7023d50, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_ContactCount();

  /// @brief Method get_ImpulseSum, addr 0x7023d58, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_ImpulseSum();

  /// @brief Method get_IsCollisionEnter, addr 0x7023d64, size 0xc, virtual false, abstract: false, final false
  inline bool get_IsCollisionEnter();

  /// @brief Method get_IsCollisionExit, addr 0x7023d70, size 0xc, virtual false, abstract: false, final false
  inline bool get_IsCollisionExit();

  /// @brief Method get_IsCollisionStay, addr 0x7023d7c, size 0xc, virtual false, abstract: false, final false
  inline bool get_IsCollisionStay();

  /// @brief Method get_OtherCollider, addr 0x7023d4c, size 0x4, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Collider> get_OtherCollider();

  /// @brief Method get_OtherColliderInstanceID, addr 0x7023d40, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_OtherColliderInstanceID();

  /// @brief Method get_collider, addr 0x7002444, size 0x70, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Collider> get_collider();

  /// @brief Method get_colliderEntityId, addr 0x7023be0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::EntityId get_colliderEntityId();

  /// @brief Method get_colliderInstanceID, addr 0x7023bd0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_colliderInstanceID();

  /// @brief Method get_contactCount, addr 0x7023bf0, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_contactCount();

  /// @brief Method get_hasRemovedCollider, addr 0x70202bc, size 0x10, virtual false, abstract: false, final false
  inline bool get_hasRemovedCollider();

  /// @brief Method get_impulseSum, addr 0x7023bf8, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_impulseSum();

  /// @brief Method get_isCollisionEnter, addr 0x70202cc, size 0xc, virtual false, abstract: false, final false
  inline bool get_isCollisionEnter();

  /// @brief Method get_isCollisionExit, addr 0x7020410, size 0xc, virtual false, abstract: false, final false
  inline bool get_isCollisionExit();

  /// @brief Method get_isCollisionStay, addr 0x7020404, size 0xc, virtual false, abstract: false, final false
  inline bool get_isCollisionStay();

  /// @brief Method get_otherCollider, addr 0x70024b4, size 0x70, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Collider> get_otherCollider();

  /// @brief Method get_otherColliderEntityId, addr 0x7023be8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::EntityId get_otherColliderEntityId();

  /// @brief Method get_otherColliderInstanceID, addr 0x7023bd8, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_otherColliderInstanceID();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ContactPair();

  // Ctor Parameters [CppParam { name: "m_ColliderID", ty: "::UnityEngine::EntityId", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_OtherColliderID", ty:
  // "::UnityEngine::EntityId", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_StartPtr", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "m_NbPoints", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Flags", ty: "::UnityEngine::CollisionPairFlags", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "m_Events", ty: "::UnityEngine::CollisionPairEventFlags", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_ImpulseSum", ty: "::UnityEngine::Vector3",
  // modifiers: "", def_value: None, comment: None }]
  constexpr ContactPair(::UnityEngine::EntityId m_ColliderID, ::UnityEngine::EntityId m_OtherColliderID, ::System::IntPtr m_StartPtr, uint32_t m_NbPoints, ::UnityEngine::CollisionPairFlags m_Flags,
                        ::UnityEngine::CollisionPairEventFlags m_Events, ::UnityEngine::Vector3 m_ImpulseSum) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19119 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// @brief Field c_InvalidFaceIndex offset 0xffffffff size 0x4
  static constexpr uint32_t c_InvalidFaceIndex{ static_cast<uint32_t>(0xffffffffu) };

  /// @brief Field m_ColliderID, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::EntityId m_ColliderID;

  /// @brief Field m_OtherColliderID, offset: 0x4, size: 0x4, def value: None
  ::UnityEngine::EntityId m_OtherColliderID;

  /// @brief Field m_StartPtr, offset: 0x8, size: 0x8, def value: None
  ::System::IntPtr m_StartPtr;

  /// @brief Field m_NbPoints, offset: 0x10, size: 0x4, def value: None
  uint32_t m_NbPoints;

  /// @brief Field m_Flags, offset: 0x14, size: 0x2, def value: None
  ::UnityEngine::CollisionPairFlags m_Flags;

  /// @brief Field m_Events, offset: 0x16, size: 0x2, def value: None
  ::UnityEngine::CollisionPairEventFlags m_Events;

  /// @brief Field m_ImpulseSum, offset: 0x18, size: 0xc, def value: None
  ::UnityEngine::Vector3 m_ImpulseSum;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ContactPair, m_ColliderID) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactPair, m_OtherColliderID) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactPair, m_StartPtr) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactPair, m_NbPoints) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactPair, m_Flags) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactPair, m_Events) == 0x16, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ContactPair, m_ImpulseSum) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ContactPair) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
