#pragma once
// IWYU pragma private; include "UnityEngine/AssemblyIsEditorAssembly.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(AssemblyIsEditorAssembly)
// Forward declare root types
namespace UnityEngine {
class AssemblyIsEditorAssembly;
}
// Write type traits
MARK_REF_T(::UnityEngine::AssemblyIsEditorAssembly*);
DEFINE_IL2CPP_CLASS(::UnityEngine::AssemblyIsEditorAssembly*, "UnityEngine", "AssemblyIsEditorAssembly");
// [AttributeUsage((System.AttributeTargets)1)]
// [RequiredByNativeCode]
// Dependencies System.Attribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.AssemblyIsEditorAssembly
class CORDL_TYPE AssemblyIsEditorAssembly : public ::System::Attribute {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssemblyIsEditorAssembly();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssemblyIsEditorAssembly", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssemblyIsEditorAssembly(AssemblyIsEditorAssembly&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssemblyIsEditorAssembly", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssemblyIsEditorAssembly(AssemblyIsEditorAssembly const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9904 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AssemblyIsEditorAssembly) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
