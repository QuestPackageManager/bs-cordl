#pragma once
// IWYU pragma private; include "BGLib/JsonExtension/Vector2Converter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/zzzz__JsonConverter_1_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
CORDL_MODULE_EXPORT(Vector2Converter)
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
struct Vector2;
}
// Forward declare root types
namespace BGLib::JsonExtension {
class Vector2Converter;
}
// Write type traits
MARK_REF_T(::BGLib::JsonExtension::Vector2Converter*);
DEFINE_IL2CPP_CLASS(::BGLib::JsonExtension::Vector2Converter*, "BGLib.JsonExtension", "Vector2Converter");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.JsonConverter`1<T>, UnityEngine.Vector2
namespace BGLib::JsonExtension {
// Is value type: false
// CS Name: BGLib.JsonExtension.Vector2Converter
class CORDL_TYPE Vector2Converter : public ::Newtonsoft::Json::JsonConverter_1<::UnityEngine::Vector2> {
public:
  // Declarations
  static inline ::BGLib::JsonExtension::Vector2Converter* New_ctor();

  /// @brief Method ReadJson, addr 0x35afc00, size 0xbc, virtual true, abstract: false, final false
  inline ::UnityEngine::Vector2 ReadJson(::Newtonsoft::Json::JsonReader* reader, ::System::Type* objectType, ::UnityEngine::Vector2 existingValue, bool hasExistingValue,
                                         ::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method WriteJson, addr 0x35afcbc, size 0xf8, virtual true, abstract: false, final false
  inline void WriteJson(::Newtonsoft::Json::JsonWriter* writer, ::UnityEngine::Vector2 value, ::Newtonsoft::Json::JsonSerializer* serializer);

  /// @brief Method .ctor, addr 0x35afdb4, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector2Converter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector2Converter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector2Converter(Vector2Converter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector2Converter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector2Converter(Vector2Converter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24153 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BGLib::JsonExtension::Vector2Converter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::JsonExtension
