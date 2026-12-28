#pragma once
// IWYU pragma private; include "GlobalNamespace/DepthTextureController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DepthTextureController)
namespace GlobalNamespace {
class SettingsManager;
}
// Forward declare root types
namespace GlobalNamespace {
class DepthTextureController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::DepthTextureController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DepthTextureController*, "", "DepthTextureController");
// [RequireComponent(typeof(UnityEngine.Camera))]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: DepthTextureController
class CORDL_TYPE DepthTextureController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// [Inject]
  /// @brief Method Init, addr 0x5d3caec, size 0x104, virtual false, abstract: false, final false
  inline void Init(::GlobalNamespace::SettingsManager* settingsManager);

  static inline ::GlobalNamespace::DepthTextureController* New_ctor();

  /// @brief Method .ctor, addr 0x5d3cbf0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DepthTextureController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DepthTextureController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DepthTextureController(DepthTextureController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DepthTextureController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DepthTextureController(DepthTextureController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6785 };

  /// @brief Field kDepthTextureEnabledKeyword offset 0xffffffff size 0x8
  static constexpr ::ConstString kDepthTextureEnabledKeyword{ u"DEPTH_TEXTURE_ENABLED" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::DepthTextureController) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
