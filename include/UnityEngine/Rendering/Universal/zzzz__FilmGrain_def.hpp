#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/FilmGrain.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeComponent_def.hpp"
CORDL_MODULE_EXPORT(FilmGrain)
namespace UnityEngine::Rendering::Universal {
class FilmGrainLookupParameter;
}
namespace UnityEngine::Rendering {
class ClampedFloatParameter;
}
namespace UnityEngine::Rendering {
class IPostProcessComponent;
}
namespace UnityEngine::Rendering {
class NoInterpTextureParameter;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class FilmGrain;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::FilmGrain*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::FilmGrain*, "UnityEngine.Rendering.Universal", "FilmGrain");
// [VolumeComponentMenu("Post-processing/Film Grain")]
// [SupportedOnRenderPipeline(typeof(UnityEngine.Rendering.Universal.UniversalRenderPipelineAsset))]
// Dependencies UnityEngine.Rendering.VolumeComponent
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.FilmGrain
class CORDL_TYPE FilmGrain : public ::UnityEngine::Rendering::VolumeComponent {
public:
  // Declarations
  /// @brief Field intensity, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_intensity, put = __cordl_internal_set_intensity)) ::UnityEngine::Rendering::ClampedFloatParameter* intensity;

  /// @brief Field response, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_response, put = __cordl_internal_set_response)) ::UnityEngine::Rendering::ClampedFloatParameter* response;

  /// @brief Field texture, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_texture, put = __cordl_internal_set_texture)) ::UnityEngine::Rendering::NoInterpTextureParameter* texture;

  /// @brief Field type, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_type, put = __cordl_internal_set_type)) ::UnityEngine::Rendering::Universal::FilmGrainLookupParameter* type;

  /// @brief Convert operator to "::UnityEngine::Rendering::IPostProcessComponent"
  constexpr operator ::UnityEngine::Rendering::IPostProcessComponent*() noexcept;

  /// @brief Method IsActive, addr 0x6ce2f74, size 0xdc, virtual true, abstract: false, final true
  inline bool IsActive();

  /// [Obsolete("Unused. #from(2023.1)")]
  /// @brief Method IsTileCompatible, addr 0x6ce3050, size 0x8, virtual true, abstract: false, final true
  inline bool IsTileCompatible();

  static inline ::UnityEngine::Rendering::Universal::FilmGrain* New_ctor();

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter* const& __cordl_internal_get_intensity() const;

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter*& __cordl_internal_get_intensity();

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter* const& __cordl_internal_get_response() const;

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter*& __cordl_internal_get_response();

  constexpr ::UnityEngine::Rendering::NoInterpTextureParameter* const& __cordl_internal_get_texture() const;

  constexpr ::UnityEngine::Rendering::NoInterpTextureParameter*& __cordl_internal_get_texture();

  constexpr ::UnityEngine::Rendering::Universal::FilmGrainLookupParameter* const& __cordl_internal_get_type() const;

  constexpr ::UnityEngine::Rendering::Universal::FilmGrainLookupParameter*& __cordl_internal_get_type();

  constexpr void __cordl_internal_set_intensity(::UnityEngine::Rendering::ClampedFloatParameter* value);

  constexpr void __cordl_internal_set_response(::UnityEngine::Rendering::ClampedFloatParameter* value);

  constexpr void __cordl_internal_set_texture(::UnityEngine::Rendering::NoInterpTextureParameter* value);

  constexpr void __cordl_internal_set_type(::UnityEngine::Rendering::Universal::FilmGrainLookupParameter* value);

  /// @brief Method .ctor, addr 0x6ce3058, size 0x114, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::UnityEngine::Rendering::IPostProcessComponent"
  constexpr ::UnityEngine::Rendering::IPostProcessComponent* i___UnityEngine__Rendering__IPostProcessComponent() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FilmGrain();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FilmGrain", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FilmGrain(FilmGrain&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FilmGrain", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FilmGrain(FilmGrain const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13041 };

  /// [Tooltip("The type of grain to use. You can select a preset or provide your own texture by selecting Custom.")]
  /// @brief Field type, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::Rendering::Universal::FilmGrainLookupParameter* ___type;

  /// [Tooltip("Use the slider to set the strength of the Film Grain effect.")]
  /// @brief Field intensity, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::Rendering::ClampedFloatParameter* ___intensity;

  /// [Tooltip("Controls the noisiness response curve based on scene luminance. Higher values mean less noise in light areas.")]
  /// @brief Field response, offset: 0x48, size: 0x8, def value: None
  ::UnityEngine::Rendering::ClampedFloatParameter* ___response;

  /// [Tooltip("A tileable texture to use for the grain. The neutral value is 0.5 where no grain is applied.")]
  /// @brief Field texture, offset: 0x50, size: 0x8, def value: None
  ::UnityEngine::Rendering::NoInterpTextureParameter* ___texture;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::FilmGrain, ___type) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::FilmGrain, ___intensity) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::FilmGrain, ___response) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::FilmGrain, ___texture) == 0x50, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::FilmGrain) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
