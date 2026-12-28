#pragma once
// IWYU pragma private; include "Unity/Collections/NativeDisableParallelForRestrictionAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(NativeDisableParallelForRestrictionAttribute)
// Forward declare root types
namespace Unity::Collections {
class NativeDisableParallelForRestrictionAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Collections::NativeDisableParallelForRestrictionAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Collections::NativeDisableParallelForRestrictionAttribute*, "Unity.Collections", "NativeDisableParallelForRestrictionAttribute");
// [RequiredByNativeCode]
// [AttributeUsage((System.AttributeTargets)256)]
// Dependencies System.Attribute
namespace Unity::Collections {
// Is value type: false
// CS Name: Unity.Collections.NativeDisableParallelForRestrictionAttribute
class CORDL_TYPE NativeDisableParallelForRestrictionAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Collections::NativeDisableParallelForRestrictionAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6ed68f8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeDisableParallelForRestrictionAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NativeDisableParallelForRestrictionAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NativeDisableParallelForRestrictionAttribute(NativeDisableParallelForRestrictionAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NativeDisableParallelForRestrictionAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NativeDisableParallelForRestrictionAttribute(NativeDisableParallelForRestrictionAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9568 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::NativeDisableParallelForRestrictionAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections
