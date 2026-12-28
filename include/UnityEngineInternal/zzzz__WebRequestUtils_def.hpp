#pragma once
// IWYU pragma private; include "UnityEngineInternal/WebRequestUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(WebRequestUtils)
namespace System::Text::RegularExpressions {
class Regex;
}
namespace System {
class Uri;
}
// Forward declare root types
namespace UnityEngineInternal {
class WebRequestUtils;
}
// Write type traits
MARK_REF_T(::UnityEngineInternal::WebRequestUtils*);
DEFINE_IL2CPP_CLASS(::UnityEngineInternal::WebRequestUtils*, "UnityEngineInternal", "WebRequestUtils");
// Dependencies System.Object
namespace UnityEngineInternal {
// Is value type: false
// CS Name: UnityEngineInternal.WebRequestUtils
class CORDL_TYPE WebRequestUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Field domainRegex, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_domainRegex, put = setStaticF_domainRegex)) ::System::Text::RegularExpressions::Regex* domainRegex;

  /// @brief Method MakeInitialUrl, addr 0x72e770c, size 0x38c, virtual false, abstract: false, final false
  static inline ::StringW MakeInitialUrl(::StringW targetUrl, ::StringW localUrl);

  /// @brief Method MakeUriString, addr 0x72e7a98, size 0x434, virtual false, abstract: false, final false
  static inline ::StringW MakeUriString(::System::Uri* targetUri, ::StringW targetUrl, bool prependProtocol);

  /// [RequiredByNativeCode]
  /// @brief Method RedirectTo, addr 0x72e7624, size 0xe8, virtual false, abstract: false, final false
  static inline ::StringW RedirectTo(::StringW baseUri, ::StringW redirectUri);

  /// @brief Method URLDecode, addr 0x72e7ecc, size 0xa8, virtual false, abstract: false, final false
  static inline ::StringW URLDecode(::StringW encoded);

  static inline ::System::Text::RegularExpressions::Regex* getStaticF_domainRegex();

  static inline void setStaticF_domainRegex(::System::Text::RegularExpressions::Regex* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WebRequestUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WebRequestUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WebRequestUtils(WebRequestUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WebRequestUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WebRequestUtils(WebRequestUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22753 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngineInternal::WebRequestUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngineInternal
