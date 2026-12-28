#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Schema/JsonSchemaResolver.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(JsonSchemaResolver)
namespace Newtonsoft::Json::Schema {
class JsonSchemaResolver___c__DisplayClass5_0;
}
namespace Newtonsoft::Json::Schema {
class JsonSchema;
}
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
// Forward declare root types
namespace Newtonsoft::Json::Schema {
class JsonSchemaResolver;
}
namespace Newtonsoft::Json::Schema {
class JsonSchemaResolver___c__DisplayClass5_0;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Schema::JsonSchemaResolver*);
MARK_REF_T(::Newtonsoft::Json::Schema::JsonSchemaResolver___c__DisplayClass5_0*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Schema::JsonSchemaResolver*, "Newtonsoft.Json.Schema", "JsonSchemaResolver");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Schema::JsonSchemaResolver___c__DisplayClass5_0*, "Newtonsoft.Json.Schema", "JsonSchemaResolver/<>c__DisplayClass5_0");
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Schema {
// Is value type: false
// CS Name: Newtonsoft.Json.Schema.JsonSchemaResolver/<>c__DisplayClass5_0
class CORDL_TYPE JsonSchemaResolver___c__DisplayClass5_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field reference, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_reference, put = __cordl_internal_set_reference)) ::StringW reference;

  static inline ::Newtonsoft::Json::Schema::JsonSchemaResolver___c__DisplayClass5_0* New_ctor();

  /// @brief Method <GetSchema>b__0, addr 0x61a4fec, size 0x24, virtual false, abstract: false, final false
  inline bool _GetSchema_b__0(::Newtonsoft::Json::Schema::JsonSchema* s);

  /// @brief Method <GetSchema>b__1, addr 0x61a5010, size 0x24, virtual false, abstract: false, final false
  inline bool _GetSchema_b__1(::Newtonsoft::Json::Schema::JsonSchema* s);

  constexpr ::StringW const& __cordl_internal_get_reference() const;

  constexpr ::StringW& __cordl_internal_get_reference();

  constexpr void __cordl_internal_set_reference(::StringW value);

  /// @brief Method .ctor, addr 0x61a4fe8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSchemaResolver___c__DisplayClass5_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSchemaResolver___c__DisplayClass5_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSchemaResolver___c__DisplayClass5_0(JsonSchemaResolver___c__DisplayClass5_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSchemaResolver___c__DisplayClass5_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSchemaResolver___c__DisplayClass5_0(JsonSchemaResolver___c__DisplayClass5_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13799 };

  /// @brief Field reference, offset: 0x10, size: 0x8, def value: None
  ::StringW ___reference;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Schema::JsonSchemaResolver___c__DisplayClass5_0, ___reference) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Schema::JsonSchemaResolver___c__DisplayClass5_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Schema
// [Obsolete("JSON Schema validation has been moved to its own package. See https://www.newtonsoft.com/jsonschema for more details.")]
// Dependencies System.Object
namespace Newtonsoft::Json::Schema {
// Is value type: false
// CS Name: Newtonsoft.Json.Schema.JsonSchemaResolver
class CORDL_TYPE JsonSchemaResolver : public ::System::Object {
public:
  // Declarations
  using __c__DisplayClass5_0 = ::Newtonsoft::Json::Schema::JsonSchemaResolver___c__DisplayClass5_0;

  __declspec(property(get = get_LoadedSchemas, put = set_LoadedSchemas)) ::System::Collections::Generic::IList_1<::Newtonsoft::Json::Schema::JsonSchema*>* LoadedSchemas;

  /// @brief Field <LoadedSchemas>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__LoadedSchemas_k__BackingField,
                      put = __cordl_internal_set__LoadedSchemas_k__BackingField)) ::System::Collections::Generic::IList_1<::Newtonsoft::Json::Schema::JsonSchema*>* _LoadedSchemas_k__BackingField;

  /// @brief Method GetSchema, addr 0x61a4ea4, size 0x144, virtual true, abstract: false, final false
  inline ::Newtonsoft::Json::Schema::JsonSchema* GetSchema(::StringW reference);

  static inline ::Newtonsoft::Json::Schema::JsonSchemaResolver* New_ctor();

  constexpr ::System::Collections::Generic::IList_1<::Newtonsoft::Json::Schema::JsonSchema*>* const& __cordl_internal_get__LoadedSchemas_k__BackingField() const;

  constexpr ::System::Collections::Generic::IList_1<::Newtonsoft::Json::Schema::JsonSchema*>*& __cordl_internal_get__LoadedSchemas_k__BackingField();

  constexpr void __cordl_internal_set__LoadedSchemas_k__BackingField(::System::Collections::Generic::IList_1<::Newtonsoft::Json::Schema::JsonSchema*>* value);

  /// @brief Method .ctor, addr 0x619b2bc, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_LoadedSchemas, addr 0x61a4e94, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IList_1<::Newtonsoft::Json::Schema::JsonSchema*>* get_LoadedSchemas();

  /// [CompilerGenerated]
  /// @brief Method set_LoadedSchemas, addr 0x61a4e9c, size 0x8, virtual false, abstract: false, final false
  inline void set_LoadedSchemas(::System::Collections::Generic::IList_1<::Newtonsoft::Json::Schema::JsonSchema*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSchemaResolver();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSchemaResolver", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSchemaResolver(JsonSchemaResolver&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSchemaResolver", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSchemaResolver(JsonSchemaResolver const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13800 };

  /// [CompilerGenerated]
  /// @brief Field <LoadedSchemas>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::IList_1<::Newtonsoft::Json::Schema::JsonSchema*>* ____LoadedSchemas_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Schema::JsonSchemaResolver, ____LoadedSchemas_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Schema::JsonSchemaResolver) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Schema
