#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Schema/JsonSchemaNodeCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/ObjectModel/zzzz__KeyedCollection_2_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(JsonSchemaNodeCollection)
namespace Newtonsoft::Json::Schema {
class JsonSchemaNode;
}
// Forward declare root types
namespace Newtonsoft::Json::Schema {
class JsonSchemaNodeCollection;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Schema::JsonSchemaNodeCollection*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Schema::JsonSchemaNodeCollection*, "Newtonsoft.Json.Schema", "JsonSchemaNodeCollection");
// [Obsolete("JSON Schema validation has been moved to its own package. See https://www.newtonsoft.com/jsonschema for more details.")]
// Dependencies System.Collections.ObjectModel.KeyedCollection`2<TKey, TItem>
namespace Newtonsoft::Json::Schema {
// Is value type: false
// CS Name: Newtonsoft.Json.Schema.JsonSchemaNodeCollection
class CORDL_TYPE JsonSchemaNodeCollection : public ::System::Collections::ObjectModel::KeyedCollection_2<::StringW, ::Newtonsoft::Json::Schema::JsonSchemaNode*> {
public:
  // Declarations
  /// @brief Method GetKeyForItem, addr 0x61a4e80, size 0x14, virtual true, abstract: false, final false
  inline ::StringW GetKeyForItem(::Newtonsoft::Json::Schema::JsonSchemaNode* item);

  static inline ::Newtonsoft::Json::Schema::JsonSchemaNodeCollection* New_ctor();

  /// @brief Method .ctor, addr 0x61a32b8, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonSchemaNodeCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonSchemaNodeCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonSchemaNodeCollection(JsonSchemaNodeCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonSchemaNodeCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonSchemaNodeCollection(JsonSchemaNodeCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13798 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Schema::JsonSchemaNodeCollection) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Schema
