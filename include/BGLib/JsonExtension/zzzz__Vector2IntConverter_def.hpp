#pragma once
// IWYU pragma private; include "BGLib/JsonExtension/Vector2IntConverter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/zzzz__JsonConverter_1_def.hpp"
#include "UnityEngine/zzzz__Vector2Int_def.hpp"
CORDL_MODULE_EXPORT(Vector2IntConverter)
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
class Type;
}
namespace UnityEngine {
struct Vector2Int;
}
// Forward declare root types
namespace BGLib::JsonExtension {
class Vector2IntConverter;
}
// Write type traits
MARK_REF_T(::BGLib::JsonExtension::Vector2IntConverter*);
DEFINE_IL2CPP_CLASS(::BGLib::JsonExtension::Vector2IntConverter*, "BGLib.JsonExtension", "Vector2IntConverter");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.JsonConverter`1<T>, UnityEngine.Vector2Int
namespace BGLib::JsonExtension {
// Is value type: false
// CS Name: BGLib.JsonExtension.Vector2IntConverter
class CORDL_TYPE Vector2IntConverter : public ::Newtonsoft::Json::JsonConverter_1<::UnityEngine::Vector2Int> {
public:
  // Declarations
  static inline ::BGLib::JsonExtension::Vector2IntConverter* New_ctor();

  /// @brief Method ReadJson, addr 0x35afdf0, size 0xbc, virtual true, abstract: false, final false
  inline ::UnityEngine::Vector2Int ReadJson(::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType, ::UnityEngine::Vector2Int existingValue, bool hasExistingValue,
                                            ::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method WriteJson, addr 0x35afeac, size 0xf8, virtual true, abstract: false, final false
  inline void WriteJson(::Newtonsoft::Json::JsonWriter* writer, ::UnityEngine::Vector2Int value, ::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method .ctor, addr 0x35affa4, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector2IntConverter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector2IntConverter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector2IntConverter(Vector2IntConverter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector2IntConverter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector2IntConverter(Vector2IntConverter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24154 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BGLib::JsonExtension::Vector2IntConverter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::JsonExtension
