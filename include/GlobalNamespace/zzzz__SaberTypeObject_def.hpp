#pragma once
// IWYU pragma private; include "GlobalNamespace/SaberTypeObject.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__SaberType_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(SaberTypeObject)
namespace GlobalNamespace {
struct SaberType;
}
// Forward declare root types
namespace GlobalNamespace {
class SaberTypeObject;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SaberTypeObject*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SaberTypeObject*, "", "SaberTypeObject");
// [AddComponentMenu("Beat Saber/Gameplay/SaberTypeObject")]
// Dependencies SaberType, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: SaberTypeObject
class CORDL_TYPE SaberTypeObject : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _saberType, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__saberType, put = __cordl_internal_set__saberType)) ::GlobalNamespace::SaberType _saberType;

  __declspec(property(get = get_saberType)) ::GlobalNamespace::SaberType saberType;

  static inline ::GlobalNamespace::SaberTypeObject* New_ctor();

  constexpr ::GlobalNamespace::SaberType const& __cordl_internal_get__saberType() const;

  constexpr ::GlobalNamespace::SaberType& __cordl_internal_get__saberType();

  constexpr void __cordl_internal_set__saberType(::GlobalNamespace::SaberType value);

  /// @brief Method .ctor, addr 0x5e3110c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_saberType, addr 0x5e31104, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::SaberType get_saberType();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SaberTypeObject();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SaberTypeObject", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SaberTypeObject(SaberTypeObject&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SaberTypeObject", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SaberTypeObject(SaberTypeObject const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6361 };

  /// [SerializeField]
  /// @brief Field _saberType, offset: 0x20, size: 0x4, def value: None
  ::GlobalNamespace::SaberType ____saberType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SaberTypeObject, ____saberType) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SaberTypeObject) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
