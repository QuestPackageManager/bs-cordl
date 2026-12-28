#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RecreatePipelineOnChangeAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(RecreatePipelineOnChangeAttribute)
// Forward declare root types
namespace UnityEngine::Rendering {
class RecreatePipelineOnChangeAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::RecreatePipelineOnChangeAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RecreatePipelineOnChangeAttribute*, "UnityEngine.Rendering", "RecreatePipelineOnChangeAttribute");
// [AttributeUsage((System.AttributeTargets)256, AllowMultiple = false)]
// Dependencies System.Attribute
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.RecreatePipelineOnChangeAttribute
class CORDL_TYPE RecreatePipelineOnChangeAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::RecreatePipelineOnChangeAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6f8cb54, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RecreatePipelineOnChangeAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RecreatePipelineOnChangeAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RecreatePipelineOnChangeAttribute(RecreatePipelineOnChangeAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RecreatePipelineOnChangeAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RecreatePipelineOnChangeAttribute(RecreatePipelineOnChangeAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10385 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::RecreatePipelineOnChangeAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
