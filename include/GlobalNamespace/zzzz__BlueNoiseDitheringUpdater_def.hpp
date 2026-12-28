#pragma once
// IWYU pragma private; include "GlobalNamespace/BlueNoiseDitheringUpdater.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(BlueNoiseDitheringUpdater)
namespace GlobalNamespace {
class BlueNoiseDithering;
}
namespace GlobalNamespace {
class IRandom;
}
namespace GlobalNamespace {
class RandomValueToShader;
}
namespace UnityEngine::Rendering {
struct ScriptableRenderContext;
}
namespace UnityEngine {
class Camera;
}
// Forward declare root types
namespace GlobalNamespace {
class BlueNoiseDitheringUpdater;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BlueNoiseDitheringUpdater*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BlueNoiseDitheringUpdater*, "", "BlueNoiseDitheringUpdater");
// [ExecuteInEditMode]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: BlueNoiseDitheringUpdater
class CORDL_TYPE BlueNoiseDitheringUpdater : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _blueNoiseDithering, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__blueNoiseDithering, put = __cordl_internal_set__blueNoiseDithering)) ::UnityW<::GlobalNamespace::BlueNoiseDithering> _blueNoiseDithering;

  /// @brief Field _randomValueToShader, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__randomValueToShader, put = __cordl_internal_set__randomValueToShader)) ::UnityW<::GlobalNamespace::RandomValueToShader> _randomValueToShader;

  /// @brief Method HandleCameraPreRender, addr 0x5c9c76c, size 0xc8, virtual false, abstract: false, final false
  inline void HandleCameraPreRender(::UnityEngine::Rendering::ScriptableRenderContext context, ::UnityEngine::Camera* camera);

  /// [Inject]
  /// @brief Method Init, addr 0x5c9c624, size 0x18, virtual false, abstract: false, final false
  inline void Init(::GlobalNamespace::IRandom* random);

  static inline ::GlobalNamespace::BlueNoiseDitheringUpdater* New_ctor();

  /// @brief Method OnDisable, addr 0x5c9c6ec, size 0x80, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x5c9c63c, size 0xb0, virtual false, abstract: false, final false
  inline void OnEnable();

  constexpr ::UnityW<::GlobalNamespace::BlueNoiseDithering> const& __cordl_internal_get__blueNoiseDithering() const;

  constexpr ::UnityW<::GlobalNamespace::BlueNoiseDithering>& __cordl_internal_get__blueNoiseDithering();

  constexpr ::UnityW<::GlobalNamespace::RandomValueToShader> const& __cordl_internal_get__randomValueToShader() const;

  constexpr ::UnityW<::GlobalNamespace::RandomValueToShader>& __cordl_internal_get__randomValueToShader();

  constexpr void __cordl_internal_set__blueNoiseDithering(::UnityW<::GlobalNamespace::BlueNoiseDithering> value);

  constexpr void __cordl_internal_set__randomValueToShader(::UnityW<::GlobalNamespace::RandomValueToShader> value);

  /// @brief Method .ctor, addr 0x5c9c958, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BlueNoiseDitheringUpdater();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BlueNoiseDitheringUpdater", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BlueNoiseDitheringUpdater(BlueNoiseDitheringUpdater&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BlueNoiseDitheringUpdater", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BlueNoiseDitheringUpdater(BlueNoiseDitheringUpdater const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19878 };

  /// [SerializeField]
  /// @brief Field _blueNoiseDithering, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::BlueNoiseDithering> ____blueNoiseDithering;

  /// [SerializeField]
  /// @brief Field _randomValueToShader, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::RandomValueToShader> ____randomValueToShader;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BlueNoiseDitheringUpdater, ____blueNoiseDithering) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BlueNoiseDitheringUpdater, ____randomValueToShader) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BlueNoiseDitheringUpdater) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
