#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/ColorLookup.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeComponent_def.hpp"
CORDL_MODULE_EXPORT(ColorLookup)
namespace UnityEngine::Rendering {
class ClampedFloatParameter;
}
namespace UnityEngine::Rendering {
class IPostProcessComponent;
}
namespace UnityEngine::Rendering {
class TextureParameter;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class ColorLookup;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::ColorLookup*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::ColorLookup*, "UnityEngine.Rendering.Universal", "ColorLookup");
// [VolumeComponentMenu("Post-processing/Color Lookup")]
// [SupportedOnRenderPipeline(typeof(UnityEngine.Rendering.Universal.UniversalRenderPipelineAsset))]
// Dependencies UnityEngine.Rendering.VolumeComponent
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.ColorLookup
class CORDL_TYPE ColorLookup : public ::UnityEngine::Rendering::VolumeComponent {
public:
  // Declarations
  /// @brief Field contribution, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_contribution, put = __cordl_internal_set_contribution)) ::UnityEngine::Rendering::ClampedFloatParameter* contribution;

  /// @brief Field texture, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_texture, put = __cordl_internal_set_texture)) ::UnityEngine::Rendering::TextureParameter* texture;

  /// @brief Convert operator to "::UnityEngine::Rendering::IPostProcessComponent"
  constexpr operator ::UnityEngine::Rendering::IPostProcessComponent*() noexcept;

  /// @brief Method IsActive, addr 0x6ce2880, size 0x44, virtual true, abstract: false, final true
  inline bool IsActive();

  /// [Obsolete("Unused. #from(2023.1)")]
  /// @brief Method IsTileCompatible, addr 0x6ce2b3c, size 0x8, virtual true, abstract: false, final true
  inline bool IsTileCompatible();

  static inline ::UnityEngine::Rendering::Universal::ColorLookup* New_ctor();

  /// @brief Method ValidateLUT, addr 0x6ce28c4, size 0x278, virtual false, abstract: false, final false
  inline bool ValidateLUT();

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter* const& __cordl_internal_get_contribution() const;

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter*& __cordl_internal_get_contribution();

  constexpr ::UnityEngine::Rendering::TextureParameter* const& __cordl_internal_get_texture() const;

  constexpr ::UnityEngine::Rendering::TextureParameter*& __cordl_internal_get_texture();

  constexpr void __cordl_internal_set_contribution(::UnityEngine::Rendering::ClampedFloatParameter* value);

  constexpr void __cordl_internal_set_texture(::UnityEngine::Rendering::TextureParameter* value);

  /// @brief Method .ctor, addr 0x6ce2b44, size 0xb4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::UnityEngine::Rendering::IPostProcessComponent"
  constexpr ::UnityEngine::Rendering::IPostProcessComponent* i___UnityEngine__Rendering__IPostProcessComponent() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorLookup();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorLookup", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorLookup(ColorLookup&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorLookup", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorLookup(ColorLookup const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13036 };

  /// [Tooltip("A 2D Lookup Texture (LUT) to use for color grading.")]
  /// @brief Field texture, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::Rendering::TextureParameter* ___texture;

  /// [Tooltip("How much of the lookup texture will contribute to the color grading effect.")]
  /// @brief Field contribution, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::Rendering::ClampedFloatParameter* ___contribution;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::ColorLookup, ___texture) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::ColorLookup, ___contribution) == 0x40, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::ColorLookup) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
