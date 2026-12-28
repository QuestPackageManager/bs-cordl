#pragma once
// IWYU pragma private; include "System/Security/Cryptography/X509Certificates/X509Certificate2Collection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/Cryptography/X509Certificates/zzzz__X509CertificateCollection_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(X509Certificate2Collection)
namespace System::Security::Cryptography::X509Certificates {
class X509Certificate2Enumerator;
}
namespace System::Security::Cryptography::X509Certificates {
class X509Certificate2;
}
namespace System::Security::Cryptography::X509Certificates {
struct X509FindType;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Security::Cryptography::X509Certificates {
class X509Certificate2Collection;
}
// Write type traits
MARK_REF_T(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection*);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection*, "System.Security.Cryptography.X509Certificates", "X509Certificate2Collection");
// [DefaultMember("Item")]
// Dependencies System.Security.Cryptography.X509Certificates.X509CertificateCollection
namespace System::Security::Cryptography::X509Certificates {
// Is value type: false
// CS Name: System.Security.Cryptography.X509Certificates.X509Certificate2Collection
class CORDL_TYPE X509Certificate2Collection : public ::System::Security::Cryptography::X509Certificates::X509CertificateCollection {
public:
  // Declarations
  __declspec(property(get = get_Item)) ::System::Security::Cryptography::X509Certificates::X509Certificate2* Item[];

  /// @brief Field newline_split, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_newline_split, put = setStaticF_newline_split)) ::ArrayW<::StringW> newline_split;

  /// @brief Method Add, addr 0x67f41b0, size 0x70, virtual false, abstract: false, final false
  inline int32_t Add(::System::Security::Cryptography::X509Certificates::X509Certificate2* certificate);

  /// [MonoTODO("Method isn\'t transactional (like documented)")]
  /// @brief Method AddRange, addr 0x67f4010, size 0x70, virtual false, abstract: false, final false
  inline void AddRange(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* certificates);

  /// @brief Method Contains, addr 0x67f4220, size 0x314, virtual false, abstract: false, final false
  inline bool Contains(::System::Security::Cryptography::X509Certificates::X509Certificate2* certificate);

  /// [MonoTODO("Does not support X509FindType.FindByTemplateName, FindByApplicationPolicy and FindByCertificatePolicy")]
  /// @brief Method Find, addr 0x67f4604, size 0x1010, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* Find(::System::Security::Cryptography::X509Certificates::X509FindType findType, ::System::Object* findValue,
                                                                                              bool validOnly);

  /// @brief Method GetEnumerator, addr 0x67f5614, size 0x5c, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509Certificate2Enumerator* GetEnumerator();

  /// @brief Method GetKeyIdentifier, addr 0x67f4534, size 0xd0, virtual false, abstract: false, final false
  inline ::StringW GetKeyIdentifier(::System::Security::Cryptography::X509Certificates::X509Certificate2* x);

  static inline ::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* New_ctor();

  static inline ::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* New_ctor(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* certificates);

  /// @brief Method .ctor, addr 0x67f3fd4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x67f3fe4, size 0x2c, virtual false, abstract: false, final false
  inline void _ctor(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection* certificates);

  static inline ::ArrayW<::StringW> getStaticF_newline_split();

  /// @brief Method get_Item, addr 0x67f4080, size 0x130, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::X509Certificates::X509Certificate2* get_Item(int32_t index);

  static inline void setStaticF_newline_split(::ArrayW<::StringW> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X509Certificate2Collection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X509Certificate2Collection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X509Certificate2Collection(X509Certificate2Collection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X509Certificate2Collection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X509Certificate2Collection(X509Certificate2Collection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12131 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::Cryptography::X509Certificates::X509Certificate2Collection) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography::X509Certificates
