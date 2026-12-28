#pragma once
// IWYU pragma private; include "UnityEngine/Jobs/TransformAccess.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TransformAccess)
namespace UnityEngine {
struct Matrix4x4;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::Jobs {
struct TransformAccess;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Jobs::TransformAccess);
DEFINE_IL2CPP_CLASS(::UnityEngine::Jobs::TransformAccess, "UnityEngine.Jobs", "TransformAccess");
// [NativeHeader("Runtime/Transform/ScriptBindings/TransformAccess.bindings.h")]
// Dependencies System.IntPtr
namespace UnityEngine::Jobs {
// Is value type: true
// CS Name: UnityEngine.Jobs.TransformAccess
struct CORDL_TYPE TransformAccess {
public:
  // Declarations
  __declspec(property(get = get_isValid)) bool isValid;

  __declspec(property(put = set_localPosition)) ::UnityEngine::Vector3 localPosition;

  __declspec(property(put = set_localRotation)) ::UnityEngine::Quaternion localRotation;

  __declspec(property(get = get_localScale, put = set_localScale)) ::UnityEngine::Vector3 localScale;

  __declspec(property(get = get_localToWorldMatrix)) ::UnityEngine::Matrix4x4 localToWorldMatrix;

  __declspec(property(get = get_position, put = set_position)) ::UnityEngine::Vector3 position;

  __declspec(property(get = get_rotation, put = set_rotation)) ::UnityEngine::Quaternion rotation;

  /// [NativeMethod(Name = "TransformAccessBindings::GetLocalScale", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method GetLocalScale, addr 0x6f7c374, size 0x44, virtual false, abstract: false, final false
  static inline void GetLocalScale(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Vector3> r);

  /// [NativeMethod(Name = "TransformAccessBindings::GetLocalToWorldMatrix", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method GetLocalToWorldMatrix, addr 0x6f7c4bc, size 0x44, virtual false, abstract: false, final false
  static inline void GetLocalToWorldMatrix(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Matrix4x4> m);

  /// [NativeMethod(Name = "TransformAccessBindings::GetPosition", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method GetPosition, addr 0x6f7bfd8, size 0x44, virtual false, abstract: false, final false
  static inline void GetPosition(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Vector3> p);

  /// [NativeMethod(Name = "TransformAccessBindings::GetRotation", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method GetRotation, addr 0x6f7c10c, size 0x44, virtual false, abstract: false, final false
  static inline void GetRotation(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Quaternion> r);

  /// [NativeMethod(Name = "TransformAccessBindings::SetLocalPosition", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method SetLocalPosition, addr 0x6f7c23c, size 0x44, virtual false, abstract: false, final false
  static inline void SetLocalPosition(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Vector3> p);

  /// @brief Method SetLocalPositionAndRotation, addr 0x6f7c5c4, size 0x60, virtual false, abstract: false, final false
  inline void SetLocalPositionAndRotation(::UnityEngine::Vector3 localPosition, ::UnityEngine::Quaternion localRotation);

  /// [NativeMethod(Name = "TransformAccessBindings::SetLocalPositionAndRotation", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method SetLocalPositionAndRotation_Internal, addr 0x6f7c624, size 0x54, virtual false, abstract: false, final false
  static inline void SetLocalPositionAndRotation_Internal(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Vector3> localPosition,
                                                          ::by_ref<::UnityEngine::Quaternion> localRotation);

  /// [NativeMethod(Name = "TransformAccessBindings::SetLocalRotation", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method SetLocalRotation, addr 0x6f7c2d4, size 0x44, virtual false, abstract: false, final false
  static inline void SetLocalRotation(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Quaternion> r);

  /// [NativeMethod(Name = "TransformAccessBindings::SetLocalScale", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method SetLocalScale, addr 0x6f7c40c, size 0x44, virtual false, abstract: false, final false
  static inline void SetLocalScale(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Vector3> r);

  /// [NativeMethod(Name = "TransformAccessBindings::SetPosition", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method SetPosition, addr 0x6f7c070, size 0x44, virtual false, abstract: false, final false
  static inline void SetPosition(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Vector3> p);

  /// @brief Method SetPositionAndRotation, addr 0x6f7c510, size 0x60, virtual false, abstract: false, final false
  inline void SetPositionAndRotation(::UnityEngine::Vector3 position, ::UnityEngine::Quaternion rotation);

  /// [NativeMethod(Name = "TransformAccessBindings::SetPositionAndRotation", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method SetPositionAndRotation_Internal, addr 0x6f7c570, size 0x54, virtual false, abstract: false, final false
  static inline void SetPositionAndRotation_Internal(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Vector3> position, ::by_ref<::UnityEngine::Quaternion> rotation);

  /// [NativeMethod(Name = "TransformAccessBindings::SetRotation", IsThreadSafe = true, IsFreeFunction = true, ThrowsException = true)]
  /// @brief Method SetRotation, addr 0x6f7c1a4, size 0x44, virtual false, abstract: false, final false
  static inline void SetRotation(::by_ref<::UnityEngine::Jobs::TransformAccess> access, ::by_ref<::UnityEngine::Quaternion> r);

  /// @brief Method get_isValid, addr 0x6f7c500, size 0x10, virtual false, abstract: false, final false
  inline bool get_isValid();

  /// @brief Method get_localScale, addr 0x6f7c318, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_localScale();

  /// @brief Method get_localToWorldMatrix, addr 0x6f7c450, size 0x6c, virtual false, abstract: false, final false
  inline ::UnityEngine::Matrix4x4 get_localToWorldMatrix();

  /// @brief Method get_position, addr 0x6f7bf7c, size 0x5c, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_position();

  /// @brief Method get_rotation, addr 0x6f7c0b4, size 0x58, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_rotation();

  /// @brief Method set_localPosition, addr 0x6f7c1e8, size 0x54, virtual false, abstract: false, final false
  inline void set_localPosition(::UnityEngine::Vector3 value);

  /// @brief Method set_localRotation, addr 0x6f7c280, size 0x54, virtual false, abstract: false, final false
  inline void set_localRotation(::UnityEngine::Quaternion value);

  /// @brief Method set_localScale, addr 0x6f7c3b8, size 0x54, virtual false, abstract: false, final false
  inline void set_localScale(::UnityEngine::Vector3 value);

  /// @brief Method set_position, addr 0x6f7c01c, size 0x54, virtual false, abstract: false, final false
  inline void set_position(::UnityEngine::Vector3 value);

  /// @brief Method set_rotation, addr 0x6f7c150, size 0x54, virtual false, abstract: false, final false
  inline void set_rotation(::UnityEngine::Quaternion value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr TransformAccess();

  // Ctor Parameters [CppParam { name: "hierarchy", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "index", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }]
  constexpr TransformAccess(::System::IntPtr hierarchy, int32_t index) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10032 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field hierarchy, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr hierarchy;

  /// @brief Field index, offset: 0x8, size: 0x4, def value: None
  int32_t index;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Jobs::TransformAccess, hierarchy) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Jobs::TransformAccess, index) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Jobs::TransformAccess) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Jobs
