#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Serialization/JsonSerializerInternalReader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Serialization/zzzz__JsonSerializerInternalBase_def.hpp"
#include "System/zzzz__Nullable_1_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(JsonSerializerInternalReader)
namespace Newtonsoft::Json::Linq {
class JTokenReader;
}
namespace Newtonsoft::Json::Linq {
class JToken;
}
namespace Newtonsoft::Json::Serialization {
class JsonArrayContract;
}
namespace Newtonsoft::Json::Serialization {
class JsonContainerContract;
}
namespace Newtonsoft::Json::Serialization {
class JsonContract;
}
namespace Newtonsoft::Json::Serialization {
class JsonDictionaryContract;
}
namespace Newtonsoft::Json::Serialization {
class JsonDynamicContract;
}
namespace Newtonsoft::Json::Serialization {
class JsonISerializableContract;
}
namespace Newtonsoft::Json::Serialization {
class JsonObjectContract;
}
namespace Newtonsoft::Json::Serialization {
class JsonProperty;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalReader_CreatorPropertyContext;
}
namespace Newtonsoft::Json::Serialization {
struct JsonSerializerInternalReader_PropertyPresence;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalReader___c;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalReader___c__DisplayClass38_0;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerProxy;
}
namespace Newtonsoft::Json::Serialization {
template <typename T> class ObjectConstructor_1;
}
namespace Newtonsoft::Json {
struct DefaultValueHandling;
}
namespace Newtonsoft::Json {
class JsonConverter;
}
namespace Newtonsoft::Json {
class JsonReader;
}
namespace Newtonsoft::Json {
class JsonSerializer;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Collections {
class IDictionary;
}
namespace System::Collections {
class IList;
}
namespace System::Globalization {
class CultureInfo;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json::Serialization {
struct JsonSerializerInternalReader_PropertyPresence;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalReader;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalReader_CreatorPropertyContext;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalReader___c;
}
namespace Newtonsoft::Json::Serialization {
class JsonSerializerInternalReader___c__DisplayClass38_0;
}
// Write type traits
MARK_VAL_T(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence);
MARK_REF_T(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader*);
MARK_REF_T(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext*);
MARK_REF_T(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c*);
MARK_REF_T(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c__DisplayClass38_0*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence, "Newtonsoft.Json.Serialization", "JsonSerializerInternalReader/PropertyPresence");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader*, "Newtonsoft.Json.Serialization", "JsonSerializerInternalReader");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext*, "Newtonsoft.Json.Serialization", "JsonSerializerInternalReader/CreatorPropertyContext");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c*, "Newtonsoft.Json.Serialization", "JsonSerializerInternalReader/<>c");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c__DisplayClass38_0*, "Newtonsoft.Json.Serialization", "JsonSerializerInternalReader/<>c__DisplayClass38_0");
// [NullableContext(0)]
// Dependencies
namespace Newtonsoft::Json::Serialization {
// Is value type: true
// CS Name: Newtonsoft.Json.Serialization.JsonSerializerInternalReader/PropertyPresence
struct CORDL_TYPE JsonSerializerInternalReader_PropertyPresence {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __JsonSerializerInternalReader_PropertyPresence_Unwrapped
  enum struct __JsonSerializerInternalReader_PropertyPresence_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Null = static_cast<int32_t>(0x1),
    __E_Value = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __JsonSerializerInternalReader_PropertyPresence_Unwrapped() const noexcept {
    return static_cast<__JsonSerializerInternalReader_PropertyPresence_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSerializerInternalReader_PropertyPresence();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr JsonSerializerInternalReader_PropertyPresence(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence const None;

  /// @brief Field Null value: I32(1)
  static ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence const Null;

  /// @brief Field Value value: I32(2)
  static ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence const Value;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13761 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
// [NullableContext(2)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.Serialization.JsonSerializerInternalReader::PropertyPresence, System.Nullable`1<T>, System.Object
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.JsonSerializerInternalReader/CreatorPropertyContext
class CORDL_TYPE JsonSerializerInternalReader_CreatorPropertyContext : public ::System::Object {
public:
  // Declarations
  /// @brief Field ConstructorProperty, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_ConstructorProperty, put = __cordl_internal_set_ConstructorProperty)) ::Newtonsoft::Json::Serialization::JsonProperty* ConstructorProperty;

  /// @brief Field Name, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_Name, put = __cordl_internal_set_Name)) ::StringW Name;

  /// @brief Field Presence, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_Presence, put = __cordl_internal_set_Presence)) ::System::Nullable_1<::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence>
      Presence;

  /// @brief Field Property, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_Property, put = __cordl_internal_set_Property)) ::Newtonsoft::Json::Serialization::JsonProperty* Property;

  /// @brief Field Used, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get_Used, put = __cordl_internal_set_Used)) bool Used;

  /// @brief Field Value, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_Value, put = __cordl_internal_set_Value)) ::System::Object* Value;

  /// @brief [NullableContext(1)]
  static inline ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext* New_ctor(::StringW name);

  constexpr ::Newtonsoft::Json::Serialization::JsonProperty* const& __cordl_internal_get_ConstructorProperty() const;

  constexpr ::Newtonsoft::Json::Serialization::JsonProperty*& __cordl_internal_get_ConstructorProperty();

  constexpr ::StringW const& __cordl_internal_get_Name() const;

  constexpr ::StringW& __cordl_internal_get_Name();

  constexpr ::System::Nullable_1<::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence> const& __cordl_internal_get_Presence() const;

  constexpr ::System::Nullable_1<::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence>& __cordl_internal_get_Presence();

  constexpr ::Newtonsoft::Json::Serialization::JsonProperty* const& __cordl_internal_get_Property() const;

  constexpr ::Newtonsoft::Json::Serialization::JsonProperty*& __cordl_internal_get_Property();

  constexpr bool const& __cordl_internal_get_Used() const;

  constexpr bool& __cordl_internal_get_Used();

  constexpr ::System::Object* const& __cordl_internal_get_Value() const;

  constexpr ::System::Object*& __cordl_internal_get_Value();

  constexpr void __cordl_internal_set_ConstructorProperty(::Newtonsoft::Json::Serialization::JsonProperty* value);

  constexpr void __cordl_internal_set_Name(::StringW value);

  constexpr void __cordl_internal_set_Presence(::System::Nullable_1<::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence> value);

  constexpr void __cordl_internal_set_Property(::Newtonsoft::Json::Serialization::JsonProperty* value);

  constexpr void __cordl_internal_set_Used(bool value);

  constexpr void __cordl_internal_set_Value(::System::Object* value);

  /// [NullableContext(1)]
  /// @brief Method .ctor, addr 0x618e818, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW name);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSerializerInternalReader_CreatorPropertyContext();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalReader_CreatorPropertyContext", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSerializerInternalReader_CreatorPropertyContext(JsonSerializerInternalReader_CreatorPropertyContext&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalReader_CreatorPropertyContext", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSerializerInternalReader_CreatorPropertyContext(JsonSerializerInternalReader_CreatorPropertyContext const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13762 };

  /// [Nullable(1)]
  /// @brief Field Name, offset: 0x10, size: 0x8, def value: None
  ::StringW ___Name;

  /// @brief Field Property, offset: 0x18, size: 0x8, def value: None
  ::Newtonsoft::Json::Serialization::JsonProperty* ___Property;

  /// @brief Field ConstructorProperty, offset: 0x20, size: 0x8, def value: None
  ::Newtonsoft::Json::Serialization::JsonProperty* ___ConstructorProperty;

  /// @brief Field Presence, offset: 0x28, size: 0x8, def value: None
  ::System::Nullable_1<::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence> ___Presence;

  /// @brief Field Value, offset: 0x30, size: 0x8, def value: None
  ::System::Object* ___Value;

  /// @brief Field Used, offset: 0x38, size: 0x1, def value: None
  bool ___Used;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext, ___Name) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext, ___Property) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext, ___ConstructorProperty) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext, ___Presence) == 0x28, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext, ___Value) == 0x30, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext, ___Used) == 0x38, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.JsonSerializerInternalReader/<>c
