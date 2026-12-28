#pragma once
// IWYU pragma private; include "UnityEngine/UnityEngineModuleAssembly.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(UnityEngineModuleAssembly)
// Forward declare root types
namespace UnityEngine {
class UnityEngineModuleAssembly;
}
// Write type traits
MARK_REF_T(::UnityEngine::UnityEngineModuleAssembly*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UnityEngineModuleAssembly*, "UnityEngine", "UnityEngineModuleAssembly");
// [VisibleToOtherModules]
// [AttributeUsage((System.AttributeTargets)1)]
// Dependencies System.Attribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.UnityEngineModuleAssembly
class CORDL_TYPE UnityEngineModuleAssembly : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::UnityEngineModuleAssembly* New_ctor();

  /// @brief Method .ctor, addr 0x7039ca0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnityEngineModuleAssembly();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnityEngineModuleAssembly", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnityEngineModuleAssembly(UnityEngineModuleAssembly&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnityEngineModuleAssembly", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnityEngineModuleAssembly(UnityEngineModuleAssembly const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23576 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UnityEngineModuleAssembly) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
