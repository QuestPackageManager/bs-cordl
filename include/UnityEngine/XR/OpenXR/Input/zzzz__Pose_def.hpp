#pragma once
// IWYU pragma private; include "UnityEngine/XR/OpenXR/Input/Pose.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/XR/zzzz__InputTrackingState_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(Pose)
namespace UnityEngine::XR {
struct InputTrackingState;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::XR::OpenXR::Input {
struct Pose;
}
// Write type traits
MARK_VAL_T(::UnityEngine::XR::OpenXR::Input::Pose);
DEFINE_IL2CPP_CLASS(::UnityEngine::XR::OpenXR::Input::Pose, "UnityEngine.XR.OpenXR.Input", "Pose");
// Dependencies UnityEngine.Quaternion, UnityEngine.Vector3, UnityEngine.XR.InputTrackingState
namespace UnityEngine::XR::OpenXR::Input {
// Is value type: true
// CS Name: UnityEngine.XR.OpenXR.Input.Pose
struct CORDL_TYPE Pose {
public:
  // Declarations
  __declspec(property(get = get_angularVelocity, put = set_angularVelocity)) ::UnityEngine::Vector3 angularVelocity;

  __declspec(property(get = get_isTracked, put = set_isTracked)) bool isTracked;

  __declspec(property(get = get_position, put = set_position)) ::UnityEngine::Vector3 position;

  __declspec(property(get = get_rotation, put = set_rotation)) ::UnityEngine::Quaternion rotation;

  __declspec(property(get = get_trackingState, put = set_trackingState)) ::UnityEngine::XR::InputTrackingState trackingState;

  __declspec(property(get = get_velocity, put = set_velocity)) ::UnityEngine::Vector3 velocity;

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_angularVelocity, addr 0x6e613f8, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_angularVelocity();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_isTracked, addr 0x6e61390, size 0x8, virtual false, abstract: false, final false
  inline bool get_isTracked();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_position, addr 0x6e613b0, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_position();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_rotation, addr 0x6e613c8, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_rotation();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_trackingState, addr 0x6e613a0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::XR::InputTrackingState get_trackingState();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_velocity, addr 0x6e613e0, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_velocity();

  /// [CompilerGenerated]
  /// @brief Method set_angularVelocity, addr 0x6e61404, size 0xc, virtual false, abstract: false, final false
  inline void set_angularVelocity(::UnityEngine::Vector3 value);

  /// [CompilerGenerated]
  /// @brief Method set_isTracked, addr 0x6e61398, size 0x8, virtual false, abstract: false, final false
  inline void set_isTracked(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_position, addr 0x6e613bc, size 0xc, virtual false, abstract: false, final false
  inline void set_position(::UnityEngine::Vector3 value);

  /// [CompilerGenerated]
  /// @brief Method set_rotation, addr 0x6e613d4, size 0xc, virtual false, abstract: false, final false
  inline void set_rotation(::UnityEngine::Quaternion value);

  /// [CompilerGenerated]
  /// @brief Method set_trackingState, addr 0x6e613a8, size 0x8, virtual false, abstract: false, final false
  inline void set_trackingState(::UnityEngine::XR::InputTrackingState value);

  /// [CompilerGenerated]
  /// @brief Method set_velocity, addr 0x6e613ec, size 0xc, virtual false, abstract: false, final false
  inline void set_velocity(::UnityEngine::Vector3 value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Pose();

  // Ctor Parameters [CppParam { name: "_isTracked_k__BackingField", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_trackingState_k__BackingField", ty:
  // "::UnityEngine::XR::InputTrackingState", modifiers: "", def_value: None, comment: None }, CppParam { name: "_position_k__BackingField", ty: "::UnityEngine::Vector3", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "_rotation_k__BackingField", ty: "::UnityEngine::Quaternion", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_velocity_k__BackingField", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "_angularVelocity_k__BackingField", ty: "::UnityEngine::Vector3",
  // modifiers: "", def_value: None, comment: None }]
  constexpr Pose(bool _isTracked_k__BackingField, ::UnityEngine::XR::InputTrackingState _trackingState_k__BackingField, ::UnityEngine::Vector3 _position_k__BackingField,
                 ::UnityEngine::Quaternion _rotation_k__BackingField, ::UnityEngine::Vector3 _velocity_k__BackingField, ::UnityEngine::Vector3 _angularVelocity_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17535 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x3c };

  /// [CompilerGenerated]
  /// @brief Field <isTracked>k__BackingField, offset: 0x0, size: 0x1, def value: None
  bool _isTracked_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <trackingState>k__BackingField, offset: 0x4, size: 0x4, def value: None
  ::UnityEngine::XR::InputTrackingState _trackingState_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <position>k__BackingField, offset: 0x8, size: 0xc, def value: None
  ::UnityEngine::Vector3 _position_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <rotation>k__BackingField, offset: 0x14, size: 0x10, def value: None
  ::UnityEngine::Quaternion _rotation_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <velocity>k__BackingField, offset: 0x24, size: 0xc, def value: None
  ::UnityEngine::Vector3 _velocity_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <angularVelocity>k__BackingField, offset: 0x30, size: 0xc, def value: None
  ::UnityEngine::Vector3 _angularVelocity_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::XR::OpenXR::Input::Pose, _isTracked_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Input::Pose, _trackingState_k__BackingField) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Input::Pose, _position_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Input::Pose, _rotation_k__BackingField) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Input::Pose, _velocity_k__BackingField) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::XR::OpenXR::Input::Pose, _angularVelocity_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::XR::OpenXR::Input::Pose) == 0x3c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::XR::OpenXR::Input
