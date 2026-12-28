#pragma once
// IWYU pragma private; include "UnityEngine/DelayedAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__PropertyAttribute_def.hpp"
CORDL_MODULE_EXPORT(DelayedAttribute)
// Forward declare root types
namespace UnityEngine {
class DelayedAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::DelayedAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::DelayedAttribute*, "UnityEngine", "DelayedAttribute");
// [AttributeUsage((System.AttributeTargets)384, Inherited = true, AllowMultiple = false)]
// Dependencies UnityEngine.PropertyAttribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.DelayedAttribute
class CORDL_TYPE DelayedAttribute : public ::UnityEngine::PropertyAttribute {
public:
  // Declarations
  static inline ::UnityEngine::DelayedAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6f572a4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DelayedAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DelayedAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DelayedAttribute(DelayedAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DelayedAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DelayedAttribute(DelayedAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9877 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::DelayedAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
