#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/WhiteBalance.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeComponent_def.hpp"
CORDL_MODULE_EXPORT(WhiteBalance)
namespace UnityEngine::Rendering {
class ClampedFloatParameter;
}
namespace UnityEngine::Rendering {
class IPostProcessComponent;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class WhiteBalance;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::WhiteBalance*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::WhiteBalance*, "UnityEngine.Rendering.Universal", "WhiteBalance");
// [VolumeComponentMenu("Post-processing/White Balance")]
// [SupportedOnRenderPipeline(typeof(UnityEngine.Rendering.Universal.UniversalRenderPipelineAsset))]
// Dependencies UnityEngine.Rendering.VolumeComponent
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.WhiteBalance
class CORDL_TYPE WhiteBalance : public ::UnityEngine::Rendering::VolumeComponent {
public:
  // Declarations
  /// @brief Field temperature, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_temperature, put = __cordl_internal_set_temperature)) ::UnityEngine::Rendering::ClampedFloatParameter* temperature;

  /// @brief Field tint, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_tint, put = __cordl_internal_set_tint)) ::UnityEngine::Rendering::ClampedFloatParameter* tint;

  /// @brief Convert operator to "::UnityEngine::Rendering::IPostProcessComponent"
  constexpr operator ::UnityEngine::Rendering::IPostProcessComponent*() noexcept;

  /// @brief Method IsActive, addr 0x6ce4564, size 0x5c, virtual true, abstract: false, final true
  inline bool IsActive();

  /// [Obsolete("Unused. #from(2023.1)")]
  /// @brief Method IsTileCompatible, addr 0x6ce45c0, size 0x8, virtual true, abstract: false, final true
  inline bool IsTileCompatible();

  static inline ::UnityEngine::Rendering::Universal::WhiteBalance* New_ctor();

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter* const& __cordl_internal_get_temperature() const;

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter*& __cordl_internal_get_temperature();

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter* const& __cordl_internal_get_tint() const;

  constexpr ::UnityEngine::Rendering::ClampedFloatParameter*& __cordl_internal_get_tint();

  constexpr void __cordl_internal_set_temperature(::UnityEngine::Rendering::ClampedFloatParameter* value);

  constexpr void __cordl_internal_set_tint(::UnityEngine::Rendering::ClampedFloatParameter* value);

  /// @brief Method .ctor, addr 0x6ce45c8, size 0xa4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::UnityEngine::Rendering::IPostProcessComponent"
  constexpr ::UnityEngine::Rendering::IPostProcessComponent* i___UnityEngine__Rendering__IPostProcessComponent() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WhiteBalance();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WhiteBalance", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WhiteBalance(WhiteBalance&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WhiteBalance", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WhiteBalance(WhiteBalance const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13064 };

  /// [Tooltip("Sets the white balance to a custom color temperature.")]
  /// @brief Field temperature, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::Rendering::ClampedFloatParameter* ___temperature;

  /// [Tooltip("Sets the white balance to compensate for a green or magenta tint.")]
  /// @brief Field tint, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::Rendering::ClampedFloatParameter* ___tint;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::WhiteBalance, ___temperature) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::Universal::WhiteBalance, ___tint) == 0x40, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::WhiteBalance) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
