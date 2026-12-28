#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Converters/EntityKeyMemberConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/zzzz__JsonConverter_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(EntityKeyMemberConverter)
namespace Newtonsoft::Json::Utilities {
class ReflectionObject;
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
class EntityKeyMemberConverter;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Converters::EntityKeyMemberConverter*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Converters::EntityKeyMemberConverter*, "Newtonsoft.Json.Converters", "EntityKeyMemberConverter");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.JsonConverter
namespace Newtonsoft::Json::Converters {
// Is value type: false
// CS Name: Newtonsoft.Json.Converters.EntityKeyMemberConverter
class CORDL_TYPE EntityKeyMemberConverter : public ::Newtonsoft::Json::JsonConverter {
public:
  // Declarations
  /// @brief Field _reflectionObject, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__reflectionObject, put = setStaticF__reflectionObject)) ::Newtonsoft::Json::Utilities::ReflectionObject* _reflectionObject;

  /// @brief Method CanConvert, addr 0x61d8990, size 0x64, virtual true, abstract: false, final false
  inline bool CanConvert(::System::Type* objectType);

  /// @brief Method EnsureReflectionObject, addr 0x61d84d8, size 0xf0, virtual false, abstract: false, final false
  static inline void EnsureReflectionObject(::System::Type* objectType);

  static inline ::Newtonsoft::Json::Converters::EntityKeyMemberConverter* New_ctor();

  /// @brief Method ReadAndAssertProperty, addr 0x61d85c8, size 0xf4, virtual false, abstract: false, final false
  static inline void ReadAndAssertProperty(::Newtonsoft::Json::JsonReader* reader, ::StringW propertyName);

  /// @brief Method ReadJson, addr 0x61d86bc, size 0x2d4, virtual true, abstract: false, final false
  inline ::System::Object* ReadJson(::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType, /* [Nullable(2)] */ ::System::Object* existingValue,
                                    ::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method WriteJson, addr 0x61d8178, size 0x360, virtual true, abstract: false, final false
  inline void WriteJson(::Newtonsoft::Json::JsonWriter* writer, /* [Nullable(2)] */ ::System::Object* value, ::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method .ctor, addr 0x61d89f4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::Newtonsoft::Json::Utilities::ReflectionObject* getStaticF__reflectionObject();

  static inline void setStaticF__reflectionObject(::Newtonsoft::Json::Utilities::ReflectionObject* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EntityKeyMemberConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EntityKeyMemberConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EntityKeyMemberConverter(EntityKeyMemberConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EntityKeyMemberConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EntityKeyMemberConverter(EntityKeyMemberConverter const&) = delete;

  /// @brief Field EntityKeyMemberFullTypeName offset 0xffffffff size 0x8
  static constexpr ::ConstString EntityKeyMemberFullTypeName{ u"System.Data.EntityKeyMember" };

  /// @brief Field KeyPropertyName offset 0xffffffff size 0x8
  static constexpr ::ConstString KeyPropertyName{ u"Key" };

  /// @brief Field TypePropertyName offset 0xffffffff size 0x8
  static constexpr ::ConstString TypePropertyName{ u"Type" };

  /// @brief Field ValuePropertyName offset 0xffffffff size 0x8
  static constexpr ::ConstString ValuePropertyName{ u"Value" };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13904 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Converters::EntityKeyMemberConverter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Converters
