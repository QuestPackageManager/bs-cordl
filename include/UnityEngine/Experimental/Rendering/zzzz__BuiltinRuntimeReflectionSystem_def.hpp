#pragma once
// IWYU pragma private; include "UnityEngine/Experimental/Rendering/BuiltinRuntimeReflectionSystem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BuiltinRuntimeReflectionSystem)
namespace System {
class IDisposable;
}
namespace UnityEngine::Experimental::Rendering {
class IScriptableRuntimeReflectionSystem;
}
// Forward declare root types
namespace UnityEngine::Experimental::Rendering {
class BuiltinRuntimeReflectionSystem;
}
// Write type traits
MARK_REF_T(::UnityEngine::Experimental::Rendering::BuiltinRuntimeReflectionSystem*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Experimental::Rendering::BuiltinRuntimeReflectionSystem*, "UnityEngine.Experimental.Rendering", "BuiltinRuntimeReflectionSystem");
// [NativeHeader("Runtime/Camera/ReflectionProbes.h")]
// Dependencies System.Object
namespace UnityEngine::Experimental::Rendering {
// Is value type: false
// CS Name: UnityEngine.Experimental.Rendering.BuiltinRuntimeReflectionSystem
class CORDL_TYPE BuiltinRuntimeReflectionSystem : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Convert operator to "::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem"
  constexpr operator ::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem*() noexcept;

  /// [StaticAccessor("GetReflectionProbes()", Type = (UnityEngine.Bindings.StaticAccessorType)0)]
  /// @brief Method BuiltinUpdate, addr 0x6fb37ec, size 0x28, virtual false, abstract: false, final false
  static inline bool BuiltinUpdate();

  /// @brief Method Dispose, addr 0x6fb3814, size 0x4, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Dispose, addr 0x6fb3818, size 0x4, virtual false, abstract: false, final false
  inline void Dispose(bool disposing);

  /// [RequiredByNativeCode]
  /// @brief Method Internal_BuiltinRuntimeReflectionSystem_New, addr 0x6fb381c, size 0x44, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::Rendering::BuiltinRuntimeReflectionSystem* Internal_BuiltinRuntimeReflectionSystem_New();

  static inline ::UnityEngine::Experimental::Rendering::BuiltinRuntimeReflectionSystem* New_ctor();

  /// @brief Method TickRealtimeProbes, addr 0x6fb37c4, size 0x28, virtual true, abstract: false, final true
  inline bool TickRealtimeProbes();

  /// @brief Method .ctor, addr 0x6fb3860, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// @brief Convert to "::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem"
  constexpr ::UnityEngine::Experimental::Rendering::IScriptableRuntimeReflectionSystem* i___UnityEngine__Experimental__Rendering__IScriptableRuntimeReflectionSystem() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BuiltinRuntimeReflectionSystem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BuiltinRuntimeReflectionSystem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BuiltinRuntimeReflectionSystem(BuiltinRuntimeReflectionSystem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BuiltinRuntimeReflectionSystem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BuiltinRuntimeReflectionSystem(BuiltinRuntimeReflectionSystem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10532 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Experimental::Rendering::BuiltinRuntimeReflectionSystem) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Experimental::Rendering
