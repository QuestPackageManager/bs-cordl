#pragma once
// IWYU pragma private; include "Unity/Collections/LowLevel/Unsafe/NativeContainerNeedsThreadIndexAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(NativeContainerNeedsThreadIndexAttribute)
// Forward declare root types
namespace Unity::Collections::LowLevel::Unsafe {
class NativeContainerNeedsThreadIndexAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Collections::LowLevel::Unsafe::NativeContainerNeedsThreadIndexAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Collections::LowLevel::Unsafe::NativeContainerNeedsThreadIndexAttribute*, "Unity.Collections.LowLevel.Unsafe", "NativeContainerNeedsThreadIndexAttribute");
// [AttributeUsage((System.AttributeTargets)8)]
// [Obsolete("Use NativeSetThreadIndexAttribute instead")]
// [RequiredByNativeCode]
// Dependencies System.Attribute
namespace Unity::Collections::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.Collections.LowLevel.Unsafe.NativeContainerNeedsThreadIndexAttribute
class CORDL_TYPE NativeContainerNeedsThreadIndexAttribute : public ::System::Attribute {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeContainerNeedsThreadIndexAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NativeContainerNeedsThreadIndexAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NativeContainerNeedsThreadIndexAttribute(NativeContainerNeedsThreadIndexAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NativeContainerNeedsThreadIndexAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NativeContainerNeedsThreadIndexAttribute(NativeContainerNeedsThreadIndexAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9596 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::LowLevel::Unsafe::NativeContainerNeedsThreadIndexAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections::LowLevel::Unsafe
