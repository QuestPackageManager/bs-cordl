#pragma once
// IWYU pragma private; include "GlobalNamespace/PointLightWithIds.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__RuntimeLightWithIds_def.hpp"
CORDL_MODULE_EXPORT(PointLightWithIds)
namespace GlobalNamespace {
class PointLight;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace GlobalNamespace {
class PointLightWithIds;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PointLightWithIds*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PointLightWithIds*, "", "PointLightWithIds");
// Dependencies RuntimeLightWithIds
namespace GlobalNamespace {
// Is value type: false
// CS Name: PointLightWithIds
class CORDL_TYPE PointLightWithIds : public ::GlobalNamespace::RuntimeLightWithIds {
public:
  // Declarations
  /// @brief Field _pointLight, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__pointLight, put = __cordl_internal_set__pointLight)) ::UnityW<::GlobalNamespace::PointLight> _pointLight;

  /// @brief Method ColorWasSet, addr 0x5ca537c, size 0x1c, virtual true, abstract: false, final false
  inline void ColorWasSet(::UnityEngine::Color color);

  static inline ::GlobalNamespace::PointLightWithIds* New_ctor();

  constexpr ::UnityW<::GlobalNamespace::PointLight> const& __cordl_internal_get__pointLight() const;

  constexpr ::UnityW<::GlobalNamespace::PointLight>& __cordl_internal_get__pointLight();

  constexpr void __cordl_internal_set__pointLight(::UnityW<::GlobalNamespace::PointLight> value);

  /// @brief Method .ctor, addr 0x5ca5398, size 0x14, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointLightWithIds();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointLightWithIds", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointLightWithIds(PointLightWithIds&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointLightWithIds", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointLightWithIds(PointLightWithIds const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19946 };

  /// [SerializeField]
  /// @brief Field _pointLight, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PointLight> ____pointLight;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PointLightWithIds, ____pointLight) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PointLightWithIds) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
