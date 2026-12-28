#pragma once
// IWYU pragma private; include "Meta/XR/ImmersiveDebugger/SceneSetup.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(SceneSetup)
// Forward declare root types
namespace Meta::XR::ImmersiveDebugger {
class SceneSetup;
}
// Write type traits
MARK_REF_T(::Meta::XR::ImmersiveDebugger::SceneSetup*);
DEFINE_IL2CPP_CLASS(::Meta::XR::ImmersiveDebugger::SceneSetup*, "Meta.XR.ImmersiveDebugger", "SceneSetup");
// Dependencies System.Object
namespace Meta::XR::ImmersiveDebugger {
// Is value type: false
// CS Name: Meta.XR.ImmersiveDebugger.SceneSetup
class CORDL_TYPE SceneSetup : public ::System::Object {
public:
  // Declarations
  /// [RuntimeInitializeOnLoadMethod]
  /// @brief Method OnLoad, addr 0x5e7e4a8, size 0x5c, virtual false, abstract: false, final false
  static inline void OnLoad();

  /// [Conditional("UNITY_EDITOR")]
  /// [Conditional("DEBUG")]
  /// [Conditional("IMMERSIVE_DEBUGGER_ALLOW_USE_IN_PROD")]
  /// @brief Method SetupImmersiveDebugger, addr 0x5e7e504, size 0x34c, virtual false, abstract: false, final false
  static inline void SetupImmersiveDebugger();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SceneSetup();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SceneSetup", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SceneSetup(SceneSetup&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SceneSetup", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SceneSetup(SceneSetup const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18909 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Meta::XR::ImmersiveDebugger::SceneSetup) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Meta::XR::ImmersiveDebugger
