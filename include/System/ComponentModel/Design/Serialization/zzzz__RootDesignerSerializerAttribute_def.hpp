#pragma once
// IWYU pragma private; include "System/ComponentModel/Design/Serialization/RootDesignerSerializerAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(RootDesignerSerializerAttribute)
namespace System {
class Object;
}
// Forward declare root types
namespace System::ComponentModel::Design::Serialization {
class RootDesignerSerializerAttribute;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::Design::Serialization::RootDesignerSerializerAttribute*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::Design::Serialization::RootDesignerSerializerAttribute*, "System.ComponentModel.Design.Serialization", "RootDesignerSerializerAttribute");
// [Obsolete("This attribute has been deprecated. Use DesignerSerializerAttribute instead.  For example, to specify a root designer for CodeDom, use
// DesignerSerializerAttribute(...,typeof(TypeCodeDomSerializer)).  https://go.microsoft.com/fwlink/?linkid=14202")] [AttributeUsage((System.AttributeTargets)1028, AllowMultiple = true, Inherited =
// true)] Dependencies System.Attribute
namespace System::ComponentModel::Design::Serialization {
// Is value type: false
// CS Name: System.ComponentModel.Design.Serialization.RootDesignerSerializerAttribute
class CORDL_TYPE RootDesignerSerializerAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_SerializerBaseTypeName)) ::StringW SerializerBaseTypeName;

  __declspec(property(get = get_TypeId)) ::System::Object* TypeId;

  /// @brief Field <Reloadable>k__BackingField, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get__Reloadable_k__BackingField, put = __cordl_internal_set__Reloadable_k__BackingField)) bool _Reloadable_k__BackingField;

  /// @brief Field <SerializerBaseTypeName>k__BackingField, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__SerializerBaseTypeName_k__BackingField,
                      put = __cordl_internal_set__SerializerBaseTypeName_k__BackingField)) ::StringW _SerializerBaseTypeName_k__BackingField;

  /// @brief Field <SerializerTypeName>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__SerializerTypeName_k__BackingField, put = __cordl_internal_set__SerializerTypeName_k__BackingField)) ::StringW _SerializerTypeName_k__BackingField;

  /// @brief Field _typeId, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__typeId, put = __cordl_internal_set__typeId)) ::StringW _typeId;

  static inline ::System::ComponentModel::Design::Serialization::RootDesignerSerializerAttribute* New_ctor(::StringW serializerTypeName, ::StringW baseSerializerTypeName, bool reloadable);

  constexpr bool const& __cordl_internal_get__Reloadable_k__BackingField() const;

  constexpr bool& __cordl_internal_get__Reloadable_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__SerializerBaseTypeName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__SerializerBaseTypeName_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__SerializerTypeName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__SerializerTypeName_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__typeId() const;

  constexpr ::StringW& __cordl_internal_get__typeId();

  constexpr void __cordl_internal_set__Reloadable_k__BackingField(bool value);

  constexpr void __cordl_internal_set__SerializerBaseTypeName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__SerializerTypeName_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__typeId(::StringW value);

  /// @brief Method .ctor, addr 0x6839444, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW serializerTypeName, ::StringW baseSerializerTypeName, bool reloadable);

  /// [CompilerGenerated]
  /// @brief Method get_SerializerBaseTypeName, addr 0x6839450, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_SerializerBaseTypeName();

  /// @brief Method get_TypeId, addr 0x6839458, size 0x90, virtual true, abstract: false, final false
  inline ::System::Object* get_TypeId();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RootDesignerSerializerAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RootDesignerSerializerAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RootDesignerSerializerAttribute(RootDesignerSerializerAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RootDesignerSerializerAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RootDesignerSerializerAttribute(RootDesignerSerializerAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12300 };

  /// @brief Field _typeId, offset: 0x10, size: 0x8, def value: None
  ::StringW ____typeId;

  /// [CompilerGenerated]
  /// @brief Field <Reloadable>k__BackingField, offset: 0x18, size: 0x1, def value: None
  bool ____Reloadable_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <SerializerTypeName>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::StringW ____SerializerTypeName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <SerializerBaseTypeName>k__BackingField, offset: 0x28, size: 0x8, def value: None
  ::StringW ____SerializerBaseTypeName_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::ComponentModel::Design::Serialization::RootDesignerSerializerAttribute, ____typeId) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::ComponentModel::Design::Serialization::RootDesignerSerializerAttribute, ____Reloadable_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::ComponentModel::Design::Serialization::RootDesignerSerializerAttribute, ____SerializerTypeName_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::ComponentModel::Design::Serialization::RootDesignerSerializerAttribute, ____SerializerBaseTypeName_k__BackingField) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::ComponentModel::Design::Serialization::RootDesignerSerializerAttribute) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel::Design::Serialization
