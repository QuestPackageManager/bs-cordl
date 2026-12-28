#pragma once
// IWYU pragma private; include "AOT/MonoPInvokeCallbackAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(MonoPInvokeCallbackAttribute)
namespace System {
class Type;
}
// Forward declare root types
namespace AOT {
class MonoPInvokeCallbackAttribute;
}
// Write type traits
MARK_REF_T(::AOT::MonoPInvokeCallbackAttribute*);
DEFINE_IL2CPP_CLASS(::AOT::MonoPInvokeCallbackAttribute*, "AOT", "MonoPInvokeCallbackAttribute");
// [AttributeUsage((System.AttributeTargets)64, AllowMultiple = true)]
// Dependencies System.Attribute
namespace AOT {
// Is value type: false
// CS Name: AOT.MonoPInvokeCallbackAttribute
class CORDL_TYPE MonoPInvokeCallbackAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::AOT::MonoPInvokeCallbackAttribute* New_ctor(::System::Type* type);

  /// @brief Method .ctor, addr 0x6ed221c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* type);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MonoPInvokeCallbackAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MonoPInvokeCallbackAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MonoPInvokeCallbackAttribute(MonoPInvokeCallbackAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MonoPInvokeCallbackAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MonoPInvokeCallbackAttribute(MonoPInvokeCallbackAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9485 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::AOT::MonoPInvokeCallbackAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace AOT
