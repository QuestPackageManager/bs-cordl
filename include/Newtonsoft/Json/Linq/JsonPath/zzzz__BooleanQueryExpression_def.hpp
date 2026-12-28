#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Linq/JsonPath/BooleanQueryExpression.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Linq/JsonPath/zzzz__QueryExpression_def.hpp"
CORDL_MODULE_EXPORT(BooleanQueryExpression)
namespace Newtonsoft::Json::Linq::JsonPath {
struct QueryOperator;
}
namespace Newtonsoft::Json::Linq {
class JToken;
}
namespace Newtonsoft::Json::Linq {
class JValue;
}
namespace Newtonsoft::Json::Linq {
class JsonSelectSettings;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Newtonsoft::Json::Linq::JsonPath {
class BooleanQueryExpression;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Linq::JsonPath::BooleanQueryExpression*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Linq::JsonPath::BooleanQueryExpression*, "Newtonsoft.Json.Linq.JsonPath", "BooleanQueryExpression");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.Linq.JsonPath.QueryExpression
namespace Newtonsoft::Json::Linq::JsonPath {
// Is value type: false
// CS Name: Newtonsoft.Json.Linq.JsonPath.BooleanQueryExpression
class CORDL_TYPE BooleanQueryExpression : public ::Newtonsoft::Json::Linq::JsonPath::QueryExpression {
public:
  // Declarations
  /// @brief Field Left, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_Left, put = __cordl_internal_set_Left)) ::System::Object* Left;

  /// @brief Field Right, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_Right, put = __cordl_internal_set_Right)) ::System::Object* Right;

  /// @brief Method EqualsWithStrictMatch, addr 0x61d1ce8, size 0x114, virtual false, abstract: false, final false
  static inline bool EqualsWithStrictMatch(::Newtonsoft::Json::Linq::JValue* value, ::Newtonsoft::Json::Linq::JValue* queryValue);

  /// @brief Method EqualsWithStringCoercion, addr 0x61d17a8, size 0x540, virtual false, abstract: false, final false
  static inline bool EqualsWithStringCoercion(::Newtonsoft::Json::Linq::JValue* value, ::Newtonsoft::Json::Linq::JValue* queryValue);

  /// @brief Method GetResult, addr 0x61d0b30, size 0x1e0, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<::Newtonsoft::Json::Linq::JToken*>* GetResult(::Newtonsoft::Json::Linq::JToken* root, ::Newtonsoft::Json::Linq::JToken* t,
                                                                                                     /* [Nullable(2)] */ ::System::Object* o);

  /// @brief Method IsMatch, addr 0x61d0d10, size 0x67c, virtual true, abstract: false, final false
  inline bool IsMatch(::Newtonsoft::Json::Linq::JToken* root, ::Newtonsoft::Json::Linq::JToken* t, /* [Nullable(2)] */ ::Newtonsoft::Json::Linq::JsonSelectSettings* settings);

  /// @brief Method MatchTokens, addr 0x61d138c, size 0x23c, virtual false, abstract: false, final false
  inline bool MatchTokens(::Newtonsoft::Json::Linq::JToken* leftResult, ::Newtonsoft::Json::Linq::JToken* rightResult, /* [Nullable(2)] */ ::Newtonsoft::Json::Linq::JsonSelectSettings* settings);

  static inline ::Newtonsoft::Json::Linq::JsonPath::BooleanQueryExpression* New_ctor(::Newtonsoft::Json::Linq::JsonPath::QueryOperator _cordl_operator, ::System::Object* left,
                                                                                     /* [Nullable(2)] */ ::System::Object* right);

  /// @brief Method RegexEquals, addr 0x61d15c8, size 0x1e0, virtual false, abstract: false, final false
  static inline bool RegexEquals(::Newtonsoft::Json::Linq::JValue* input, ::Newtonsoft::Json::Linq::JValue* pattern, /* [Nullable(2)] */ ::Newtonsoft::Json::Linq::JsonSelectSettings* settings);

  constexpr ::System::Object* const& __cordl_internal_get_Left() const;

  constexpr ::System::Object*& __cordl_internal_get_Left();

  constexpr ::System::Object* const& __cordl_internal_get_Right() const;

  constexpr ::System::Object*& __cordl_internal_get_Right();

  constexpr void __cordl_internal_set_Left(::System::Object* value);

  constexpr void __cordl_internal_set_Right(::System::Object* value);

  /// @brief Method .ctor, addr 0x61d0078, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::Newtonsoft::Json::Linq::JsonPath::QueryOperator _cordl_operator, ::System::Object* left, /* [Nullable(2)] */ ::System::Object* right);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BooleanQueryExpression();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BooleanQueryExpression", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BooleanQueryExpression(BooleanQueryExpression&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BooleanQueryExpression", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BooleanQueryExpression(BooleanQueryExpression const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13883 };

  /// @brief Field Left, offset: 0x18, size: 0x8, def value: None
  ::System::Object* ___Left;

  /// [Nullable(2)]
  /// @brief Field Right, offset: 0x20, size: 0x8, def value: None
  ::System::Object* ___Right;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Linq::JsonPath::BooleanQueryExpression, ___Left) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Linq::JsonPath::BooleanQueryExpression, ___Right) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Linq::JsonPath::BooleanQueryExpression) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Linq::JsonPath
