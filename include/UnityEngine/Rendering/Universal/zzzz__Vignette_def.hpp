#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/Vignette.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeComponent_def.hpp"
CORDL_MODULE_EXPORT(Vignette)
namespace UnityEngine::Rendering {
class BoolParameter;
}
namespace UnityEngine::Rendering {
class ClampedFloatParameter;
}
namespace UnityEngine::Rendering {
class ColorParameter;
}
namespace UnityEngine::Rendering {
class IPostProcessComponent;
}
namespace UnityEngine::Rendering {
class Vector2Parameter;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class Vignette;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::Vignette*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::Vignette*, "UnityEngine.Rendering.Universal", "Vignette");
// [VolumeComponentMenu("Post-processing/Vignette")]
// [SupportedOnRenderPipeline(typeof(UnityEngine.Rendering.Universal.UniversalRenderPipelineAsset))]
// Dependencies UnityEngine.Rendering.VolumeComponent
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.Vignette
class CORDL_TYPE Vignette : public ::UnityEngine::Rendering::VolumeComponent {
public:
  // Declarations
  /// @brief Field center, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_center, put = __cordl_internal_set_center)) ::UnityEngine::Rendering::Vector2Parameter* center;

  /// @brief Field color, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_color, put = __cordl_internal_set_color)) ::UnityEngine::Rendering::ColorParameter* color;

  /// @brief Field intensity, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_intensity, put = __cordl_internal_set_intensity)) ::UnityEngine::Rendering::ClampedFloatParameter* intensity;

  /// @brief Field rounded, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_rounded, put = __cordl_internal_set_rounded)) ::UnityEngine::Rendering::BoolParameter* rounded;

  /// @brief Field smoothness, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_smoothness, put = __cordl_internal_set_smoothness)) ::UnityEngine::Rendering::ClampedFloatParameter* smoothness;

  /// @brief Convert operator to "::UnityEngine::Rendering::IPostProcessComponent"
  constexpr operator ::UnityEngine::Rendering::IPostProcessComponent*() noexcept;

  /// @brief Method IsActive, addr 0x6ce43b8, size 0x30, virtual true, abstract: false, final true
  inline bool IsActive();

  /// [Obsolete("Unused. #from(2023.1)")]
  /// @brief Method IsTileCompatible, addr 0x6ce43e8, size 0x8, virtual true, abstract: false, final true
  inline bool IsTileCompatible();

  static inline ::UnityEngine::Rendering::Universal::Vignette* New_ctor();

  constexpr ::UnityEngine::Rendering::Vector2Parameter* const& __cordl_internal_get_center() const;

  constexpr ::UnityEngine::Rendering::Vector2Parameter*& __cordl_internal_get_center();

  constexpr ::UnityEngine::Rendering::ColorParameter* const& __cordl_internal_get_color() const;

  constexpr ::UnityEngine::Rendering::ColorParameter*& __cordl_internal_get_color();

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter* const& __cordl_internal_get_intensity() const;

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter*& __cordl_internal_get_intensity();

  constexpr ::UnityEngine::Rendering::BoolParameter* const& __cordl_internal_get_rounded() const;

  constexpr ::UnityEngine::Rendering::BoolParameter*& __cordl_internal_get_rounded();

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter* const& __cordl_internal_get_smoothness() const;

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter*& __cordl_internal_get_smoothness();

  constexpr void __cordl_internal_set_center(::UnityEngine::Rendering::Vector2Parameter* value);

  constexpr void __cordl_internal_set_color(::UnityEngine::Rendering::ColorParameter* value);

  constexpr void __cordl_internal_set_intensity(::UnityEngine::Rendering::ClampedFloatParameter* value);

  constexpr void __cordl_internal_set_rounded(::UnityEngine::Rendering::BoolParameter* value);

  constexpr void __cordl_internal_set_smoothness(::UnityEngine::Rendering::ClampedFloatParameter* value);

  /// @brief Method .ctor, addr 0x6ce43f0, size 0x174, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::UnityEngine::Rendering::IPostProcessComponent"
  constexpr ::UnityEngine::Rendering::IPostProcessComponent* i___UnityEngine__Rendering__IPostProcessComponent() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vignette();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vignette", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vignette(Vignette&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vignette", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vignette(Vignette const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13063 };

  /// [Tooltip("Vignette color.")]
  /// @brief Field color, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::Rendering::ColorParameter* ___color;

  /// [Tooltip("Sets the vignette center point (screen center is [0.5,0.5]).")]
  /// @brief Field center, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::Rendering::Vector2Parameter* ___center;

  /// [Tooltip("Use the slider to set the strength of the Vignette effect.")]
  /// @brief Field intensity, offset: 0x48, size: 0x8, def value: None
  ::UnityEngine::Rendering::ClampedFloatParameter* ___intensity;

  /// [Tooltip("Smoothness of the vignette borders.")]
  /// @brief Field smoothness, offset: 0x50, size: 0x8, def value: None
  ::UnityEngine::Rendering::ClampedFloatParameter* ___smoothness;

  /// [Tooltip("Should the vignette be perfectly round or be dependent on the current aspect ratio?")]
  /// @brief Field rounded, offset: 0x58, size: 0x8, def value: None
  ::UnityEngine::Rendering::BoolParameter* ___rounded;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::Vignette, ___color) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Vignette, ___center) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Vignette, ___intensity) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Vignette, ___smoothness) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::Vignette, ___rounded) == 0x58, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::Vignette) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