class CORDL_TYPE JsonSerializerInternalReader___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c* __9;

  /// @brief Field <>9__38_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__38_0, put = setStaticF___9__38_0)) ::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::StringW>* __9__38_0;

  /// @brief Field <>9__38_2, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__38_2, put = setStaticF___9__38_2)) ::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::StringW>* __9__38_2;

  /// @brief Field <>9__42_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__42_0,
                      put = setStaticF___9__42_0)) ::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonProperty*>* __9__42_0;

  /// @brief Field <>9__42_1, offset 0xffffffff, size 0x8
  __declspec(property(
      get = getStaticF___9__42_1,
      put = setStaticF___9__42_1)) ::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence>* __9__42_1;

  static inline ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c* New_ctor();

  /// [NullableContext(0)]
  /// @brief Method <CreateObjectUsingCreatorWithParameters>b__38_0, addr 0x618e878, size 0x14, virtual false, abstract: false, final false
  inline ::StringW _CreateObjectUsingCreatorWithParameters_b__38_0(::Newtonsoft::Json::Serialization::JsonProperty* p);

  /// [NullableContext(0)]
  /// @brief Method <CreateObjectUsingCreatorWithParameters>b__38_2, addr 0x618e88c, size 0x14, virtual false, abstract: false, final false
  inline ::StringW _CreateObjectUsingCreatorWithParameters_b__38_2(::Newtonsoft::Json::Serialization::JsonProperty* p);

  /// [NullableContext(0)]
  /// @brief Method <PopulateObject>b__42_0, addr 0x618e8a0, size 0x8, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Serialization::JsonProperty* _PopulateObject_b__42_0(::Newtonsoft::Json::Serialization::JsonProperty* m);

  /// [NullableContext(0)]
  /// @brief Method <PopulateObject>b__42_1, addr 0x618e8a8, size 0x8, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence _PopulateObject_b__42_1(::Newtonsoft::Json::Serialization::JsonProperty* m);

  /// @brief Method .ctor, addr 0x618e874, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c* getStaticF___9();

  static inline ::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::StringW>* getStaticF___9__38_0();

  static inline ::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::StringW>* getStaticF___9__38_2();

  static inline ::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonProperty*>* getStaticF___9__42_0();

  static inline ::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence>* getStaticF___9__42_1();

  static inline void setStaticF___9(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c* value);

  static inline void setStaticF___9__38_0(::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::StringW>* value);

  static inline void setStaticF___9__38_2(::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::StringW>* value);

  static inline void setStaticF___9__42_0(::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonProperty*>* value);

  static inline void setStaticF___9__42_1(::System::Func_2<::Newtonsoft::Json::Serialization::JsonProperty*, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSerializerInternalReader___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalReader___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSerializerInternalReader___c(JsonSerializerInternalReader___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalReader___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSerializerInternalReader___c(JsonSerializerInternalReader___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13763 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.JsonSerializerInternalReader/<>c__DisplayClass38_0
class CORDL_TYPE JsonSerializerInternalReader___c__DisplayClass38_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field property, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_property, put = __cordl_internal_set_property)) ::Newtonsoft::Json::Serialization::JsonProperty* property;

  static inline ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c__DisplayClass38_0* New_ctor();

  /// [NullableContext(0)]
  /// @brief Method <CreateObjectUsingCreatorWithParameters>b__1, addr 0x618e8b4, size 0x20, virtual false, abstract: false, final false
  inline bool _CreateObjectUsingCreatorWithParameters_b__1(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext* p);

  constexpr ::Newtonsoft::Json::Serialization::JsonProperty* const& __cordl_internal_get_property() const;

  constexpr ::Newtonsoft::Json::Serialization::JsonProperty*& __cordl_internal_get_property();

  constexpr void __cordl_internal_set_property(::Newtonsoft::Json::Serialization::JsonProperty* value);

  /// @brief Method .ctor, addr 0x618e8b0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSerializerInternalReader___c__DisplayClass38_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalReader___c__DisplayClass38_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSerializerInternalReader___c__DisplayClass38_0(JsonSerializerInternalReader___c__DisplayClass38_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalReader___c__DisplayClass38_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSerializerInternalReader___c__DisplayClass38_0(JsonSerializerInternalReader___c__DisplayClass38_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13764 };

  /// [Nullable(0)]
  /// @brief Field property, offset: 0x10, size: 0x8, def value: None
  ::Newtonsoft::Json::Serialization::JsonProperty* ___property;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c__DisplayClass38_0, ___property) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c__DisplayClass38_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.Serialization.JsonSerializerInternalBase
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.JsonSerializerInternalReader
class CORDL_TYPE JsonSerializerInternalReader : public ::Newtonsoft::Json::Serialization::JsonSerializerInternalBase {
public:
  // Declarations
  using CreatorPropertyContext = ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext;

