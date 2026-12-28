#pragma once
// IWYU pragma private; include "GlobalNamespace/CustomTimelineTween.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Transform_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(CustomTimelineTween)
// Forward declare root types
namespace GlobalNamespace {
class CustomTimelineTween;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::CustomTimelineTween*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CustomTimelineTween*, "", "CustomTimelineTween");
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.Transform, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: CustomTimelineTween
class CORDL_TYPE CustomTimelineTween : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field startPositions, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_startPositions, put = __cordl_internal_set_startPositions)) ::ArrayW<::UnityEngine::Vector3> startPositions;

  /// @brief Field transforms, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_transforms, put = __cordl_internal_set_transforms)) ::ArrayW<::UnityW<::UnityEngine::Transform>> transforms;

  static inline ::GlobalNamespace::CustomTimelineTween* New_ctor();

  /// @brief Method OnValidate, addr 0x5d430cc, size 0xcc, virtual false, abstract: false, final false
  inline void OnValidate();

  constexpr ::ArrayW<::UnityEngine::Vector3> const& __cordl_internal_get_startPositions() const;

  constexpr ::ArrayW<::UnityEngine::Vector3>& __cordl_internal_get_startPositions();

  constexpr ::ArrayW<::UnityW<::UnityEngine::Transform>> const& __cordl_internal_get_transforms() const;

  constexpr ::ArrayW<::UnityW<::UnityEngine::Transform>>& __cordl_internal_get_transforms();

  constexpr void __cordl_internal_set_startPositions(::ArrayW<::UnityEngine::Vector3> value);

  constexpr void __cordl_internal_set_transforms(::ArrayW<::UnityW<::UnityEngine::Transform>> value);

  /// @brief Method .ctor, addr 0x5d43198, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CustomTimelineTween();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CustomTimelineTween", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CustomTimelineTween(CustomTimelineTween&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CustomTimelineTween", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CustomTimelineTween(CustomTimelineTween const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6814 };

  /// @brief Field transforms, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::UnityW<::UnityEngine::Transform>> ___transforms;

  /// [HideInInspector]
  /// @brief Field startPositions, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Vector3> ___startPositions;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::CustomTimelineTween, ___transforms) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomTimelineTween, ___startPositions) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::CustomTimelineTween) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
