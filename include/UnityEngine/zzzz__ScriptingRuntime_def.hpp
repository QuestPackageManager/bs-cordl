#pragma once
// IWYU pragma private; include "UnityEngine/ScriptingRuntime.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ScriptingRuntime)
// Forward declare root types
namespace UnityEngine {
class ScriptingRuntime;
}
// Write type traits
MARK_REF_T(::UnityEngine::ScriptingRuntime*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ScriptingRuntime*, "UnityEngine", "ScriptingRuntime");
// [VisibleToOtherModules]
// [NativeHeader("Runtime/Export/Scripting/ScriptingRuntime.h")]
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.ScriptingRuntime
class CORDL_TYPE ScriptingRuntime : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetAllUserAssemblies, addr 0x6f65a30, size 0x28, virtual false, abstract: false, final false
  static inline ::ArrayW<::StringW> GetAllUserAssemblies();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScriptingRuntime();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScriptingRuntime", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScriptingRuntime(ScriptingRuntime&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScriptingRuntime", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScriptingRuntime(ScriptingRuntime const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9952 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ScriptingRuntime) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
