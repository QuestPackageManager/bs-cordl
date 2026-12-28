#pragma once
// IWYU pragma private; include "System/Net/Http/StringContent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Net/Http/zzzz__ByteArrayContent_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(StringContent)
namespace System::Text {
class Encoding;
}
// Forward declare root types
namespace System::Net::Http {
class StringContent;
}
// Write type traits
MARK_REF_T(::System::Net::Http::StringContent*);
DEFINE_IL2CPP_CLASS(::System::Net::Http::StringContent*, "System.Net.Http", "StringContent");
// Dependencies System.Net.Http.ByteArrayContent
namespace System::Net::Http {
// Is value type: false
// CS Name: System.Net.Http.StringContent
class CORDL_TYPE StringContent : public ::System::Net::Http::ByteArrayContent {
public:
  // Declarations
  /// @brief Method GetByteArray, addr 0x6522bd4, size 0x3c, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> GetByteArray(::StringW content, ::System::Text::Encoding* encoding);

  static inline ::System::Net::Http::StringContent* New_ctor(::StringW content);

  static inline ::System::Net::Http::StringContent* New_ctor(::StringW content, ::System::Text::Encoding* encoding, ::StringW mediaType);

  /// @brief Method .ctor, addr 0x6522ac8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW content);

  /// @brief Method .ctor, addr 0x6522ad4, size 0x100, virtual false, abstract: false, final false
  inline void _ctor(::StringW content, ::System::Text::Encoding* encoding, ::StringW mediaType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StringContent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StringContent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StringContent(StringContent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StringContent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StringContent(StringContent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21007 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Http::StringContent) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
