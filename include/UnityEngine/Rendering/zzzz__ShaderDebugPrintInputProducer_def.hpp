#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/ShaderDebugPrintInputProducer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ShaderDebugPrintInputProducer)
namespace UnityEngine::Rendering {
struct ShaderDebugPrintInput;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class ShaderDebugPrintInputProducer;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::ShaderDebugPrintInputProducer*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::ShaderDebugPrintInputProducer*, "UnityEngine.Rendering", "ShaderDebugPrintInputProducer");
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.ShaderDebugPrintInputProducer
class CORDL_TYPE ShaderDebugPrintInputProducer : public ::System::Object {
public:
  // Declarations
  /// @brief Method Get, addr 0x6bc3530, size 0x17c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::ShaderDebugPrintInput Get();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ShaderDebugPrintInputProducer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ShaderDebugPrintInputProducer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ShaderDebugPrintInputProducer(ShaderDebugPrintInputProducer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ShaderDebugPrintInputProducer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ShaderDebugPrintInputProducer(ShaderDebugPrintInputProducer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8932 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::ShaderDebugPrintInputProducer) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
