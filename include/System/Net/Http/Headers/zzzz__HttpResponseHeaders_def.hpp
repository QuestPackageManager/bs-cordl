#pragma once
// IWYU pragma private; include "System/Net/Http/Headers/HttpResponseHeaders.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Net/Http/Headers/zzzz__HttpHeaders_def.hpp"
CORDL_MODULE_EXPORT(HttpResponseHeaders)
// Forward declare root types
namespace System::Net::Http::Headers {
class HttpResponseHeaders;
}
// Write type traits
MARK_REF_T(::System::Net::Http::Headers::HttpResponseHeaders*);
DEFINE_IL2CPP_CLASS(::System::Net::Http::Headers::HttpResponseHeaders*, "System.Net.Http.Headers", "HttpResponseHeaders");
// Dependencies System.Net.Http.Headers.HttpHeaders
namespace System::Net::Http::Headers {
// Is value type: false
// CS Name: System.Net.Http.Headers.HttpResponseHeaders
class CORDL_TYPE HttpResponseHeaders : public ::System::Net::Http::Headers::HttpHeaders {
public:
  // Declarations
  static inline ::System::Net::Http::Headers::HttpResponseHeaders* New_ctor();

  /// @brief Method .ctor, addr 0x6520260, size 0x64, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpResponseHeaders();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HttpResponseHeaders", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HttpResponseHeaders(HttpResponseHeaders&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HttpResponseHeaders", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HttpResponseHeaders(HttpResponseHeaders const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21030 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Http::Headers::HttpResponseHeaders) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http::Headers
