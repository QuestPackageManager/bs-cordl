#pragma once
// IWYU pragma private; include "GlobalNamespace/MaterialPropertyBlockLocalScaleAnimator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__MaterialPropertyBlockAnimator_def.hpp"
CORDL_MODULE_EXPORT(MaterialPropertyBlockLocalScaleAnimator)
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace GlobalNamespace {
class MaterialPropertyBlockLocalScaleAnimator;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MaterialPropertyBlockLocalScaleAnimator*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MaterialPropertyBlockLocalScaleAnimator*, "", "MaterialPropertyBlockLocalScaleAnimator");
// [ExecuteAlways]
// Dependencies MaterialPropertyBlockAnimator
namespace GlobalNamespace {
// Is value type: false
// CS Name: MaterialPropertyBlockLocalScaleAnimator
class CORDL_TYPE MaterialPropertyBlockLocalScaleAnimator : public ::GlobalNamespace::MaterialPropertyBlockAnimator {
public:
  // Declarations
  /// @brief Field _targetTransform, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__targetTransform, put = __cordl_internal_set__targetTransform)) ::UnityW<::UnityEngine::Transform> _targetTransform;

  static inline ::GlobalNamespace::MaterialPropertyBlockLocalScaleAnimator* New_ctor();

  /// @brief Method SetProperty, addr 0x5ca7020, size 0x54, virtual true, abstract: false, final false
  inline void SetProperty();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__targetTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__targetTransform();

  constexpr void __cordl_internal_set__targetTransform(::UnityW<::UnityEngine::Transform> value);

  /// @brief Method .ctor, addr 0x5ca7074, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MaterialPropertyBlockLocalScaleAnimator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MaterialPropertyBlockLocalScaleAnimator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MaterialPropertyBlockLocalScaleAnimator(MaterialPropertyBlockLocalScaleAnimator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MaterialPropertyBlockLocalScaleAnimator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MaterialPropertyBlockLocalScaleAnimator(MaterialPropertyBlockLocalScaleAnimator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19969 };

  /// [Space]
  /// [SerializeField]
  /// @brief Field _targetTransform, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____targetTransform;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MaterialPropertyBlockLocalScaleAnimator, ____targetTransform) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MaterialPropertyBlockLocalScaleAnimator) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
