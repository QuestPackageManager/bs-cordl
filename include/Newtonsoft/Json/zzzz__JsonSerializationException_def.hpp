#pragma once
// IWYU pragma private; include "Newtonsoft/Json/JsonSerializationException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/zzzz__JsonException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(JsonSerializationException)
namespace Newtonsoft::Json {
class IJsonLineInfo;
}
namespace Newtonsoft::Json {
class JsonReader;
}
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
namespace System {
class Exception;
}
// Forward declare root types
namespace Newtonsoft::Json {
class JsonSerializationException;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::JsonSerializationException*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::JsonSerializationException*, "Newtonsoft.Json", "JsonSerializationException");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.JsonException
namespace Newtonsoft::Json {
// Is value type: false
// CS Name: Newtonsoft.Json.JsonSerializationException
class CORDL_TYPE JsonSerializationException : public ::Newtonsoft::Json::JsonException {
public:
  // Declarations
  __declspec(property(get = get_LineNumber)) int32_t LineNumber;

  __declspec(property(get = get_LinePosition)) int32_t LinePosition;

  /// @brief [Nullable(2)]
  __declspec(property(get = get_Path)) ::StringW Path;

  /// @brief Field <LineNumber>k__BackingField, offset 0x8c, size 0x4
  __declspec(property(get = __cordl_internal_get__LineNumber_k__BackingField, put = __cordl_internal_set__LineNumber_k__BackingField)) int32_t _LineNumber_k__BackingField;

  /// @brief Field <LinePosition>k__BackingField, offset 0x90, size 0x4
  __declspec(property(get = __cordl_internal_get__LinePosition_k__BackingField, put = __cordl_internal_set__LinePosition_k__BackingField)) int32_t _LinePosition_k__BackingField;

  /// @brief Field <Path>k__BackingField, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__Path_k__BackingField, put = __cordl_internal_set__Path_k__BackingField)) ::StringW _Path_k__BackingField;

  /// @brief Method Create, addr 0x611c3f0, size 0x204, virtual false, abstract: false, final false
  static inline ::Newtonsoft::Json::JsonSerializationException* Create(/* [Nullable(2)] */ ::Newtonsoft::Json::IJsonLineInfo* lineInfo, ::StringW path, ::StringW message,
                                                                       /* [Nullable(2)] */ ::System::Exception* ex);

  /// @brief Method Create, addr 0x6113df4, size 0x8, virtual false, abstract: false, final false
  static inline ::Newtonsoft::Json::JsonSerializationException* Create(::Newtonsoft::Json::JsonReader* reader, ::StringW message);

  /// @brief Method Create, addr 0x611c364, size 0x8c, virtual false, abstract: false, final false
  static inline ::Newtonsoft::Json::JsonSerializationException* Create(::Newtonsoft::Json::JsonReader* reader, ::StringW message, /* [Nullable(2)] */ ::System::Exception* ex);

  static inline ::Newtonsoft::Json::JsonSerializationException* New_ctor();

  static inline ::Newtonsoft::Json::JsonSerializationException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::Newtonsoft::Json::JsonSerializationException* New_ctor(::StringW message);

  static inline ::Newtonsoft::Json::JsonSerializationException* New_ctor(::StringW message, ::System::Exception* innerException);

  static inline ::Newtonsoft::Json::JsonSerializationException* New_ctor(::StringW message, ::StringW path, int32_t lineNumber, int32_t linePosition,
                                                                         /* [Nullable(2)] */ ::System::Exception* innerException);

  constexpr int32_t const& __cordl_internal_get__LineNumber_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__LineNumber_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__LinePosition_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__LinePosition_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__Path_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Path_k__BackingField();

  constexpr void __cordl_internal_set__LineNumber_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__LinePosition_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__Path_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x611c318, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x611c324, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x611c31c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x611c320, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* innerException);

  /// @brief Method .ctor, addr 0x611c328, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::StringW path, int32_t lineNumber, int32_t linePosition, /* [Nullable(2)] */ ::System::Exception* innerException);

  /// [CompilerGenerated]
  /// @brief Method get_LineNumber, addr 0x611c300, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_LineNumber();

  /// [CompilerGenerated]
  /// @brief Method get_LinePosition, addr 0x611c308, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_LinePosition();

  /// [NullableContext(2)]
  /// [CompilerGenerated]
  /// @brief Method get_Path, addr 0x611c310, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Path();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSerializationException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializationException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSerializationException(JsonSerializationException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSerializationException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSerializationException(JsonSerializationException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13515 };

  /// [CompilerGenerated]
  /// @brief Field <LineNumber>k__BackingField, offset: 0x8c, size: 0x4, def value: None
  int32_t ____LineNumber_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <LinePosition>k__BackingField, offset: 0x90, size: 0x4, def value: None
  int32_t ____LinePosition_k__BackingField;

  /// [Nullable(2)]
  /// [CompilerGenerated]
  /// @brief Field <Path>k__BackingField, offset: 0x98, size: 0x8, def value: None
  ::StringW ____Path_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::JsonSerializationException, ____LineNumber_k__BackingField) == 0x8c, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::JsonSerializationException, ____LinePosition_k__BackingField) == 0x90, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::JsonSerializationException, ____Path_k__BackingField) == 0x98, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::JsonSerializationException) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json
