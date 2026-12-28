#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Converters/StringEnumConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/zzzz__JsonConverter_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(StringEnumConverter)
namespace Newtonsoft::Json::Serialization {
class NamingStrategy;
}
namespace Newtonsoft::Json {
class JsonReader;
}
namespace Newtonsoft::Json {
class JsonSerializer;
}
namespace Newtonsoft::Json {
class JsonWriter;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json::Converters {
class StringEnumConverter;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Converters::StringEnumConverter*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Converters::StringEnumConverter*, "Newtonsoft.Json.Converters", "StringEnumConverter");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.JsonConverter
namespace Newtonsoft::Json::Converters {
// Is value type: false
// CS Name: Newtonsoft.Json.Converters.StringEnumConverter
class CORDL_TYPE StringEnumConverter : public ::Newtonsoft::Json::JsonConverter {
public:
  // Declarations
  __declspec(property(get = get_AllowIntegerValues, put = set_AllowIntegerValues)) bool AllowIntegerValues;

  /// @brief [Obsolete("StringEnumConverter.CamelCaseText is obsolete. Set StringEnumConverter.NamingStrategy with CamelCaseNamingStrategy instead.")]
  __declspec(property(get = get_CamelCaseText, put = set_CamelCaseText)) bool CamelCaseText;

  /// @brief [Nullable(2)]
  __declspec(property(get = get_NamingStrategy, put = set_NamingStrategy)) ::Newtonsoft::Json::Serialization::NamingStrategy* NamingStrategy;

  /// @brief Field <AllowIntegerValues>k__BackingField, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get__AllowIntegerValues_k__BackingField, put = __cordl_internal_set__AllowIntegerValues_k__BackingField)) bool _AllowIntegerValues_k__BackingField;

  /// @brief Field <NamingStrategy>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__NamingStrategy_k__BackingField,
                      put = __cordl_internal_set__NamingStrategy_k__BackingField)) ::Newtonsoft::Json::Serialization::NamingStrategy* _NamingStrategy_k__BackingField;

  /// @brief Method CanConvert, addr 0x61dbc84, size 0x8c, virtual true, abstract: false, final false
  inline bool CanConvert(::System::Type* objectType);

  static inline ::Newtonsoft::Json::Converters::StringEnumConverter* New_ctor();

  /// @brief [Obsolete("StringEnumConverter(bool) is obsolete. Create a converter with StringEnumConverter(NamingStrategy, bool) instead.")]
  static inline ::Newtonsoft::Json::Converters::StringEnumConverter* New_ctor(bool camelCaseText);

  static inline ::Newtonsoft::Json::Converters::StringEnumConverter* New_ctor(::Newtonsoft::Json::Serialization::NamingStrategy* namingStrategy, bool allowIntegerValues);

  static inline ::Newtonsoft::Json::Converters::StringEnumConverter* New_ctor(::System::Type* namingStrategyType);

  static inline ::Newtonsoft::Json::Converters::StringEnumConverter* New_ctor(::System::Type* namingStrategyType, ::ArrayW<::System::Object*> namingStrategyParameters);

  static inline ::Newtonsoft::Json::Converters::StringEnumConverter* New_ctor(::System::Type* namingStrategyType, ::ArrayW<::System::Object*> namingStrategyParameters, bool allowIntegerValues);

  /// @brief Method ReadJson, addr 0x61db7d4, size 0x4b0, virtual true, abstract: false, final false
  inline ::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType, /* [Nullable(2)] */ ::System::Object* existingValue,
                                    ::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method WriteJson, addr 0x61db5ec, size 0x1e8, virtual true, abstract: false, final false
  inline void WriteJson(::Newtonsoft::Json::JsonWriter* writer, /* [Nullable(2)] */ ::System::Object* value, ::Newtonsoft::Json::JsonSerializer* serializer);

  constexpr bool const& __cordl_internal_get__AllowIntegerValues_k__BackingField() const;

  constexpr bool& __cordl_internal_get__AllowIntegerValues_k__BackingField();

  constexpr ::Newtonsoft::Json::Serialization::NamingStrategy* const& __cordl_internal_get__NamingStrategy_k__BackingField() const;

  constexpr ::Newtonsoft::Json::Serialization::NamingStrategy*& __cordl_internal_get__NamingStrategy_k__BackingField();

  constexpr void __cordl_internal_set__AllowIntegerValues_k__BackingField(bool value);

  constexpr void __cordl_internal_set__NamingStrategy_k__BackingField(::Newtonsoft::Json::Serialization::NamingStrategy* value);

  /// @brief Method .ctor, addr 0x61db364, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

  /// [Obsolete("StringEnumConverter(bool) is obsolete. Create a converter with StringEnumConverter(NamingStrategy, bool) instead.")]
  /// @brief Method .ctor, addr 0x61db370, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(bool camelCaseText);

  /// @brief Method .ctor, addr 0x61db3d8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::Newtonsoft::Json::Serialization::NamingStrategy* namingStrategy, bool allowIntegerValues);

  /// @brief Method .ctor, addr 0x61db3e4, size 0xa4, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* namingStrategyType);

  /// @brief Method .ctor, addr 0x61db488, size 0xa8, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* namingStrategyType, ::ArrayW<::System::Object*> namingStrategyParameters);

  /// @brief Method .ctor, addr 0x61db530, size 0xbc, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* namingStrategyType, ::ArrayW<::System::Object*> namingStrategyParameters, bool allowIntegerValues);

  /// [CompilerGenerated]
  /// @brief Method get_AllowIntegerValues, addr 0x61db354, size 0x8, virtual false, abstract: false, final false
  inline bool get_AllowIntegerValues();

  /// @brief Method get_CamelCaseText, addr 0x61db1fc, size 0x80, virtual false, abstract: false, final false
  inline bool get_CamelCaseText();

  /// [NullableContext(2)]
  /// [CompilerGenerated]
  /// @brief Method get_NamingStrategy, addr 0x61db344, size 0x8, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Serialization::NamingStrategy* get_NamingStrategy();

  /// [CompilerGenerated]
  /// @brief Method set_AllowIntegerValues, addr 0x61db35c, size 0x8, virtual false, abstract: false, final false
  inline void set_AllowIntegerValues(bool value);

  /// @brief Method set_CamelCaseText, addr 0x61db27c, size 0xc8, virtual false, abstract: false, final false
  inline void set_CamelCaseText(bool value);

  /// [NullableContext(2)]
  /// [CompilerGenerated]
  /// @brief Method set_NamingStrategy, addr 0x61db34c, size 0x8, virtual false, abstract: false, final false
  inline void set_NamingStrategy(::Newtonsoft::Json::Serialization::NamingStrategy* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StringEnumConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StringEnumConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StringEnumConverter(StringEnumConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StringEnumConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StringEnumConverter(StringEnumConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13910 };

  /// [Nullable(2)]
  /// [CompilerGenerated]
  /// @brief Field <NamingStrategy>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::Newtonsoft::Json::Serialization::NamingStrategy* ____NamingStrategy_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <AllowIntegerValues>k__BackingField, offset: 0x18, size: 0x1, def value: None
  bool ____AllowIntegerValues_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Converters::StringEnumConverter, ____NamingStrategy_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Converters::StringEnumConverter, ____AllowIntegerValues_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Converters::StringEnumConverter) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Converters
