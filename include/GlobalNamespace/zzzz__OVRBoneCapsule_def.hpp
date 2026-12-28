#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRBoneCapsule.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(OVRBoneCapsule)
namespace UnityEngine {
class CapsuleCollider;
}
namespace UnityEngine {
class Rigidbody;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRBoneCapsule;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRBoneCapsule*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRBoneCapsule*, "", "OVRBoneCapsule");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRBoneCapsule
class CORDL_TYPE OVRBoneCapsule : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_BoneIndex, put = set_BoneIndex)) int16_t BoneIndex;

  __declspec(property(get = get_CapsuleCollider, put = set_CapsuleCollider)) ::UnityW<::UnityEngine::CapsuleCollider> CapsuleCollider;

  __declspec(property(get = get_CapsuleRigidbody, put = set_CapsuleRigidbody)) ::UnityW<::UnityEngine::Rigidbody> CapsuleRigidbody;

  /// @brief Field <BoneIndex>k__BackingField, offset 0x10, size 0x2
  __declspec(property(get = __cordl_internal_get__BoneIndex_k__BackingField, put = __cordl_internal_set__BoneIndex_k__BackingField)) int16_t _BoneIndex_k__BackingField;

  /// @brief Field <CapsuleCollider>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__CapsuleCollider_k__BackingField, put = __cordl_internal_set__CapsuleCollider_k__BackingField)) ::UnityW<::UnityEngine::CapsuleCollider>
      _CapsuleCollider_k__BackingField;

  /// @brief Field <CapsuleRigidbody>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__CapsuleRigidbody_k__BackingField, put = __cordl_internal_set__CapsuleRigidbody_k__BackingField)) ::UnityW<::UnityEngine::Rigidbody>
      _CapsuleRigidbody_k__BackingField;

  /// @brief Method Cleanup, addr 0x634f6a4, size 0xa8, virtual false, abstract: false, final false
  inline void Cleanup();

  static inline ::GlobalNamespace::OVRBoneCapsule* New_ctor();

  static inline ::GlobalNamespace::OVRBoneCapsule* New_ctor(int16_t boneIndex, ::UnityEngine::Rigidbody* capsuleRigidBody, ::UnityEngine::CapsuleCollider* capsuleCollider);

  constexpr int16_t const& __cordl_internal_get__BoneIndex_k__BackingField() const;

  constexpr int16_t& __cordl_internal_get__BoneIndex_k__BackingField();

  constexpr ::UnityW<::UnityEngine::CapsuleCollider> const& __cordl_internal_get__CapsuleCollider_k__BackingField() const;

  constexpr ::UnityW<::UnityEngine::CapsuleCollider>& __cordl_internal_get__CapsuleCollider_k__BackingField();

  constexpr ::UnityW<::UnityEngine::Rigidbody> const& __cordl_internal_get__CapsuleRigidbody_k__BackingField() const;

  constexpr ::UnityW<::UnityEngine::Rigidbody>& __cordl_internal_get__CapsuleRigidbody_k__BackingField();

  constexpr void __cordl_internal_set__BoneIndex_k__BackingField(int16_t value);

  constexpr void __cordl_internal_set__CapsuleCollider_k__BackingField(::UnityW<::UnityEngine::CapsuleCollider> value);

  constexpr void __cordl_internal_set__CapsuleRigidbody_k__BackingField(::UnityW<::UnityEngine::Rigidbody> value);

  /// @brief Method .ctor, addr 0x634f74c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x63501d8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(int16_t boneIndex, ::UnityEngine::Rigidbody* capsuleRigidBody, ::UnityEngine::CapsuleCollider* capsuleCollider);

  /// [CompilerGenerated]
  /// @brief Method get_BoneIndex, addr 0x63501a8, size 0x8, virtual false, abstract: false, final false
  inline int16_t get_BoneIndex();

  /// [CompilerGenerated]
  /// @brief Method get_CapsuleCollider, addr 0x63501c8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::CapsuleCollider> get_CapsuleCollider();

  /// [CompilerGenerated]
  /// @brief Method get_CapsuleRigidbody, addr 0x63501b8, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Rigidbody> get_CapsuleRigidbody();

  /// [CompilerGenerated]
  /// @brief Method set_BoneIndex, addr 0x63501b0, size 0x8, virtual false, abstract: false, final false
  inline void set_BoneIndex(int16_t value);

  /// [CompilerGenerated]
  /// @brief Method set_CapsuleCollider, addr 0x63501d0, size 0x8, virtual false, abstract: false, final false
  inline void set_CapsuleCollider(::UnityEngine::CapsuleCollider* value);

  /// [CompilerGenerated]
  /// @brief Method set_CapsuleRigidbody, addr 0x63501c0, size 0x8, virtual false, abstract: false, final false
  inline void set_CapsuleRigidbody(::UnityEngine::Rigidbody* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRBoneCapsule();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRBoneCapsule", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRBoneCapsule(OVRBoneCapsule&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRBoneCapsule", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRBoneCapsule(OVRBoneCapsule const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8111 };

  /// [CompilerGenerated]
  /// @brief Field <BoneIndex>k__BackingField, offset: 0x10, size: 0x2, def value: None
  int16_t ____BoneIndex_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <CapsuleRigidbody>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Rigidbody> ____CapsuleRigidbody_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <CapsuleCollider>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::CapsuleCollider> ____CapsuleCollider_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRBoneCapsule, ____BoneIndex_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRBoneCapsule, ____CapsuleRigidbody_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRBoneCapsule, ____CapsuleCollider_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRBoneCapsule) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