  using PropertyPresence = ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence;

  using __c = ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c;

  using __c__DisplayClass38_0 = ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader___c__DisplayClass38_0;

  /// @brief Method AddReference, addr 0x618b680, size 0x3dc, virtual false, abstract: false, final false
  inline void AddReference(::Newtonsoft::Json::JsonReader* reader, ::StringW id, ::System::Object* value);

  /// [NullableContext(2)]
  /// @brief Method CalculatePropertyDetails, addr 0x618b020, size 0x578, virtual false, abstract: false, final false
  inline bool CalculatePropertyDetails(/* [Nullable(1)] */ ::Newtonsoft::Json::Serialization::JsonProperty* property, ::by_ref<::Newtonsoft::Json::JsonConverter*> propertyConverter,
                                       ::Newtonsoft::Json::Serialization::JsonContainerContract* containerContract, ::Newtonsoft::Json::Serialization::JsonProperty* containerProperty,
                                       /* [Nullable(1)] */ ::Newtonsoft::Json::JsonReader* reader, /* [Nullable(1)] */ ::System::Object* target, ::by_ref<bool> useExistingValue,
                                       ::by_ref<::System::Object*> currentValue, ::by_ref<::Newtonsoft::Json::Serialization::JsonContract*> propertyContract, ::by_ref<bool> gottenCurrentValue,
                                       ::by_ref<bool> ignoredValue);

