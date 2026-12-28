#pragma once
// IWYU pragma private; include "UnityEngine/WritableAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(WritableAttribute)
// Forward declare root types
namespace UnityEngine {
class WritableAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::WritableAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::WritableAttribute*, "UnityEngine", "WritableAttribute");
// [VisibleToOtherModules]
// [AttributeUsage((System.AttributeTargets)2048, AllowMultiple = false)]
// Dependencies System.Attribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.WritableAttribute
class CORDL_TYPE WritableAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::WritableAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x7039c98, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WritableAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WritableAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WritableAttribute(WritableAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WritableAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WritableAttribute(WritableAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23574 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::WritableAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
