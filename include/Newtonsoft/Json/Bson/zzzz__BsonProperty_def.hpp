#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Bson/BsonProperty.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BsonProperty)
namespace Newtonsoft::Json::Bson {
class BsonString;
}
namespace Newtonsoft::Json::Bson {
class BsonToken;
}
// Forward declare root types
namespace Newtonsoft::Json::Bson {
class BsonProperty;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Bson::BsonProperty*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Bson::BsonProperty*, "Newtonsoft.Json.Bson", "BsonProperty");
// Dependencies System.Object
namespace Newtonsoft::Json::Bson {
// Is value type: false
// CS Name: Newtonsoft.Json.Bson.BsonProperty
class CORDL_TYPE BsonProperty : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Name, put = set_Name)) ::Newtonsoft::Json::Bson::BsonString* Name;

  __declspec(property(get = get_Value, put = set_Value)) ::Newtonsoft::Json::Bson::BsonToken* Value;

  /// @brief Field <Name>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Name_k__BackingField, put = __cordl_internal_set__Name_k__BackingField)) ::Newtonsoft::Json::Bson::BsonString* _Name_k__BackingField;

  /// @brief Field <Value>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Value_k__BackingField, put = __cordl_internal_set__Value_k__BackingField)) ::Newtonsoft::Json::Bson::BsonToken* _Value_k__BackingField;

  static inline ::Newtonsoft::Json::Bson::BsonProperty* New_ctor();

  constexpr ::Newtonsoft::Json::Bson::BsonString* const& __cordl_internal_get__Name_k__BackingField() const;

  constexpr ::Newtonsoft::Json::Bson::BsonString*& __cordl_internal_get__Name_k__BackingField();

  constexpr ::Newtonsoft::Json::Bson::BsonToken* const& __cordl_internal_get__Value_k__BackingField() const;

  constexpr ::Newtonsoft::Json::Bson::BsonToken*& __cordl_internal_get__Value_k__BackingField();

  constexpr void __cordl_internal_set__Name_k__BackingField(::Newtonsoft::Json::Bson::BsonString* value);

  constexpr void __cordl_internal_set__Value_k__BackingField(::Newtonsoft::Json::Bson::BsonToken* value);

  /// @brief Method .ctor, addr 0x61ec028, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_Name, addr 0x61ec478, size 0x8, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Bson::BsonString* get_Name();

  /// [CompilerGenerated]
  /// @brief Method get_Value, addr 0x61ec488, size 0x8, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Bson::BsonToken* get_Value();

  /// [CompilerGenerated]
  /// @brief Method set_Name, addr 0x61ec480, size 0x8, virtual false, abstract: false, final false
  inline void set_Name(::Newtonsoft::Json::Bson::BsonString* value);

  /// [CompilerGenerated]
  /// @brief Method set_Value, addr 0x61ec490, size 0x8, virtual false, abstract: false, final false
  inline void set_Value(::Newtonsoft::Json::Bson::BsonToken* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BsonProperty();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BsonProperty", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BsonProperty(BsonProperty&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BsonProperty", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BsonProperty(BsonProperty const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13949 };

  /// [CompilerGenerated]
  /// @brief Field <Name>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::Newtonsoft::Json::Bson::BsonString* ____Name_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Value>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::Newtonsoft::Json::Bson::BsonToken* ____Value_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Bson::BsonProperty, ____Name_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Bson::BsonProperty, ____Value_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Bson::BsonProperty) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Bson
