#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Linq/JsonPath/JPath.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(JPath)
namespace Newtonsoft::Json::Linq::JsonPath {
class PathFilter;
}
namespace Newtonsoft::Json::Linq::JsonPath {
class QueryExpression;
}
namespace Newtonsoft::Json::Linq::JsonPath {
struct QueryOperator;
}
namespace Newtonsoft::Json::Linq {
class JToken;
}
namespace Newtonsoft::Json::Linq {
class JsonSelectSettings;
}
namespace Newtonsoft::Json {
class JsonException;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Newtonsoft::Json::Linq::JsonPath {
class JPath;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Linq::JsonPath::JPath*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Linq::JsonPath::JPath*, "Newtonsoft.Json.Linq.JsonPath", "JPath");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies System.Object
namespace Newtonsoft::Json::Linq::JsonPath {
// Is value type: false
// CS Name: Newtonsoft.Json.Linq.JsonPath.JPath
class CORDL_TYPE JPath : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Filters)) ::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>* Filters;

  /// @brief Field FloatCharacters, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_FloatCharacters, put = setStaticF_FloatCharacters)) ::ArrayW<char16_t> FloatCharacters;

  /// @brief Field <Filters>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Filters_k__BackingField,
                      put = __cordl_internal_set__Filters_k__BackingField)) ::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>* _Filters_k__BackingField;

  /// @brief Field _currentIndex, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__currentIndex, put = __cordl_internal_set__currentIndex)) int32_t _currentIndex;

  /// @brief Field _expression, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__expression, put = __cordl_internal_set__expression)) ::StringW _expression;

  /// @brief Method CreatePathFilter, addr 0x61ce274, size 0x80, virtual false, abstract: false, final false
  static inline ::Newtonsoft::Json::Linq::JsonPath::PathFilter* CreatePathFilter(/* [Nullable(2)] */ ::StringW member, bool scan);

  /// @brief Method CreateUnexpectedCharacterException, addr 0x61cf89c, size 0xf0, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::JsonException* CreateUnexpectedCharacterException();

  /// @brief Method EatWhitespace, addr 0x61cdc38, size 0x58, virtual false, abstract: false, final false
  inline void EatWhitespace();

  /// @brief Method EnsureLength, addr 0x61ce404, size 0x6c, virtual false, abstract: false, final false
  inline void EnsureLength(::StringW message);

  /// @brief Method Evaluate, addr 0x61d0618, size 0x19c, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IEnumerable_1<::Newtonsoft::Json::Linq::JToken*>*
  Evaluate(::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>* filters, ::Newtonsoft::Json::Linq::JToken* root, ::Newtonsoft::Json::Linq::JToken* t,
           /* [Nullable(2)] */ ::Newtonsoft::Json::Linq::JsonSelectSettings* settings);

  /// @brief Method Evaluate, addr 0x61d0594, size 0x84, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IEnumerable_1<::Newtonsoft::Json::Linq::JToken*>* Evaluate(::Newtonsoft::Json::Linq::JToken* root, ::Newtonsoft::Json::Linq::JToken* t,
                                                                                                    /* [Nullable(2)] */ ::Newtonsoft::Json::Linq::JsonSelectSettings* settings);

  /// @brief Method Match, addr 0x61d0084, size 0xbc, virtual false, abstract: false, final false
  inline bool Match(::StringW s);

  static inline ::Newtonsoft::Json::Linq::JsonPath::JPath* New_ctor(::StringW expression);

  /// @brief Method ParseArrayIndexer, addr 0x61ce9f8, size 0x7fc, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Linq::JsonPath::PathFilter* ParseArrayIndexer(char16_t indexerCloseChar);

  /// @brief Method ParseExpression, addr 0x61cf1f4, size 0x49c, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Linq::JsonPath::QueryExpression* ParseExpression();

  /// @brief Method ParseIndexer, addr 0x61ce2f4, size 0x108, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Linq::JsonPath::PathFilter* ParseIndexer(char16_t indexerOpenChar, bool scan);

  /// @brief Method ParseMain, addr 0x61cdaec, size 0x14c, virtual false, abstract: false, final false
  inline void ParseMain();

  /// @brief Method ParseOperator, addr 0x61cfdf0, size 0x288, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Linq::JsonPath::QueryOperator ParseOperator();

  /// @brief Method ParsePath, addr 0x61cdc90, size 0x5e4, virtual false, abstract: false, final false
  inline bool ParsePath(::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>* filters, int32_t currentPartStartIndex, bool query);

  /// @brief Method ParseQuery, addr 0x61ce7f8, size 0x200, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Linq::JsonPath::PathFilter* ParseQuery(char16_t indexerCloseChar, bool scan);

  /// @brief Method ParseQuotedField, addr 0x61ce470, size 0x388, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Linq::JsonPath::PathFilter* ParseQuotedField(char16_t indexerCloseChar, bool scan);

  /// @brief Method ParseSide, addr 0x61cf98c, size 0x118, virtual false, abstract: false, final false
  inline ::System::Object* ParseSide();

  /// @brief Method ReadQuotedString, addr 0x61d01c4, size 0x27c, virtual false, abstract: false, final false
  inline ::StringW ReadQuotedString();

  /// @brief Method ReadRegexString, addr 0x61d0440, size 0x14c, virtual false, abstract: false, final false
  inline ::StringW ReadRegexString();

  /// @brief Method TryParseExpression, addr 0x61cf6a0, size 0x1fc, virtual false, abstract: false, final false
  inline bool TryParseExpression(/* [Nullable(new[] { 2, 1 })] */ ::by_ref<::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>*> expressionPath);

  /// [NullableContext(2)]
  /// @brief Method TryParseValue, addr 0x61cfaa4, size 0x34c, virtual false, abstract: false, final false
  inline bool TryParseValue(::by_ref<::System::Object*> value);

  constexpr ::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>* const& __cordl_internal_get__Filters_k__BackingField() const;

  constexpr ::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>*& __cordl_internal_get__Filters_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__currentIndex() const;

  constexpr int32_t& __cordl_internal_get__currentIndex();

  constexpr ::StringW const& __cordl_internal_get__expression() const;

  constexpr ::StringW& __cordl_internal_get__expression();

  constexpr void __cordl_internal_set__Filters_k__BackingField(::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>* value);

  constexpr void __cordl_internal_set__currentIndex(int32_t value);

  constexpr void __cordl_internal_set__expression(::StringW value);

  /// @brief Method .ctor, addr 0x61cda3c, size 0xb0, virtual false, abstract: false, final false
  inline void _ctor(::StringW expression);

  static inline ::ArrayW<char16_t> getStaticF_FloatCharacters();

  /// [CompilerGenerated]
  /// @brief Method get_Filters, addr 0x61cda34, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>* get_Filters();

  static inline void setStaticF_FloatCharacters(::ArrayW<char16_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JPath();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JPath", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JPath(JPath&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JPath", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JPath(JPath const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13878 };

  /// @brief Field _expression, offset: 0x10, size: 0x8, def value: None
  ::StringW ____expression;

  /// [CompilerGenerated]
  /// @brief Field <Filters>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::Newtonsoft::Json::Linq::JsonPath::PathFilter*>* ____Filters_k__BackingField;

  /// @brief Field _currentIndex, offset: 0x20, size: 0x4, def value: None
  int32_t ____currentIndex;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Linq::JsonPath::JPath, ____expression) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Linq::JsonPath::JPath, ____Filters_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Linq::JsonPath::JPath, ____currentIndex) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Linq::JsonPath::JPath) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Linq::JsonPath
