#pragma once
// IWYU pragma private; include "Newtonsoft/Json/JsonConverterAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(JsonConverterAttribute)
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json {
class JsonConverterAttribute;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::JsonConverterAttribute*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::JsonConverterAttribute*, "Newtonsoft.Json", "JsonConverterAttribute");
// [NullableContext(1)]
// [Nullable(0)]
// [AttributeUsage((System.AttributeTargets)3484, AllowMultiple = false)]
// Dependencies System.Attribute, System.Object
namespace Newtonsoft::Json {
// Is value type: false
// CS Name: Newtonsoft.Json.JsonConverterAttribute
class CORDL_TYPE JsonConverterAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief [Nullable(new[] { 2, 1 })]
  __declspec(property(get = get_ConverterParameters)) ::ArrayW<::System::Object*> ConverterParameters;

  __declspec(property(get = get_ConverterType)) ::System::Type* ConverterType;

  /// @brief Field <ConverterParameters>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__ConverterParameters_k__BackingField, put = __cordl_internal_set__ConverterParameters_k__BackingField)) ::ArrayW<::System::Object*>
      _ConverterParameters_k__BackingField;

  /// @brief Field _converterType, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__converterType, put = __cordl_internal_set__converterType)) ::System::Type* _converterType;

  static inline ::Newtonsoft::Json::JsonConverterAttribute* New_ctor(::System::Type* converterType);

  static inline ::Newtonsoft::Json::JsonConverterAttribute* New_ctor(::System::Type* converterType, /* [ParamArray] */ ::ArrayW<::System::Object*> converterParameters);

  constexpr ::ArrayW<::System::Object*> const& __cordl_internal_get__ConverterParameters_k__BackingField() const;

  constexpr ::ArrayW<::System::Object*>& __cordl_internal_get__ConverterParameters_k__BackingField();

  constexpr ::System::Type* const& __cordl_internal_get__converterType() const;

  constexpr ::System::Type*& __cordl_internal_get__converterType();

  constexpr void __cordl_internal_set__ConverterParameters_k__BackingField(::ArrayW<::System::Object*> value);

  constexpr void __cordl_internal_set__converterType(::System::Type* value);

  /// @brief Method .ctor, addr 0x6114928, size 0x84, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* converterType);

  /// @brief Method .ctor, addr 0x61149ac, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* converterType, /* [ParamArray] */ ::ArrayW<::System::Object*> converterParameters);

  /// [CompilerGenerated]
  /// @brief Method get_ConverterParameters, addr 0x6114920, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::System::Object*> get_ConverterParameters();

  /// @brief Method get_ConverterType, addr 0x6114918, size 0x8, virtual false, abstract: false, final false
  inline ::System::Type* get_ConverterType();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonConverterAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonConverterAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonConverterAttribute(JsonConverterAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonConverterAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonConverterAttribute(JsonConverterAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13495 };

  /// @brief Field _converterType, offset: 0x10, size: 0x8, def value: None
  ::System::Type* ____converterType;

  /// [Nullable(new[] { 2, 1 })]
  /// [CompilerGenerated]
  /// @brief Field <ConverterParameters>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::ArrayW<::System::Object*> ____ConverterParameters_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::JsonConverterAttribute, ____converterType) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::JsonConverterAttribute, ____ConverterParameters_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::JsonConverterAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json