  /// @brief Method CheckPropertyName, addr 0x6186164, size 0x11c, virtual false, abstract: false, final false
  inline bool CheckPropertyName(::Newtonsoft::Json::JsonReader* reader, ::StringW memberName);

  /// [NullableContext(2)]
  /// @brief Method CoerceEmptyStringToNull, addr 0x618790c, size 0xc8, virtual false, abstract: false, final false
  static inline bool CoerceEmptyStringToNull(::System::Type* objectType, ::Newtonsoft::Json::Serialization::JsonContract* contract, /* [Nullable(1)] */ ::StringW s);

  /// @brief Method CreateDynamic, addr 0x6188d20, size 0x658, virtual false, abstract: false, final false
  inline ::System::Object* CreateDynamic(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonDynamicContract* contract,
                                         /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* member, /* [Nullable(2)] */ ::StringW id);

  /// @brief Method CreateISerializable, addr 0x6189378, size 0x6b8, virtual false, abstract: false, final false
  inline ::System::Object* CreateISerializable(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonISerializableContract* contract,
                                               /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* member, /* [Nullable(2)] */ ::StringW id);

  /// @brief Method CreateISerializableItem, addr 0x6180f68, size 0x124, virtual false, abstract: false, final false
  inline ::System::Object* CreateISerializableItem(::Newtonsoft::Json::Linq::JToken* token, ::System::Type* type, ::Newtonsoft::Json::Serialization::JsonISerializableContract* contract,
                                                   /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* member);

  /// @brief Method CreateJObject, addr 0x6185e0c, size 0x358, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Linq::JToken* CreateJObject(::Newtonsoft::Json::JsonReader* reader);

  /// [NullableContext(2)]
  /// @brief Method CreateJToken, addr 0x6185a5c, size 0x3b0, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Linq::JToken* CreateJToken(/* [Nullable(1)] */ ::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonContract* contract);

  /// [NullableContext(2)]
  /// @brief Method CreateList, addr 0x6186cf4, size 0x690, virtual false, abstract: false, final false
  inline ::System::Object* CreateList(/* [Nullable(1)] */ ::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType, ::Newtonsoft::Json::Serialization::JsonContract* contract,
                                      ::Newtonsoft::Json::Serialization::JsonProperty* member, ::System::Object* existingValue, ::StringW id);

  /// @brief Method CreateNewDictionary, addr 0x6188ad8, size 0x248, virtual false, abstract: false, final false
  inline ::System::Collections::IDictionary* CreateNewDictionary(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonDictionaryContract* contract,
                                                                 ::by_ref<bool> createdFromNonDefaultCreator);

  /// @brief Method CreateNewList, addr 0x618a198, size 0x2a0, virtual false, abstract: false, final false
  inline ::System::Collections::IList* CreateNewList(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonArrayContract* contract,
                                                     ::by_ref<bool> createdFromNonDefaultCreator);

  /// @brief Method CreateNewObject, addr 0x6188898, size 0x240, virtual false, abstract: false, final false
  inline ::System::Object* CreateNewObject(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonObjectContract* objectContract,
                                           /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* containerMember,
                                           /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* containerProperty, /* [Nullable(2)] */ ::StringW id,
                                           ::by_ref<bool> createdFromNonDefaultCreator);

