#pragma once
// IWYU pragma private; include "System/ComponentModel/DescriptionAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DescriptionAttribute)
namespace System {
class Object;
}
// Forward declare root types
namespace System::ComponentModel {
class DescriptionAttribute;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::DescriptionAttribute*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::DescriptionAttribute*, "System.ComponentModel", "DescriptionAttribute");
// [AttributeUsage((System.AttributeTargets)32767)]
// Dependencies System.Attribute
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.DescriptionAttribute
class CORDL_TYPE DescriptionAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field Default, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Default, put = setStaticF_Default)) ::System::ComponentModel::DescriptionAttribute* Default;

  __declspec(property(get = get_Description)) ::StringW Description;

  __declspec(property(get = get_DescriptionValue, put = set_DescriptionValue)) ::StringW DescriptionValue;

  /// @brief Field <DescriptionValue>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__DescriptionValue_k__BackingField, put = __cordl_internal_set__DescriptionValue_k__BackingField)) ::StringW _DescriptionValue_k__BackingField;

  /// @brief Method Equals, addr 0x68008f8, size 0xcc, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetHashCode, addr 0x68009c4, size 0x28, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method IsDefaultAttribute, addr 0x68009ec, size 0x6c, virtual true, abstract: false, final false
  inline bool IsDefaultAttribute();

  static inline ::System::ComponentModel::DescriptionAttribute* New_ctor();

  static inline ::System::ComponentModel::DescriptionAttribute* New_ctor(::StringW description);

  constexpr ::StringW const& __cordl_internal_get__DescriptionValue_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__DescriptionValue_k__BackingField();

  constexpr void __cordl_internal_set__DescriptionValue_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x68008c0, size 0x18, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x68008d8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW description);

  static inline ::System::ComponentModel::DescriptionAttribute* getStaticF_Default();

  /// @brief Method get_Description, addr 0x68008e0, size 0x8, virtual true, abstract: false, final false
  inline ::StringW get_Description();

  /// [CompilerGenerated]
  /// @brief Method get_DescriptionValue, addr 0x68008e8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_DescriptionValue();

  static inline void setStaticF_Default(::System::ComponentModel::DescriptionAttribute* value);

  /// [CompilerGenerated]
  /// @brief Method set_DescriptionValue, addr 0x68008f0, size 0x8, virtual false, abstract: false, final false
  inline void set_DescriptionValue(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DescriptionAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DescriptionAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DescriptionAttribute(DescriptionAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DescriptionAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DescriptionAttribute(DescriptionAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12160 };

  /// [CompilerGenerated]
  /// @brief Field <DescriptionValue>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____DescriptionValue_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::DescriptionAttribute, ____DescriptionValue_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::DescriptionAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
