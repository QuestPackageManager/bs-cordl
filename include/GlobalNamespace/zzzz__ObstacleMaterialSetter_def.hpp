#pragma once
// IWYU pragma private; include "GlobalNamespace/ObstacleMaterialSetter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(ObstacleMaterialSetter)
namespace BeatSaber::Settings {
struct QualitySettings_ObstacleQuality;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
class Renderer;
}
// Forward declare root types
namespace GlobalNamespace {
class ObstacleMaterialSetter;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ObstacleMaterialSetter*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ObstacleMaterialSetter*, "", "ObstacleMaterialSetter");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: ObstacleMaterialSetter
class CORDL_TYPE ObstacleMaterialSetter : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _fakeGlowLWMaterial, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__fakeGlowLWMaterial, put = __cordl_internal_set__fakeGlowLWMaterial)) ::UnityW<::UnityEngine::Material> _fakeGlowLWMaterial;

  /// @brief Field _fakeGlowTexturedMaterial, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__fakeGlowTexturedMaterial, put = __cordl_internal_set__fakeGlowTexturedMaterial)) ::UnityW<::UnityEngine::Material> _fakeGlowTexturedMaterial;

  /// @brief Field _hwCoreMaterial, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__hwCoreMaterial, put = __cordl_internal_set__hwCoreMaterial)) ::UnityW<::UnityEngine::Material> _hwCoreMaterial;

  /// @brief Field _lwCoreMaterial, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__lwCoreMaterial, put = __cordl_internal_set__lwCoreMaterial)) ::UnityW<::UnityEngine::Material> _lwCoreMaterial;

  /// @brief Field _obstacleCoreRenderer, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__obstacleCoreRenderer, put = __cordl_internal_set__obstacleCoreRenderer)) ::UnityW<::UnityEngine::Renderer> _obstacleCoreRenderer;

  /// @brief Field _obstacleFakeGlowRenderer, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__obstacleFakeGlowRenderer, put = __cordl_internal_set__obstacleFakeGlowRenderer)) ::UnityW<::UnityEngine::Renderer> _obstacleFakeGlowRenderer;

  /// @brief Field _texturedCoreMaterial, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__texturedCoreMaterial, put = __cordl_internal_set__texturedCoreMaterial)) ::UnityW<::UnityEngine::Material> _texturedCoreMaterial;

  /// @brief Method Init, addr 0x5db3614, size 0x3c, virtual false, abstract: false, final false
  inline void Init(::BeatSaber::Settings::QualitySettings_ObstacleQuality obstacleQuality, bool screenDisplacementEffects);

  static inline ::GlobalNamespace::ObstacleMaterialSetter* New_ctor();

  /// @brief Method SetCoreMaterial, addr 0x5db3650, size 0x10c, virtual false, abstract: false, final false
  inline void SetCoreMaterial(::UnityEngine::Renderer* renderer, ::BeatSaber::Settings::QualitySettings_ObstacleQuality obstacleQuality, bool screenDisplacementEffects);

  /// @brief Method SetFakeGlowMaterial, addr 0x5db375c, size 0x3c, virtual false, abstract: false, final false
  inline void SetFakeGlowMaterial(::UnityEngine::Renderer* renderer, ::BeatSaber::Settings::QualitySettings_ObstacleQuality obstacleQuality);

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get__fakeGlowLWMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get__fakeGlowLWMaterial();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get__fakeGlowTexturedMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get__fakeGlowTexturedMaterial();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get__hwCoreMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get__hwCoreMaterial();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get__lwCoreMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get__lwCoreMaterial();

  constexpr ::UnityW<::UnityEngine::Renderer> const& __cordl_internal_get__obstacleCoreRenderer() const;

  constexpr ::UnityW<::UnityEngine::Renderer>& __cordl_internal_get__obstacleCoreRenderer();

  constexpr ::UnityW<::UnityEngine::Renderer> const& __cordl_internal_get__obstacleFakeGlowRenderer() const;

  constexpr ::UnityW<::UnityEngine::Renderer>& __cordl_internal_get__obstacleFakeGlowRenderer();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get__texturedCoreMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get__texturedCoreMaterial();

  constexpr void __cordl_internal_set__fakeGlowLWMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set__fakeGlowTexturedMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set__hwCoreMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set__lwCoreMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set__obstacleCoreRenderer(::UnityW<::UnityEngine::Renderer> value);

  constexpr void __cordl_internal_set__obstacleFakeGlowRenderer(::UnityW<::UnityEngine::Renderer> value);

  constexpr void __cordl_internal_set__texturedCoreMaterial(::UnityW<::UnityEngine::Material> value);

  /// @brief Method .ctor, addr 0x5db3798, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ObstacleMaterialSetter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ObstacleMaterialSetter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ObstacleMaterialSetter(ObstacleMaterialSetter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ObstacleMaterialSetter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ObstacleMaterialSetter(ObstacleMaterialSetter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5825 };

  /// [SerializeField]
  /// @brief Field _lwCoreMaterial, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ____lwCoreMaterial;

  /// [SerializeField]
  /// @brief Field _hwCoreMaterial, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ____hwCoreMaterial;

  /// [SerializeField]
  /// @brief Field _texturedCoreMaterial, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ____texturedCoreMaterial;

  /// [SerializeField]
  /// @brief Field _fakeGlowLWMaterial, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ____fakeGlowLWMaterial;

  /// [SerializeField]
  /// @brief Field _fakeGlowTexturedMaterial, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ____fakeGlowTexturedMaterial;

  /// [SerializeField]
  /// @brief Field _obstacleCoreRenderer, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Renderer> ____obstacleCoreRenderer;

  /// [SerializeField]
  /// @brief Field _obstacleFakeGlowRenderer, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Renderer> ____obstacleFakeGlowRenderer;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ObstacleMaterialSetter, ____lwCoreMaterial) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleMaterialSetter, ____hwCoreMaterial) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleMaterialSetter, ____texturedCoreMaterial) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleMaterialSetter, ____fakeGlowLWMaterial) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleMaterialSetter, ____fakeGlowTexturedMaterial) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleMaterialSetter, ____obstacleCoreRenderer) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ObstacleMaterialSetter, ____obstacleFakeGlowRenderer) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ObstacleMaterialSetter) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
