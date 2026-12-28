#pragma once
// IWYU pragma private; include "UnityEngine/Collision.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__ContactPairHeader_def.hpp"
#include "UnityEngine/zzzz__ContactPair_def.hpp"
#include "UnityEngine/zzzz__ContactPoint_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Collision)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine {
class ArticulationBody;
}
namespace UnityEngine {
class Collider;
}
namespace UnityEngine {
class Component;
}
namespace UnityEngine {
struct ContactPairHeader;
}
namespace UnityEngine {
struct ContactPair;
}
namespace UnityEngine {
struct ContactPoint;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
class Rigidbody;
}
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine {
class Collision;
}
// Write type traits
MARK_REF_T(::UnityEngine::Collision*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Collision*, "UnityEngine", "Collision");
// Dependencies System.Object, UnityEngine.ContactPair, UnityEngine.ContactPairHeader, UnityEngine.ContactPoint
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.Collision
class CORDL_TYPE Collision : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Flipped, put = set_Flipped)) bool Flipped;

  __declspec(property(get = get_angularVelocity)) ::UnityEngine::Vector3 angularVelocity;

  __declspec(property(get = get_articulationBody)) ::UnityW<::UnityEngine::ArticulationBody> articulationBody;

  __declspec(property(get = get_body)) ::UnityW<::UnityEngine::Component> body;

  __declspec(property(get = get_collider)) ::UnityW<::UnityEngine::Collider> collider;

  __declspec(property(get = get_contactCount)) int32_t contactCount;

  __declspec(property(get = get_contacts)) ::ArrayW<::UnityEngine::ContactPoint> contacts;

  __declspec(property(get = get_gameObject)) ::UnityW<::UnityEngine::GameObject> gameObject;

  __declspec(property(get = get_impulse)) ::UnityEngine::Vector3 impulse;

  __declspec(property(get = get_linearVelocity)) ::UnityEngine::Vector3 linearVelocity;

  /// @brief Field m_Flipped, offset 0x80, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Flipped, put = __cordl_internal_set_m_Flipped)) bool m_Flipped;

  /// @brief Field m_Header, offset 0x10, size 0x48
  __declspec(property(get = __cordl_internal_get_m_Header, put = __cordl_internal_set_m_Header)) ::UnityEngine::ContactPairHeader m_Header;

  /// @brief Field m_LegacyContacts, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LegacyContacts, put = __cordl_internal_set_m_LegacyContacts)) ::ArrayW<::UnityEngine::ContactPoint> m_LegacyContacts;

  /// @brief Field m_Pair, offset 0x58, size 0x28
  __declspec(property(get = __cordl_internal_get_m_Pair, put = __cordl_internal_set_m_Pair)) ::UnityEngine::ContactPair m_Pair;

  __declspec(property(get = get_relativeVelocity)) ::UnityEngine::Vector3 relativeVelocity;

  __declspec(property(get = get_rigidbody)) ::UnityW<::UnityEngine::Rigidbody> rigidbody;

  __declspec(property(get = get_thisAngularVelocity)) ::UnityEngine::Vector3 thisAngularVelocity;

  __declspec(property(get = get_thisArticulationBody)) ::UnityW<::UnityEngine::ArticulationBody> thisArticulationBody;

  __declspec(property(get = get_thisBody)) ::UnityW<::UnityEngine::Component> thisBody;

  __declspec(property(get = get_thisCollider)) ::UnityW<::UnityEngine::Collider> thisCollider;

  __declspec(property(get = get_thisGameObject)) ::UnityW<::UnityEngine::GameObject> thisGameObject;

  __declspec(property(get = get_thisLinearVelocity)) ::UnityEngine::Vector3 thisLinearVelocity;

  __declspec(property(get = get_thisRigidbody)) ::UnityW<::UnityEngine::Rigidbody> thisRigidbody;

  __declspec(property(get = get_thisTransform)) ::UnityW<::UnityEngine::Transform> thisTransform;

  __declspec(property(get = get_transform)) ::UnityW<::UnityEngine::Transform> transform;

  /// @brief Method GetContact, addr 0x70029bc, size 0x19c, virtual false, abstract: false, final false
  inline ::UnityEngine::ContactPoint GetContact(int32_t index);

  /// @brief Method GetContacts, addr 0x7002bc8, size 0x94, virtual false, abstract: false, final false
  inline int32_t GetContacts(::ArrayW<::UnityEngine::ContactPoint> contacts);

  /// @brief Method GetContacts, addr 0x7002c5c, size 0x168, virtual false, abstract: false, final false
  inline int32_t GetContacts(::System::Collections::Generic::List_1<::UnityEngine::ContactPoint>* contacts);

  static inline ::UnityEngine::Collision* New_ctor();

  static inline ::UnityEngine::Collision* New_ctor(/* [IsReadOnly] */ ::by_ref<::UnityEngine::ContactPairHeader const> header, /* [IsReadOnly] */ ::by_ref<::UnityEngine::ContactPair const> pair,
                                                   bool flipped);

  /// @brief Method Reuse, addr 0x7002978, size 0x44, virtual false, abstract: false, final false
  inline void Reuse(/* [IsReadOnly] */ ::by_ref<::UnityEngine::ContactPairHeader const> header, /* [IsReadOnly] */ ::by_ref<::UnityEngine::ContactPair const> pair);

  constexpr bool const& __cordl_internal_get_m_Flipped() const;

  constexpr bool& __cordl_internal_get_m_Flipped();

  constexpr ::UnityEngine::ContactPairHeader const& __cordl_internal_get_m_Header() const;

  constexpr ::UnityEngine::ContactPairHeader& __cordl_internal_get_m_Header();

  constexpr ::ArrayW<::UnityEngine::ContactPoint> const& __cordl_internal_get_m_LegacyContacts() const;

  constexpr ::ArrayW<::UnityEngine::ContactPoint>& __cordl_internal_get_m_LegacyContacts();

  constexpr ::UnityEngine::ContactPair const& __cordl_internal_get_m_Pair() const;

  constexpr ::UnityEngine::ContactPair& __cordl_internal_get_m_Pair();

  constexpr void __cordl_internal_set_m_Flipped(bool value);

  constexpr void __cordl_internal_set_m_Header(::UnityEngine::ContactPairHeader value);

  constexpr void __cordl_internal_set_m_LegacyContacts(::ArrayW<::UnityEngine::ContactPoint> value);

  constexpr void __cordl_internal_set_m_Pair(::UnityEngine::ContactPair value);

  /// @brief Method .ctor, addr 0x70028a8, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x70028c8, size 0xb0, virtual false, abstract: false, final false
  inline void _ctor(/* [IsReadOnly] */ ::by_ref<::UnityEngine::ContactPairHeader const> header, /* [IsReadOnly] */ ::by_ref<::UnityEngine::ContactPair const> pair, bool flipped);

  /// @brief Method get_Flipped, addr 0x70026dc, size 0x8, virtual false, abstract: false, final false
  inline bool get_Flipped();

  /// @brief Method get_angularVelocity, addr 0x70025f0, size 0x3c, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_angularVelocity();

  /// @brief Method get_articulationBody, addr 0x70022f0, size 0x84, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::ArticulationBody> get_articulationBody();

  /// @brief Method get_body, addr 0x7002254, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Component> get_body();

  /// @brief Method get_collider, addr 0x7002524, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Collider> get_collider();

  /// @brief Method get_contactCount, addr 0x70026ec, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_contactCount();

  /// @brief Method get_contacts, addr 0x70026f4, size 0x70, virtual false, abstract: false, final false
  inline ::ArrayW<::UnityEngine::ContactPoint> get_contacts();

  /// @brief Method get_gameObject, addr 0x70026b0, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::GameObject> get_gameObject();

  /// @brief Method get_impulse, addr 0x70020ec, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_impulse();

  /// @brief Method get_linearVelocity, addr 0x7002578, size 0x3c, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_linearVelocity();

  /// @brief Method get_relativeVelocity, addr 0x70020f8, size 0x3c, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_relativeVelocity();

  /// @brief Method get_rigidbody, addr 0x70021d0, size 0x84, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Rigidbody> get_rigidbody();

  /// @brief Method get_thisAngularVelocity, addr 0x70025b4, size 0x3c, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_thisAngularVelocity();

  /// @brief Method get_thisArticulationBody, addr 0x700226c, size 0x84, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::ArticulationBody> get_thisArticulationBody();

  /// @brief Method get_thisBody, addr 0x70021b8, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Component> get_thisBody();

  /// @brief Method get_thisCollider, addr 0x700242c, size 0x18, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Collider> get_thisCollider();

  /// @brief Method get_thisGameObject, addr 0x7002684, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::GameObject> get_thisGameObject();

  /// @brief Method get_thisLinearVelocity, addr 0x700253c, size 0x3c, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_thisLinearVelocity();

  /// @brief Method get_thisRigidbody, addr 0x7002134, size 0x84, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Rigidbody> get_thisRigidbody();

  /// @brief Method get_thisTransform, addr 0x700262c, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> get_thisTransform();

  /// @brief Method get_transform, addr 0x7002658, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> get_transform();

  /// @brief Method set_Flipped, addr 0x70026e4, size 0x8, virtual false, abstract: false, final false
  inline void set_Flipped(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Collision();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Collision", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Collision(Collision&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Collision", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Collision(Collision const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19062 };

  /// @brief Field m_Header, offset: 0x10, size: 0x48, def value: None
  ::UnityEngine::ContactPairHeader ___m_Header;

  /// @brief Field m_Pair, offset: 0x58, size: 0x28, def value: None
  ::UnityEngine::ContactPair ___m_Pair;

  /// @brief Field m_Flipped, offset: 0x80, size: 0x1, def value: None
  bool ___m_Flipped;

  /// @brief Field m_LegacyContacts, offset: 0x88, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::ContactPoint> ___m_LegacyContacts;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Collision, ___m_Header) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Collision, ___m_Pair) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Collision, ___m_Flipped) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Collision, ___m_LegacyContacts) == 0x88, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Collision) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
