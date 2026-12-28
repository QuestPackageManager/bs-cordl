#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/DateTimeConstantAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/CompilerServices/zzzz__CustomConstantAttribute_def.hpp"
#include "System/zzzz__DateTime_def.hpp"
CORDL_MODULE_EXPORT(DateTimeConstantAttribute)
namespace System {
class Object;
}
// Forward declare root types
namespace System::Runtime::CompilerServices {
class DateTimeConstantAttribute;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::DateTimeConstantAttribute*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::DateTimeConstantAttribute*, "System.Runtime.CompilerServices", "DateTimeConstantAttribute");
// [AttributeUsage((System.AttributeTargets)2304, Inherited = false)]
// Dependencies System.DateTime, System.Runtime.CompilerServices.CustomConstantAttribute
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.DateTimeConstantAttribute
class CORDL_TYPE DateTimeConstantAttribute : public ::System::Runtime::CompilerServices::CustomConstantAttribute {
public:
  // Declarations
  __declspec(property(get = get_Value)) ::System::Object* Value;

  /// @brief Field _date, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__date, put = __cordl_internal_set__date)) ::System::DateTime _date;

  constexpr ::System::DateTime const& __cordl_internal_get__date() const;

  constexpr ::System::DateTime& __cordl_internal_get__date();

  constexpr void __cordl_internal_set__date(::System::DateTime value);

  /// @brief Method get_Value, addr 0x5fac038, size 0x60, virtual true, abstract: false, final false
  inline ::System::Object* get_Value();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DateTimeConstantAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DateTimeConstantAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DateTimeConstantAttribute(DateTimeConstantAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DateTimeConstantAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DateTimeConstantAttribute(DateTimeConstantAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3381 };

  /// @brief Field _date, offset: 0x10, size: 0x8, def value: None
  ::System::DateTime ____date;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::CompilerServices::DateTimeConstantAttribute, ____date) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::CompilerServices::DateTimeConstantAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
