#pragma once
// IWYU pragma private; include "UnityEngine/AnimationState.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__TrackedReference_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(AnimationState)
namespace System {
struct IntPtr;
}
namespace UnityEngine {
class AnimationClip;
}
namespace UnityEngine {
class AnimationState_BindingsMarshaller;
}
// Forward declare root types
namespace UnityEngine {
class AnimationState;
}
namespace UnityEngine {
class AnimationState_BindingsMarshaller;
}
// Write type traits
MARK_REF_T(::UnityEngine::AnimationState*);
MARK_REF_T(::UnityEngine::AnimationState_BindingsMarshaller*);
DEFINE_IL2CPP_CLASS(::UnityEngine::AnimationState*, "UnityEngine", "AnimationState");
DEFINE_IL2CPP_CLASS(::UnityEngine::AnimationState_BindingsMarshaller*, "UnityEngine", "AnimationState/BindingsMarshaller");
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AnimationState/BindingsMarshaller
class CORDL_TYPE AnimationState_BindingsMarshaller : public ::System::Object {
public:
  // Declarations
  /// @brief Method ConvertToNative, addr 0x6eac83c, size 0x14, virtual false, abstract: false, final false
  static inline ::System::IntPtr ConvertToNative(::UnityEngine::AnimationState* animationState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AnimationState_BindingsMarshaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AnimationState_BindingsMarshaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AnimationState_BindingsMarshaller(AnimationState_BindingsMarshaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AnimationState_BindingsMarshaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AnimationState_BindingsMarshaller(AnimationState_BindingsMarshaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20923 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AnimationState_BindingsMarshaller) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
// [UsedByNativeCode]
// [NativeHeader("Modules/Animation/AnimationState.h")]
// Dependencies UnityEngine.TrackedReference
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AnimationState
class CORDL_TYPE AnimationState : public ::UnityEngine::TrackedReference {
public:
  // Declarations
  using BindingsMarshaller = ::UnityEngine::AnimationState_BindingsMarshaller;

  __declspec(property(get = get_clip)) ::UnityW<::UnityEngine::AnimationClip> clip;

  __declspec(property(put = set_normalizedTime)) float_t normalizedTime;

  __declspec(property(put = set_speed)) float_t speed;

  __declspec(property(put = set_time)) float_t time;

  static inline ::UnityEngine::AnimationState* New_ctor();

  /// @brief Method .ctor, addr 0x6eac838, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_clip, addr 0x6eabc54, size 0x13c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::AnimationClip> get_clip();

  /// @brief Method get_clip_Injected, addr 0x6eac7fc, size 0x3c, virtual false, abstract: false, final false
  static inline ::System::IntPtr get_clip_Injected(::System::IntPtr _unity_self);

  /// @brief Method set_normalizedTime, addr 0x6eac6a4, size 0x60, virtual false, abstract: false, final false
  inline void set_normalizedTime(float_t value);

  /// @brief Method set_normalizedTime_Injected, addr 0x6eac704, size 0x4c, virtual false, abstract: false, final false
  static inline void set_normalizedTime_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_speed, addr 0x6eac750, size 0x60, virtual false, abstract: false, final false
  inline void set_speed(float_t value);

  /// @brief Method set_speed_Injected, addr 0x6eac7b0, size 0x4c, virtual false, abstract: false, final false
  static inline void set_speed_Injected(::System::IntPtr _unity_self, float_t value);

  /// @brief Method set_time, addr 0x6eac5f8, size 0x60, virtual false, abstract: false, final false
  inline void set_time(float_t value);

  /// @brief Method set_time_Injected, addr 0x6eac658, size 0x4c, virtual false, abstract: false, final false
  static inline void set_time_Injected(::System::IntPtr _unity_self, float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AnimationState();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AnimationState", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AnimationState(AnimationState&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AnimationState", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AnimationState(AnimationState const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20924 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AnimationState) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
