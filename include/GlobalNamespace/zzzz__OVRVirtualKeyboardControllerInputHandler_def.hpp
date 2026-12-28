#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRVirtualKeyboardControllerInputHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(OVRVirtualKeyboardControllerInputHandler)
// Forward declare root types
namespace GlobalNamespace {
class OVRVirtualKeyboardControllerInputHandler;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRVirtualKeyboardControllerInputHandler*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRVirtualKeyboardControllerInputHandler*, "", "OVRVirtualKeyboardControllerInputHandler");
// [Obsolete]
// [ExecuteInEditMode]
// [HelpURL("https://developer.oculus.com/documentation/unity/VK-unity-IntegratePrefab/")]
// [Feature((Meta.XR.Util.Feature)9)]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRVirtualKeyboardControllerInputHandler
class CORDL_TYPE OVRVirtualKeyboardControllerInputHandler : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Method Awake, addr 0x632b640, size 0x5c, virtual false, abstract: false, final false
  inline void Awake();

  static inline ::GlobalNamespace::OVRVirtualKeyboardControllerInputHandler* New_ctor();

  /// @brief Method .ctor, addr 0x632b69c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRVirtualKeyboardControllerInputHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRVirtualKeyboardControllerInputHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRVirtualKeyboardControllerInputHandler(OVRVirtualKeyboardControllerInputHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRVirtualKeyboardControllerInputHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRVirtualKeyboardControllerInputHandler(OVRVirtualKeyboardControllerInputHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7939 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OVRVirtualKeyboardControllerInputHandler) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
