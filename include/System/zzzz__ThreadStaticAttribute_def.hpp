#pragma once
// IWYU pragma private; include "System/ThreadStaticAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(ThreadStaticAttribute)
// Forward declare root types
namespace System {
class ThreadStaticAttribute;
}
// Write type traits
MARK_REF_T(::System::ThreadStaticAttribute*);
DEFINE_IL2CPP_CLASS(::System::ThreadStaticAttribute*, "System", "ThreadStaticAttribute");
// [AttributeUsage((System.AttributeTargets)256, Inherited = false)]
// Dependencies System.Attribute
namespace System {
// Is value type: false
// CS Name: System.ThreadStaticAttribute
class CORDL_TYPE ThreadStaticAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::ThreadStaticAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x609c588, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ThreadStaticAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ThreadStaticAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ThreadStaticAttribute(ThreadStaticAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ThreadStaticAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ThreadStaticAttribute(ThreadStaticAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2488 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::ThreadStaticAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