  /// [NullableContext(2)]
  /// @brief Method CreateObject, addr 0x6186280, size 0xa74, virtual false, abstract: false, final false
  inline ::System::Object* CreateObject(/* [Nullable(1)] */ ::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType, ::Newtonsoft::Json::Serialization::JsonContract* contract,
                                        ::Newtonsoft::Json::Serialization::JsonProperty* member, ::Newtonsoft::Json::Serialization::JsonContainerContract* containerContract,
                                        ::Newtonsoft::Json::Serialization::JsonProperty* containerMember, ::System::Object* existingValue);

  /// @brief Method CreateObjectUsingCreatorWithParameters, addr 0x618c020, size 0x172c, virtual false, abstract: false, final false
  inline ::System::Object* CreateObjectUsingCreatorWithParameters(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonObjectContract* contract,
                                                                  /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* containerProperty,
                                                                  ::Newtonsoft::Json::Serialization::ObjectConstructor_1<::System::Object*>* creator, /* [Nullable(2)] */ ::StringW id);

  /// [NullableContext(2)]
  /// @brief Method CreateValueInternal, addr 0x61854a4, size 0x4dc, virtual false, abstract: false, final false
  inline ::System::Object* CreateValueInternal(/* [Nullable(1)] */ ::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType, ::Newtonsoft::Json::Serialization::JsonContract* contract,
                                               ::Newtonsoft::Json::Serialization::JsonProperty* member, ::Newtonsoft::Json::Serialization::JsonContainerContract* containerContract,
                                               ::Newtonsoft::Json::Serialization::JsonProperty* containerMember, ::System::Object* existingValue);

  /// [NullableContext(2)]
  /// @brief Method Deserialize, addr 0x6184cbc, size 0x358, virtual false, abstract: false, final false
  inline ::System::Object* Deserialize(/* [Nullable(1)] */ ::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType, bool checkAdditionalContent);

  /// @brief Method DeserializeConvertable, addr 0x6185080, size 0x424, virtual false, abstract: false, final false
  inline ::System::Object* DeserializeConvertable(::Newtonsoft::Json::JsonConverter* converter, ::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType,
                                                  /* [Nullable(2)] */ ::System::Object* existingValue);

  /// @brief Method EndProcessProperty, addr 0x618dddc, size 0x48c, virtual false, abstract: false, final false
  inline void EndProcessProperty(::System::Object* newObject, ::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonObjectContract* contract, int32_t initialDepth,
                                 ::Newtonsoft::Json::Serialization::JsonProperty* property, ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence presence,
                                 bool setDefaultValue);

