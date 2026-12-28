#pragma once
// IWYU pragma private; include "System/Net/Http/Headers/CollectionParser.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CollectionParser)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Net::Http::Headers {
template <typename T> class ElementTryParser_1;
}
namespace System::Net::Http::Headers {
class Lexer;
}
namespace System::Net::Http::Headers {
struct Token;
}
// Forward declare root types
namespace System::Net::Http::Headers {
class CollectionParser;
}
// Write type traits
MARK_REF_T(::System::Net::Http::Headers::CollectionParser*);
DEFINE_IL2CPP_CLASS(::System::Net::Http::Headers::CollectionParser*, "System.Net.Http.Headers", "CollectionParser");
// Dependencies System.Object
namespace System::Net::Http::Headers {
// Is value type: false
// CS Name: System.Net.Http.Headers.CollectionParser
class CORDL_TYPE CollectionParser : public ::System::Object {
public:
  // Declarations
  /// @brief Method TryParse, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::reference_type_constraint<T>)
  static inline bool TryParse(::StringW input, int32_t minimalCount, ::System::Net::Http::Headers::ElementTryParser_1<T>* parser, ::by_ref<::System::Collections::Generic::List_1<T>*> result);

  /// @brief Method TryParse, addr 0x6525784, size 0xb4, virtual false, abstract: false, final false
  static inline bool TryParse(::StringW input, int32_t minimalCount, ::by_ref<::System::Collections::Generic::List_1<::StringW>*> result);

  /// @brief Method TryParseStringElement, addr 0x6525838, size 0xd0, virtual false, abstract: false, final false
  static inline bool TryParseStringElement(::System::Net::Http::Headers::Lexer* lexer, ::by_ref<::StringW> parsedValue, ::by_ref<::System::Net::Http::Headers::Token> t);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CollectionParser();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CollectionParser", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CollectionParser(CollectionParser&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CollectionParser", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CollectionParser(CollectionParser const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21012 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Http::Headers::CollectionParser) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http::Headers
