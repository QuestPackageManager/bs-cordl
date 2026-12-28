#pragma once
// IWYU pragma private; include "System/Net/HttpStatusDescription.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(HttpStatusDescription)
namespace System::Net {
struct HttpStatusCode;
}
// Forward declare root types
namespace System::Net {
class HttpStatusDescription;
}
// Write type traits
MARK_REF_T(::System::Net::HttpStatusDescription*);
DEFINE_IL2CPP_CLASS(::System::Net::HttpStatusDescription*, "System.Net", "HttpStatusDescription");
// Dependencies System.Object
namespace System::Net {
// Is value type: false
// CS Name: System.Net.HttpStatusDescription
class CORDL_TYPE HttpStatusDescription : public ::System::Object {
public:
  // Declarations
  /// @brief Method Get, addr 0x6844274, size 0x4, virtual false, abstract: false, final false
  static inline ::StringW Get(::System::Net::HttpStatusCode code);

  /// @brief Method Get, addr 0x6844278, size 0x930, virtual false, abstract: false, final false
  static inline ::StringW Get(int32_t code);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HttpStatusDescription();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HttpStatusDescription", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HttpStatusDescription(HttpStatusDescription&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HttpStatusDescription", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HttpStatusDescription(HttpStatusDescription const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12384 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::HttpStatusDescription) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
