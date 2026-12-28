#pragma once
// IWYU pragma private; include "System/Diagnostics/SwitchLevelAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(SwitchLevelAttribute)
namespace System {
class Type;
}
// Forward declare root types
namespace System::Diagnostics {
class SwitchLevelAttribute;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::SwitchLevelAttribute*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::SwitchLevelAttribute*, "System.Diagnostics", "SwitchLevelAttribute");
// [AttributeUsage((System.AttributeTargets)4)]
// Dependencies System.Attribute
namespace System::Diagnostics {
// Is value type: false
// CS Name: System.Diagnostics.SwitchLevelAttribute
class CORDL_TYPE SwitchLevelAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(put = set_SwitchLevelType)) ::System::Type* SwitchLevelType;

  /// @brief Field type, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_type, put = __cordl_internal_set_type)) ::System::Type* type;

  static inline ::System::Diagnostics::SwitchLevelAttribute* New_ctor(::System::Type* switchLevelType);

  constexpr ::System::Type* const& __cordl_internal_get_type() const;

  constexpr ::System::Type*& __cordl_internal_get_type();

  constexpr void __cordl_internal_set_type(::System::Type* value);

  /// @brief Method .ctor, addr 0x67e44b0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* switchLevelType);

  /// @brief Method set_SwitchLevelType, addr 0x67e44b4, size 0x84, virtual false, abstract: false, final false
  inline void set_SwitchLevelType(::System::Type* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SwitchLevelAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SwitchLevelAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SwitchLevelAttribute(SwitchLevelAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SwitchLevelAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SwitchLevelAttribute(SwitchLevelAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12072 };

  /// @brief Field type, offset: 0x10, size: 0x8, def value: None
  ::System::Type* ___type;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Diagnostics::SwitchLevelAttribute, ___type) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Diagnostics::SwitchLevelAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics
