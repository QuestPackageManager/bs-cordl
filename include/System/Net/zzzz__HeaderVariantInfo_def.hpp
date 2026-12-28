#pragma once
// IWYU pragma private; include "System/Net/HeaderVariantInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Net/zzzz__CookieVariant_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(HeaderVariantInfo)
namespace System::Net {
struct CookieVariant;
}
// Forward declare root types
namespace System::Net {
struct HeaderVariantInfo;
}
// Write type traits
MARK_VAL_T(::System::Net::HeaderVariantInfo);
DEFINE_IL2CPP_CLASS(::System::Net::HeaderVariantInfo, "System.Net", "HeaderVariantInfo");
// Dependencies System.Net.CookieVariant
namespace System::Net {
// Is value type: true
// CS Name: System.Net.HeaderVariantInfo
struct CORDL_TYPE HeaderVariantInfo {
public:
  // Declarations
  __declspec(property(get = get_Name)) ::StringW Name;

  __declspec(property(get = get_Variant)) ::System::Net::CookieVariant Variant;

  /// @brief Method .ctor, addr 0x6869a3c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW name, ::System::Net::CookieVariant variant);

  /// @brief Method get_Name, addr 0x6869a48, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Name();

  /// @brief Method get_Variant, addr 0x6869a50, size 0x8, virtual false, abstract: false, final false
  inline ::System::Net::CookieVariant get_Variant();

  // Ctor Parameters []
  // @brief default ctor
  constexpr HeaderVariantInfo();

  // Ctor Parameters [CppParam { name: "m_name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_variant", ty: "::System::Net::CookieVariant", modifiers: "",
  // def_value: None, comment: None }]
  constexpr HeaderVariantInfo(::StringW m_name, ::System::Net::CookieVariant m_variant) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12492 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_name, offset: 0x0, size: 0x8, def value: None
  ::StringW m_name;

  /// @brief Field m_variant, offset: 0x8, size: 0x4, def value: None
  ::System::Net::CookieVariant m_variant;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Net::HeaderVariantInfo, m_name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Net::HeaderVariantInfo, m_variant) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Net::HeaderVariantInfo) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net
