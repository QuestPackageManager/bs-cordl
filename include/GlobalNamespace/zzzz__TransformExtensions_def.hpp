#pragma once
// IWYU pragma private; include "GlobalNamespace/TransformExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TransformExtensions)
namespace UnityEngine {
struct Pose;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace GlobalNamespace {
class TransformExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TransformExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TransformExtensions*, "", "TransformExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: TransformExtensions
class CORDL_TYPE TransformExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method CalculateTransformDepth, addr 0x35c18a0, size 0x8c, virtual false, abstract: false, final false
  static inline int32_t CalculateTransformDepth(::UnityEngine::Transform* transform);

  /// [Extension]
  /// @brief Method ExtractGlobalPose, addr 0x35c1990, size 0x64, virtual false, abstract: false, final false
  static inline ::UnityEngine::Pose ExtractGlobalPose(::UnityEngine::Transform* transform);

  /// [Extension]
  /// @brief Method ExtractLocalPose, addr 0x35c192c, size 0x64, virtual false, abstract: false, final false
  static inline ::UnityEngine::Pose ExtractLocalPose(::UnityEngine::Transform* transform);

  /// [Extension]
  /// @brief Method FindChildRecursively, addr 0x35c17a0, size 0x100, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::Transform> FindChildRecursively(::UnityEngine::Transform* parent, ::StringW name);

  /// [Extension]
  /// @brief Method InverseTransformRotation, addr 0x35c16d8, size 0xc8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Quaternion InverseTransformRotation(::UnityEngine::Transform* trans, ::UnityEngine::Quaternion worldRotation);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TransformExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TransformExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TransformExtensions(TransformExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TransformExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TransformExtensions(TransformExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21392 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::TransformExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
