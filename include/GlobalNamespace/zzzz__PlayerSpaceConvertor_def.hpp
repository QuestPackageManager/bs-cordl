#pragma once
// IWYU pragma private; include "GlobalNamespace/PlayerSpaceConvertor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
CORDL_MODULE_EXPORT(PlayerSpaceConvertor)
namespace UnityEngine {
struct Quaternion;
}
// Forward declare root types
namespace GlobalNamespace {
class PlayerSpaceConvertor;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PlayerSpaceConvertor*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlayerSpaceConvertor*, "", "PlayerSpaceConvertor");
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.Quaternion
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlayerSpaceConvertor
class CORDL_TYPE PlayerSpaceConvertor : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _worldToPlayerSpaceRotation, offset 0x20, size 0x10
  __declspec(property(get = __cordl_internal_get__worldToPlayerSpaceRotation, put = __cordl_internal_set__worldToPlayerSpaceRotation)) ::UnityEngine::Quaternion _worldToPlayerSpaceRotation;

  __declspec(property(get = get_worldToPlayerSpaceRotation)) ::UnityEngine::Quaternion worldToPlayerSpaceRotation;

  static inline ::GlobalNamespace::PlayerSpaceConvertor* New_ctor();

  /// @brief Method Start, addr 0x5e2cf24, size 0x4c, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::UnityEngine::Quaternion const& __cordl_internal_get__worldToPlayerSpaceRotation() const;

  constexpr ::UnityEngine::Quaternion& __cordl_internal_get__worldToPlayerSpaceRotation();

  constexpr void __cordl_internal_set__worldToPlayerSpaceRotation(::UnityEngine::Quaternion value);

  /// @brief Method .ctor, addr 0x5e2cf70, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_worldToPlayerSpaceRotation, addr 0x5e2cf18, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_worldToPlayerSpaceRotation();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerSpaceConvertor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerSpaceConvertor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerSpaceConvertor(PlayerSpaceConvertor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerSpaceConvertor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerSpaceConvertor(PlayerSpaceConvertor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6336 };

  /// @brief Field _worldToPlayerSpaceRotation, offset: 0x20, size: 0x10, def value: None
  ::UnityEngine::Quaternion ____worldToPlayerSpaceRotation;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlayerSpaceConvertor, ____worldToPlayerSpaceRotation) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlayerSpaceConvertor) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
