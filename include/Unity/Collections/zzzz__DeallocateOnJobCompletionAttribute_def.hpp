#pragma once
// IWYU pragma private; include "Unity/Collections/DeallocateOnJobCompletionAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(DeallocateOnJobCompletionAttribute)
// Forward declare root types
namespace Unity::Collections {
class DeallocateOnJobCompletionAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Collections::DeallocateOnJobCompletionAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Collections::DeallocateOnJobCompletionAttribute*, "Unity.Collections", "DeallocateOnJobCompletionAttribute");
// [AttributeUsage((System.AttributeTargets)256)]
// [RequiredByNativeCode]
// Dependencies System.Attribute
namespace Unity::Collections {
// Is value type: false
// CS Name: Unity.Collections.DeallocateOnJobCompletionAttribute
class CORDL_TYPE DeallocateOnJobCompletionAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Collections::DeallocateOnJobCompletionAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6ed68f4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DeallocateOnJobCompletionAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DeallocateOnJobCompletionAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DeallocateOnJobCompletionAttribute(DeallocateOnJobCompletionAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DeallocateOnJobCompletionAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DeallocateOnJobCompletionAttribute(DeallocateOnJobCompletionAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9565 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::DeallocateOnJobCompletionAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
