#pragma once
// IWYU pragma private; include "System/Net/Http/FormUrlEncodedContent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Net/Http/zzzz__ByteArrayContent_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(FormUrlEncodedContent)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> struct KeyValuePair_2;
}
// Forward declare root types
namespace System::Net::Http {
class FormUrlEncodedContent;
}
// Write type traits
MARK_REF_T(::System::Net::Http::FormUrlEncodedContent*);
DEFINE_IL2CPP_CLASS(::System::Net::Http::FormUrlEncodedContent*, "System.Net.Http", "FormUrlEncodedContent");
// Dependencies System.Net.Http.ByteArrayContent
namespace System::Net::Http {
// Is value type: false
// CS Name: System.Net.Http.FormUrlEncodedContent
class CORDL_TYPE FormUrlEncodedContent : public ::System::Net::Http::ByteArrayContent {
public:
  // Declarations
  /// @brief Method EncodeContent, addr 0x651b7c4, size 0x52c, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> EncodeContent(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::StringW, ::StringW>>* nameValueCollection);

  static inline ::System::Net::Http::FormUrlEncodedContent*
  New_ctor(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::StringW, ::StringW>>* nameValueCollection);

  /// @brief Method SerializeValue, addr 0x651bd70, size 0xdc, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> SerializeValue(::StringW value);

  /// @brief Method .ctor, addr 0x651b714, size 0xb0, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::Generic::IEnumerable_1<::System::Collections::Generic::KeyValuePair_2<::StringW, ::StringW>>* nameValueCollection);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FormUrlEncodedContent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FormUrlEncodedContent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FormUrlEncodedContent(FormUrlEncodedContent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FormUrlEncodedContent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FormUrlEncodedContent(FormUrlEncodedContent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20985 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Http::FormUrlEncodedContent) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Http
