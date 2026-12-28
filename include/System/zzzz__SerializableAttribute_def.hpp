#pragma once
// IWYU pragma private; include "System/SerializableAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(SerializableAttribute)
// Forward declare root types
namespace System {
class SerializableAttribute;
}
// Write type traits
MARK_REF_T(::System::SerializableAttribute*);
DEFINE_IL2CPP_CLASS(::System::SerializableAttribute*, "System", "SerializableAttribute");
// [AttributeUsage((System.AttributeTargets)4124, Inherited = false)]
// Dependencies System.Attribute
namespace System {
// Is value type: false
// CS Name: System.SerializableAttribute
class CORDL_TYPE SerializableAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::System::SerializableAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x609860c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializableAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SerializableAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SerializableAttribute(SerializableAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SerializableAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SerializableAttribute(SerializableAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2473 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::SerializableAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
