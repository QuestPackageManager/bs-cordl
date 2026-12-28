#pragma once
// IWYU pragma private; include "System/Net/Http/HttpUtilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(HttpUtilities)
// Forward declare root types
namespace System::Net::Http {
class HttpUtilities;
}
// Write type traits
MARK_REF_T(::System::Net::Http::HttpUtilities*);
DEFINE_IL2CPP_CLASS(::System::Net::Http::HttpUtilities*, "System.Net.Http", "HttpUtilities");
// [Extension]
// Dependencies System.Object
namespace System::Net::Http {
// Is value type: false
// CS Name: System.Net.Http.HttpUtilities
class CORDL_TYPE HttpUtilities : public ::System::Object {
public:
  // Declarations
  /// @brief Method IsSecureWebSocketScheme, addr 0x6516cc8, size 0x54, virtual false, abstract: false, final false
  static inline bool IsSecureWebSocketScheme(::StringW scheme);

  /// @brief Method IsSupportedSecureScheme, addr 0x6516c58, size 0x70, virtual false, abstract: false, final false
  static inline bool IsSupportedSecureScheme(::StringW scheme);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpUtilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HttpUtilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HttpUtilities(HttpUtilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HttpUtilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HttpUtilities(HttpUtilities const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20975 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Http::HttpUtilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
