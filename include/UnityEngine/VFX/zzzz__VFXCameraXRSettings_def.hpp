#pragma once
// IWYU pragma private; include "UnityEngine/VFX/VFXCameraXRSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VFXCameraXRSettings)
// Forward declare root types
namespace UnityEngine::VFX {
struct VFXCameraXRSettings;
}
// Write type traits
MARK_VAL_T(::UnityEngine::VFX::VFXCameraXRSettings);
DEFINE_IL2CPP_CLASS(::UnityEngine::VFX::VFXCameraXRSettings, "UnityEngine.VFX", "VFXCameraXRSettings");
// [RequiredByNativeCode]
// Dependencies
namespace UnityEngine::VFX {
// Is value type: true
// CS Name: UnityEngine.VFX.VFXCameraXRSettings
struct CORDL_TYPE VFXCameraXRSettings {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr VFXCameraXRSettings();

  // Ctor Parameters [CppParam { name: "viewTotal", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "viewCount", ty: "uint32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "viewOffset", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr VFXCameraXRSettings(uint32_t viewTotal, uint32_t viewCount, uint32_t viewOffset) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22993 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0xc };

  /// @brief Field viewTotal, offset: 0x0, size: 0x4, def value: None
  uint32_t viewTotal;

  /// @brief Field viewCount, offset: 0x4, size: 0x4, def value: None
  uint32_t viewCount;

  /// @brief Field viewOffset, offset: 0x8, size: 0x4, def value: None
  uint32_t viewOffset;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::VFX::VFXCameraXRSettings, viewTotal) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::VFX::VFXCameraXRSettings, viewCount) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::VFX::VFXCameraXRSettings, viewOffset) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::VFX::VFXCameraXRSettings) == 0xc, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::VFX
