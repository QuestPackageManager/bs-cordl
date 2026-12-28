#pragma once
// IWYU pragma private; include "Newtonsoft/Json/JsonConverterCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/ObjectModel/zzzz__Collection_1_def.hpp"
CORDL_MODULE_EXPORT(JsonConverterCollection)
namespace Newtonsoft::Json {
class JsonConverter;
}
// Forward declare root types
namespace Newtonsoft::Json {
class JsonConverterCollection;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::JsonConverterCollection*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::JsonConverterCollection*, "Newtonsoft.Json", "JsonConverterCollection");
// [Nullable(new[] { 0, 1 })]
// Dependencies System.Collections.ObjectModel.Collection`1<T>
namespace Newtonsoft::Json {
// Is value type: false
// CS Name: Newtonsoft.Json.JsonConverterCollection
class CORDL_TYPE JsonConverterCollection : public ::System::Collections::ObjectModel::Collection_1<::Newtonsoft::Json::JsonConverter*> {
public:
  // Declarations
  static inline ::Newtonsoft::Json::JsonConverterCollection* New_ctor();

  /// @brief Method .ctor, addr 0x61149d0, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonConverterCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonConverterCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonConverterCollection(JsonConverterCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonConverterCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonConverterCollection(JsonConverterCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13496 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::JsonConverterCollection) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json
