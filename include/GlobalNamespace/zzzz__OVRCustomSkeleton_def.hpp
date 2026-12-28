#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRCustomSkeleton.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__OVRSkeleton_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(OVRCustomSkeleton)
namespace GlobalNamespace {
struct OVRCustomSkeleton_RetargetingType;
}
namespace GlobalNamespace {
struct OVRSkeleton_BoneId;
}
namespace GlobalNamespace {
struct OVRSkeleton_SkeletonType;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine {
class ISerializationCallbackReceiver;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace GlobalNamespace {
struct OVRCustomSkeleton_RetargetingType;
}
namespace GlobalNamespace {
class OVRCustomSkeleton;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::OVRCustomSkeleton_RetargetingType);
MARK_REF_T(::GlobalNamespace::OVRCustomSkeleton*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRCustomSkeleton_RetargetingType, "", "OVRCustomSkeleton/RetargetingType");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRCustomSkeleton*, "", "OVRCustomSkeleton");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: OVRCustomSkeleton/RetargetingType
struct CORDL_TYPE OVRCustomSkeleton_RetargetingType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __OVRCustomSkeleton_RetargetingType_Unwrapped
  enum struct __OVRCustomSkeleton_RetargetingType_Unwrapped : int32_t {
    __E_OculusSkeleton = static_cast<int32_t>(0x0),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __OVRCustomSkeleton_RetargetingType_Unwrapped() const noexcept {
    return static_cast<__OVRCustomSkeleton_RetargetingType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRCustomSkeleton_RetargetingType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr OVRCustomSkeleton_RetargetingType(int32_t value__) noexcept;

  /// @brief Field OculusSkeleton value: I32(0)
  static ::GlobalNamespace::OVRCustomSkeleton_RetargetingType const OculusSkeleton;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8001 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRCustomSkeleton_RetargetingType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRCustomSkeleton_RetargetingType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [HelpURL("https://developer.oculus.com/documentation/unity/move-samples/")]
// [Feature((Meta.XR.Util.Feature)1)]
// Dependencies OVRCustomSkeleton::RetargetingType, OVRSkeleton
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRCustomSkeleton
class CORDL_TYPE OVRCustomSkeleton : public ::GlobalNamespace::OVRSkeleton {
public:
  // Declarations
  using RetargetingType = ::GlobalNamespace::OVRCustomSkeleton_RetargetingType;

  __declspec(property(get = get_CustomBones)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Transform>>* CustomBones;

  /// @brief Field _customBones_V2, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__customBones_V2,
                      put = __cordl_internal_set__customBones_V2)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Transform>>* _customBones_V2;

  /// @brief Field retargetingType, offset 0xc8, size 0x4
  __declspec(property(get = __cordl_internal_get_retargetingType, put = __cordl_internal_set_retargetingType)) ::GlobalNamespace::OVRCustomSkeleton_RetargetingType retargetingType;

  /// @brief Convert operator to "::UnityEngine::ISerializationCallbackReceiver"
  constexpr operator ::UnityEngine::ISerializationCallbackReceiver*() noexcept;

  /// @brief Method AllocateBones, addr 0x6337810, size 0xd0, virtual false, abstract: false, final false
  inline void AllocateBones();

  /// @brief Method GetBoneTransform, addr 0x63377a4, size 0x64, virtual true, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> GetBoneTransform(::GlobalNamespace::OVRSkeleton_BoneId boneId);

  static inline ::GlobalNamespace::OVRCustomSkeleton* New_ctor();

  /// @brief Method SetSkeletonType, addr 0x63378e0, size 0x9c, virtual true, abstract: false, final false
  inline void SetSkeletonType(::GlobalNamespace::OVRSkeleton_SkeletonType skeletonType);

  /// @brief Method UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize, addr 0x633780c, size 0x4, virtual true, abstract: false, final true
  inline void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize();

  /// @brief Method UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize, addr 0x6337808, size 0x4, virtual true, abstract: false, final true
  inline void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize();

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Transform>>* const& __cordl_internal_get__customBones_V2() const;

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Transform>>*& __cordl_internal_get__customBones_V2();

  constexpr ::GlobalNamespace::OVRCustomSkeleton_RetargetingType const& __cordl_internal_get_retargetingType() const;

  constexpr ::GlobalNamespace::OVRCustomSkeleton_RetargetingType& __cordl_internal_get_retargetingType();

  constexpr void __cordl_internal_set__customBones_V2(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Transform>>* value);

  constexpr void __cordl_internal_set_retargetingType(::GlobalNamespace::OVRCustomSkeleton_RetargetingType value);

  /// @brief Method .ctor, addr 0x633797c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_CustomBones, addr 0x633779c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Transform>>* get_CustomBones();

  /// @brief Convert to "::UnityEngine::ISerializationCallbackReceiver"
  constexpr ::UnityEngine::ISerializationCallbackReceiver* i___UnityEngine__ISerializationCallbackReceiver() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRCustomSkeleton();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRCustomSkeleton", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRCustomSkeleton(OVRCustomSkeleton&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRCustomSkeleton", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRCustomSkeleton(OVRCustomSkeleton const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8002 };

  /// [HideInInspector]
  /// [SerializeField]
  /// @brief Field _customBones_V2, offset: 0xc0, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Transform>>* ____customBones_V2;

  /// [SerializeField]
  /// [HideInInspector]
  /// @brief Field retargetingType, offset: 0xc8, size: 0x4, def value: None
  ::GlobalNamespace::OVRCustomSkeleton_RetargetingType ___retargetingType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRCustomSkeleton, ____customBones_V2) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRCustomSkeleton, ___retargetingType) == 0xc8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRCustomSkeleton) == 0xd0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
