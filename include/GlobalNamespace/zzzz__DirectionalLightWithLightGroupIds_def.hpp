#pragma once
// IWYU pragma private; include "GlobalNamespace/DirectionalLightWithLightGroupIds.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__RuntimeLightWithLightGroupIds_def.hpp"
CORDL_MODULE_EXPORT(DirectionalLightWithLightGroupIds)
namespace GlobalNamespace {
class DirectionalLight;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace GlobalNamespace {
class DirectionalLightWithLightGroupIds;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::DirectionalLightWithLightGroupIds*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DirectionalLightWithLightGroupIds*, "", "DirectionalLightWithLightGroupIds");
// Dependencies RuntimeLightWithLightGroupIds
namespace GlobalNamespace {
// Is value type: false
// CS Name: DirectionalLightWithLightGroupIds
class CORDL_TYPE DirectionalLightWithLightGroupIds : public ::GlobalNamespace::RuntimeLightWithLightGroupIds {
public:
  // Declarations
  /// @brief Field _directionalLight, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__directionalLight, put = __cordl_internal_set__directionalLight)) ::UnityW<::GlobalNamespace::DirectionalLight> _directionalLight;

  /// @brief Method ColorWasSet, addr 0x5ca176c, size 0x1c, virtual true, abstract: false, final false
  inline void ColorWasSet(::UnityEngine::Color color);

  static inline ::GlobalNamespace::DirectionalLightWithLightGroupIds* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::DirectionalLight> const& __cordl_internal_get__directionalLight() const;

  constexpr ::UnityW<::GlobalNamespace::DirectionalLight>& __cordl_internal_get__directionalLight();

  constexpr void __cordl_internal_set__directionalLight(::UnityW<::GlobalNamespace::DirectionalLight> value);

  /// @brief Method .ctor, addr 0x5ca1788, size 0x14, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DirectionalLightWithLightGroupIds();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DirectionalLightWithLightGroupIds", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DirectionalLightWithLightGroupIds(DirectionalLightWithLightGroupIds&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DirectionalLightWithLightGroupIds", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DirectionalLightWithLightGroupIds(DirectionalLightWithLightGroupIds const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19919 };

  /// [SerializeField]
  /// @brief Field _directionalLight, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::DirectionalLight> ____directionalLight;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::DirectionalLightWithLightGroupIds, ____directionalLight) == 0x58, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::DirectionalLightWithLightGroupIds) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
