#pragma once
// IWYU pragma private; include "GlobalNamespace/SetBlocksBladeSaberGlowColor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(SetBlocksBladeSaberGlowColor)
namespace GlobalNamespace {
class BlocksBlade;
}
namespace GlobalNamespace {
class ColorManager;
}
namespace GlobalNamespace {
class SaberTypeObject;
}
// Forward declare root types
namespace GlobalNamespace {
class SetBlocksBladeSaberGlowColor;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SetBlocksBladeSaberGlowColor*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SetBlocksBladeSaberGlowColor*, "", "SetBlocksBladeSaberGlowColor");
// [AddComponentMenu("Beat Saber/Gameplay/SetBlocksBladeSaberGlowColor")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: SetBlocksBladeSaberGlowColor
class CORDL_TYPE SetBlocksBladeSaberGlowColor : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _blocksBlade, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__blocksBlade, put = __cordl_internal_set__blocksBlade)) ::UnityW<::GlobalNamespace::BlocksBlade> _blocksBlade;

  /// @brief Field _colorManager, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__colorManager, put = __cordl_internal_set__colorManager)) ::GlobalNamespace::ColorManager* _colorManager;

  /// @brief Field _saber, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__saber, put = __cordl_internal_set__saber)) ::UnityW<::GlobalNamespace::SaberTypeObject> _saber;

  static inline ::GlobalNamespace::SetBlocksBladeSaberGlowColor* New_ctor();

  /// @brief Method Start, addr 0x5e31110, size 0x40, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::UnityW<::GlobalNamespace::BlocksBlade> const& __cordl_internal_get__blocksBlade() const;

  constexpr ::UnityW<::GlobalNamespace::BlocksBlade>& __cordl_internal_get__blocksBlade();

  constexpr ::GlobalNamespace::ColorManager* const& __cordl_internal_get__colorManager() const;

  constexpr ::GlobalNamespace::ColorManager*& __cordl_internal_get__colorManager();

  constexpr ::UnityW<::GlobalNamespace::SaberTypeObject> const& __cordl_internal_get__saber() const;

  constexpr ::UnityW<::GlobalNamespace::SaberTypeObject>& __cordl_internal_get__saber();

  constexpr void __cordl_internal_set__blocksBlade(::UnityW<::GlobalNamespace::BlocksBlade> value);

  constexpr void __cordl_internal_set__colorManager(::GlobalNamespace::ColorManager* value);

  constexpr void __cordl_internal_set__saber(::UnityW<::GlobalNamespace::SaberTypeObject> value);

  /// @brief Method .ctor, addr 0x5e31150, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SetBlocksBladeSaberGlowColor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SetBlocksBladeSaberGlowColor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SetBlocksBladeSaberGlowColor(SetBlocksBladeSaberGlowColor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SetBlocksBladeSaberGlowColor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SetBlocksBladeSaberGlowColor(SetBlocksBladeSaberGlowColor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6362 };

  /// [SerializeField]
  /// @brief Field _saber, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SaberTypeObject> ____saber;

  /// [SerializeField]
  /// @brief Field _colorManager, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::ColorManager* ____colorManager;

  /// [SerializeField]
  /// @brief Field _blocksBlade, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::BlocksBlade> ____blocksBlade;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SetBlocksBladeSaberGlowColor, ____saber) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SetBlocksBladeSaberGlowColor, ____colorManager) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SetBlocksBladeSaberGlowColor, ____blocksBlade) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SetBlocksBladeSaberGlowColor) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