  /// @brief Method EnsureArrayContract, addr 0x618a01c, size 0x17c, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Serialization::JsonArrayContract* EnsureArrayContract(::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType,
                                                                                   ::Newtonsoft::Json::Serialization::JsonContract* contract);

  /// [NullableContext(2)]
  /// @brief Method EnsureType, addr 0x6187384, size 0x588, virtual false, abstract: false, final false
  inline ::System::Object* EnsureType(/* [Nullable(1)] */ ::Newtonsoft::Json::JsonReader* reader, ::System::Object* value, /* [Nullable(1)] */ ::System::Globalization::CultureInfo* culture,
                                      ::Newtonsoft::Json::Serialization::JsonContract* contract, ::System::Type* targetType);

  /// @brief Method GetContract, addr 0x6184c00, size 0xbc, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Serialization::JsonContract* GetContract(::System::Type* type);

  /// [NullableContext(2)]
  /// @brief Method GetContractSafe, addr 0x6184bac, size 0x54, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Serialization::JsonContract* GetContractSafe(::System::Type* type);

  /// [NullableContext(2)]
  /// @brief Method GetConverter, addr 0x6185014, size 0x6c, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::JsonConverter* GetConverter(::Newtonsoft::Json::Serialization::JsonContract* contract, ::Newtonsoft::Json::JsonConverter* memberConverter,
                                                         ::Newtonsoft::Json::Serialization::JsonContainerContract* containerContract,
                                                         ::Newtonsoft::Json::Serialization::JsonProperty* containerProperty);

  /// @brief Method GetExpectedDescription, addr 0x61879d4, size 0xd8, virtual false, abstract: false, final false
  inline ::StringW GetExpectedDescription(::Newtonsoft::Json::Serialization::JsonContract* contract);

  /// @brief Method GetInternalSerializer, addr 0x61859f0, size 0x6c, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Serialization::JsonSerializerProxy* GetInternalSerializer();

  /// @brief Method HandleError, addr 0x6185980, size 0x70, virtual false, abstract: false, final false
  inline void HandleError(::Newtonsoft::Json::JsonReader* reader, bool readPastError, int32_t initialDepth);

  /// @brief Method HasFlag, addr 0x618b674, size 0xc, virtual false, abstract: false, final false
  inline bool HasFlag(::Newtonsoft::Json::DefaultValueHandling value, ::Newtonsoft::Json::DefaultValueHandling flag);

  /// [NullableContext(2)]
  /// @brief Method HasNoDefinedType, addr 0x61887d8, size 0xc0, virtual false, abstract: false, final false
  inline bool HasNoDefinedType(::Newtonsoft::Json::Serialization::JsonContract* contract);

  static inline ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader* New_ctor(::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method OnDeserialized, addr 0x618bc9c, size 0x240, virtual false, abstract: false, final false
  inline void OnDeserialized(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonContract* contract, ::System::Object* value);

  /// @brief Method OnDeserializing, addr 0x618ba5c, size 0x240, virtual false, abstract: false, final false
  inline void OnDeserializing(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonContract* contract, ::System::Object* value);

  /// @brief Method Populate, addr 0x6182c24, size 0x548, virtual false, abstract: false, final false
  inline void Populate(::Newtonsoft::Json::JsonReader* reader, ::System::Object* target);

  /// @brief Method PopulateDictionary, addr 0x6183694, size 0xa4c, virtual false, abstract: false, final false
  inline ::System::Object* PopulateDictionary(::System::Collections::IDictionary* dictionary, ::Newtonsoft::Json::JsonReader* reader,
                                              ::Newtonsoft::Json::Serialization::JsonDictionaryContract* contract,
                                              /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* containerProperty, /* [Nullable(2)] */ ::StringW id);

  /// @brief Method PopulateList, addr 0x618316c, size 0x528, virtual false, abstract: false, final false
  inline ::System::Object* PopulateList(::System::Collections::IList* list, ::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonArrayContract* contract,
                                        /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* containerProperty, /* [Nullable(2)] */ ::StringW id);

  /// @brief Method PopulateMultidimensionalArray, addr 0x618a438, size 0x708, virtual false, abstract: false, final false
  inline ::System::Object* PopulateMultidimensionalArray(::System::Collections::IList* list, ::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonArrayContract* contract,
                                                         /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* containerProperty, /* [Nullable(2)] */ ::StringW id);

  /// @brief Method PopulateObject, addr 0x61840e0, size 0xacc, virtual false, abstract: false, final false
  inline ::System::Object* PopulateObject(::System::Object* newObject, ::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonObjectContract* contract,
                                          /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* member, /* [Nullable(2)] */ ::StringW id);

  /// @brief Method ReadExtensionDataValue, addr 0x618e268, size 0xcc, virtual false, abstract: false, final false
  inline ::System::Object* ReadExtensionDataValue(::Newtonsoft::Json::Serialization::JsonObjectContract* contract, /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* member,
                                                  ::Newtonsoft::Json::JsonReader* reader);

  /// [NullableContext(2)]
  /// @brief Method ReadMetadataProperties, addr 0x61881e8, size 0x5f0, virtual false, abstract: false, final false
  inline bool ReadMetadataProperties(/* [Nullable(1)] */ ::Newtonsoft::Json::JsonReader* reader, ::by_ref<::System::Type*> objectType,
                                     ::by_ref<::Newtonsoft::Json::Serialization::JsonContract*> contract, ::Newtonsoft::Json::Serialization::JsonProperty* member,
                                     ::Newtonsoft::Json::Serialization::JsonContainerContract* containerContract, ::Newtonsoft::Json::Serialization::JsonProperty* containerMember,
                                     ::System::Object* existingValue, ::by_ref<::System::Object*> newValue, ::by_ref<::StringW> id);

  /// [NullableContext(2)]
  /// @brief Method ReadMetadataPropertiesToken, addr 0x6187aac, size 0x73c, virtual false, abstract: false, final false
  inline bool ReadMetadataPropertiesToken(/* [Nullable(1)] */ ::Newtonsoft::Json::Linq::JTokenReader* reader, ::by_ref<::System::Type*> objectType,
                                          ::by_ref<::Newtonsoft::Json::Serialization::JsonContract*> contract, ::Newtonsoft::Json::Serialization::JsonProperty* member,
                                          ::Newtonsoft::Json::Serialization::JsonContainerContract* containerContract, ::Newtonsoft::Json::Serialization::JsonProperty* containerMember,
                                          ::System::Object* existingValue, ::by_ref<::System::Object*> newValue, ::by_ref<::StringW> id);

  /// @brief Method ResolvePropertyAndCreatorValues, addr 0x618d74c, size 0x690, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_CreatorPropertyContext*>*
  ResolvePropertyAndCreatorValues(::Newtonsoft::Json::Serialization::JsonObjectContract* contract, /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* containerProperty,
                                  ::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType);

  /// [NullableContext(2)]
  /// @brief Method ResolveTypeName, addr 0x6189a30, size 0x5ec, virtual false, abstract: false, final false
  inline void ResolveTypeName(/* [Nullable(1)] */ ::Newtonsoft::Json::JsonReader* reader, ::by_ref<::System::Type*> objectType, ::by_ref<::Newtonsoft::Json::Serialization::JsonContract*> contract,
                              ::Newtonsoft::Json::Serialization::JsonProperty* member, ::Newtonsoft::Json::Serialization::JsonContainerContract* containerContract,
                              ::Newtonsoft::Json::Serialization::JsonProperty* containerMember, /* [Nullable(1)] */ ::StringW qualifiedTypeName);

  /// @brief Method SetExtensionData, addr 0x618e334, size 0x16c, virtual false, abstract: false, final false
  inline void SetExtensionData(::Newtonsoft::Json::Serialization::JsonObjectContract* contract, /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* member,
                               ::Newtonsoft::Json::JsonReader* reader, ::StringW memberName, ::System::Object* o);

  /// @brief Method SetPropertyPresence, addr 0x618e704, size 0x114, virtual false, abstract: false, final false
  inline void SetPropertyPresence(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonProperty* property, /* [Nullable(new[] { 2, 1 })] */
                                  ::System::Collections::Generic::Dictionary_2<::Newtonsoft::Json::Serialization::JsonProperty*,
                                                                               ::Newtonsoft::Json::Serialization::JsonSerializerInternalReader_PropertyPresence>* requiredProperties);

  /// @brief Method SetPropertyValue, addr 0x618ab40, size 0x4e0, virtual false, abstract: false, final false
  inline bool SetPropertyValue(::Newtonsoft::Json::Serialization::JsonProperty* property, /* [Nullable(2)] */ ::Newtonsoft::Json::JsonConverter* propertyConverter,
                               /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonContainerContract* containerContract,
                               /* [Nullable(2)] */ ::Newtonsoft::Json::Serialization::JsonProperty* containerProperty, ::Newtonsoft::Json::JsonReader* reader, ::System::Object* target);

  /// @brief Method ShouldDeserialize, addr 0x618e4a0, size 0x264, virtual false, abstract: false, final false
  inline bool ShouldDeserialize(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonProperty* property, ::System::Object* target);

  /// [NullableContext(2)]
  /// @brief Method ShouldSetPropertyValue, addr 0x618b598, size 0xdc, virtual false, abstract: false, final false
  inline bool ShouldSetPropertyValue(/* [Nullable(1)] */ ::Newtonsoft::Json::Serialization::JsonProperty* property, ::Newtonsoft::Json::Serialization::JsonObjectContract* contract,
                                     ::System::Object* value);

  /// @brief Method ThrowUnexpectedEndException, addr 0x618bedc, size 0x144, virtual false, abstract: false, final false
  inline void ThrowUnexpectedEndException(::Newtonsoft::Json::JsonReader* reader, ::Newtonsoft::Json::Serialization::JsonContract* contract, /* [Nullable(2)] */ ::System::Object* currentObject,
                                          ::StringW message);

  /// @brief Method .ctor, addr 0x6182c20, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::Newtonsoft::Json::JsonSerializer* serializer);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSerializerInternalReader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalReader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSerializerInternalReader(JsonSerializerInternalReader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializerInternalReader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSerializerInternalReader(JsonSerializerInternalReader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13765 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Serialization::JsonSerializerInternalReader) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
