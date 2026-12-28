#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRTracker.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(OVRTracker)
namespace GlobalNamespace {
struct OVRPose;
}
namespace GlobalNamespace {
struct OVRTracker_Frustum;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRTracker;
}
namespace GlobalNamespace {
struct OVRTracker_Frustum;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRTracker*);
MARK_VAL_T(::GlobalNamespace::OVRTracker_Frustum);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRTracker*, "", "OVRTracker");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRTracker_Frustum, "", "OVRTracker/Frustum");
// Dependencies UnityEngine.Vector2
namespace GlobalNamespace {
// Is value type: true
// CS Name: OVRTracker/Frustum
struct CORDL_TYPE OVRTracker_Frustum {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRTracker_Frustum();

  // Ctor Parameters [CppParam { name: "nearZ", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "farZ", ty: "float_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "fov", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }]
  constexpr OVRTracker_Frustum(float_t nearZ, float_t farZ, ::UnityEngine::Vector2 fov) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7917 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field nearZ, offset: 0x0, size: 0x4, def value: None
  float_t nearZ;

  /// @brief Field farZ, offset: 0x4, size: 0x4, def value: None
  float_t farZ;

  /// @brief Field fov, offset: 0x8, size: 0x8, def value: None
  ::UnityEngine::Vector2 fov;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRTracker_Frustum, nearZ) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRTracker_Frustum, farZ) == 0x4, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRTracker_Frustum, fov) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRTracker_Frustum) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [HelpURL("https://developer.oculus.com/reference/unity/latest/class_o_v_r_tracker")]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRTracker
class CORDL_TYPE OVRTracker : public ::System::Object {
public:
  // Declarations
  using Frustum = ::GlobalNamespace::OVRTracker_Frustum;

  __declspec(property(get = get_count)) int32_t count;

  __declspec(property(get = get_isEnabled, put = set_isEnabled)) bool isEnabled;

  __declspec(property(get = get_isPositionTracked)) bool isPositionTracked;

  __declspec(property(get = get_isPresent)) bool isPresent;

  /// @brief Method GetFrustum, addr 0x6323b2c, size 0xb4, virtual false, abstract: false, final false
  inline ::GlobalNamespace::OVRTracker_Frustum GetFrustum(int32_t tracker);

  /// @brief Method GetPose, addr 0x6323be0, size 0x214, virtual false, abstract: false, final false
  inline ::GlobalNamespace::OVRPose GetPose(int32_t tracker);

  /// @brief Method GetPoseValid, addr 0x6323df4, size 0xec, virtual false, abstract: false, final false
  inline bool GetPoseValid(int32_t tracker);

  /// @brief Method GetPresent, addr 0x6323a40, size 0xec, virtual false, abstract: false, final false
  inline bool GetPresent(int32_t tracker);

  static inline ::GlobalNamespace::OVRTracker* New_ctor();

  /// @brief Method .ctor, addr 0x6323ee0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_count, addr 0x6323a04, size 0x3c, virtual false, abstract: false, final false
  inline int32_t get_count();

  /// @brief Method get_isEnabled, addr 0x63238d0, size 0x98, virtual false, abstract: false, final false
  inline bool get_isEnabled();

  /// @brief Method get_isPositionTracked, addr 0x632387c, size 0x54, virtual false, abstract: false, final false
  inline bool get_isPositionTracked();

  /// @brief Method get_isPresent, addr 0x63237e4, size 0x98, virtual false, abstract: false, final false
  inline bool get_isPresent();

  /// @brief Method set_isEnabled, addr 0x6323968, size 0x9c, virtual false, abstract: false, final false
  inline void set_isEnabled(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRTracker();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRTracker", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRTracker(OVRTracker&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRTracker", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRTracker(OVRTracker const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7918 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OVRTracker) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
