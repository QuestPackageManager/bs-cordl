#pragma once
// IWYU pragma private; include "Unity/Collections/LowLevel/Unsafe/NativeSetThreadIndexAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(NativeSetThreadIndexAttribute)
// Forward declare root types
namespace Unity::Collections::LowLevel::Unsafe {
class NativeSetThreadIndexAttribute;
}
// Write type traits
MARK_REF_T(::Unity::Collections::LowLevel::Unsafe::NativeSetThreadIndexAttribute*);
DEFINE_IL2CPP_CLASS(::Unity::Collections::LowLevel::Unsafe::NativeSetThreadIndexAttribute*, "Unity.Collections.LowLevel.Unsafe", "NativeSetThreadIndexAttribute");
// [RequiredByNativeCode]
// [AttributeUsage((System.AttributeTargets)256)]
// Dependencies System.Attribute
namespace Unity::Collections::LowLevel::Unsafe {
// Is value type: false
// CS Name: Unity.Collections.LowLevel.Unsafe.NativeSetThreadIndexAttribute
class CORDL_TYPE NativeSetThreadIndexAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Unity::Collections::LowLevel::Unsafe::NativeSetThreadIndexAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x6ed6b38, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NativeSetThreadIndexAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NativeSetThreadIndexAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NativeSetThreadIndexAttribute(NativeSetThreadIndexAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NativeSetThreadIndexAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NativeSetThreadIndexAttribute(NativeSetThreadIndexAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9595 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Collections::LowLevel::Unsafe::NativeSetThreadIndexAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Collections::LowLevel::Unsafe
