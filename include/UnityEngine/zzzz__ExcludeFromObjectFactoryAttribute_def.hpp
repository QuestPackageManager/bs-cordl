#pragma once
// IWYU pragma private; include "UnityEngine/ExcludeFromObjectFactoryAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ExcludeFromObjectFactoryAttribute)
// Forward declare root types
namespace UnityEngine {
class ExcludeFromObjectFactoryAttribute;
}
// Write type traits
MARK_REF_T(::UnityEngine::ExcludeFromObjectFactoryAttribute*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ExcludeFromObjectFactoryAttribute*, "UnityEngine", "ExcludeFromObjectFactoryAttribute");
// [UsedByNativeCode]
// [AttributeUsage((System.AttributeTargets)4)]
// Dependencies System.Attribute
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.ExcludeFromObjectFactoryAttribute
class CORDL_TYPE ExcludeFromObjectFactoryAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::UnityEngine::ExcludeFromObjectFactoryAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6f5f658, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ExcludeFromObjectFactoryAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ExcludeFromObjectFactoryAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ExcludeFromObjectFactoryAttribute(ExcludeFromObjectFactoryAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ExcludeFromObjectFactoryAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ExcludeFromObjectFactoryAttribute(ExcludeFromObjectFactoryAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9935 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ExcludeFromObjectFactoryAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
