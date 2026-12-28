#pragma once
// IWYU pragma private; include "GlobalNamespace/MaterialPropertyBlockVectorAnimator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__MaterialPropertyBlockAnimator_def.hpp"
#include "UnityEngine/zzzz__Vector4_def.hpp"
CORDL_MODULE_EXPORT(MaterialPropertyBlockVectorAnimator)
// Forward declare root types
namespace GlobalNamespace {
class MaterialPropertyBlockVectorAnimator;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MaterialPropertyBlockVectorAnimator*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MaterialPropertyBlockVectorAnimator*, "", "MaterialPropertyBlockVectorAnimator");
// [ExecuteAlways]
// Dependencies MaterialPropertyBlockAnimator, UnityEngine.Vector4
namespace GlobalNamespace {
// Is value type: false
// CS Name: MaterialPropertyBlockVectorAnimator
class CORDL_TYPE MaterialPropertyBlockVectorAnimator : public ::GlobalNamespace::MaterialPropertyBlockAnimator {
public:
  // Declarations
  /// @brief Field _vector, offset 0x38, size 0x10
  __declspec(property(get = __cordl_internal_get__vector, put = __cordl_internal_set__vector)) ::UnityEngine::Vector4 _vector;

  static inline ::GlobalNamespace::MaterialPropertyBlockVectorAnimator* New_ctor();

  /// @brief Method SetProperty, addr 0x5ca81d0, size 0x30, virtual true, abstract: false, final false
  inline void SetProperty();

  constexpr ::UnityEngine::Vector4 const& __cordl_internal_get__vector() const;

  constexpr ::UnityEngine::Vector4& __cordl_internal_get__vector();

  constexpr void __cordl_internal_set__vector(::UnityEngine::Vector4 value);

  /// @brief Method .ctor, addr 0x5ca8200, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MaterialPropertyBlockVectorAnimator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MaterialPropertyBlockVectorAnimator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MaterialPropertyBlockVectorAnimator(MaterialPropertyBlockVectorAnimator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MaterialPropertyBlockVectorAnimator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MaterialPropertyBlockVectorAnimator(MaterialPropertyBlockVectorAnimator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19975 };

  /// [Space]
  /// [SerializeField]
  /// @brief Field _vector, offset: 0x38, size: 0x10, def value: None
  ::UnityEngine::Vector4 ____vector;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MaterialPropertyBlockVectorAnimator, ____vector) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MaterialPropertyBlockVectorAnimator) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
