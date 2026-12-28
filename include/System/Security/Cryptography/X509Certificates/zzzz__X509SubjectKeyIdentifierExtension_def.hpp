#pragma once
// IWYU pragma private; include "System/Security/Cryptography/X509Certificates/X509SubjectKeyIdentifierExtension.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/Cryptography/X509Certificates/zzzz__X509Extension_def.hpp"
#include "System/Security/Cryptography/zzzz__AsnDecodeStatus_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(X509SubjectKeyIdentifierExtension)
namespace System::Security::Cryptography::X509Certificates {
class PublicKey;
}
namespace System::Security::Cryptography::X509Certificates {
struct X509SubjectKeyIdentifierHashAlgorithm;
}
namespace System::Security::Cryptography {
struct AsnDecodeStatus;
}
namespace System::Security::Cryptography {
class AsnEncodedData;
}
// Forward declare root types
namespace System::Security::Cryptography::X509Certificates {
class X509SubjectKeyIdentifierExtension;
}
// Write type traits
MARK_REF_T(::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension*);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension*, "System.Security.Cryptography.X509Certificates", "X509SubjectKeyIdentifierExtension");
// Dependencies System.Security.Cryptography.AsnDecodeStatus, System.Security.Cryptography.X509Certificates.X509Extension
namespace System::Security::Cryptography::X509Certificates {
// Is value type: false
// CS Name: System.Security.Cryptography.X509Certificates.X509SubjectKeyIdentifierExtension
class CORDL_TYPE X509SubjectKeyIdentifierExtension : public ::System::Security::Cryptography::X509Certificates::X509Extension {
public:
  // Declarations
  __declspec(property(get = get_SubjectKeyIdentifier)) ::StringW SubjectKeyIdentifier;

  /// @brief Field _ski, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__ski, put = __cordl_internal_set__ski)) ::StringW _ski;

  /// @brief Field _status, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__status, put = __cordl_internal_set__status)) ::System::Security::Cryptography::AsnDecodeStatus _status;

  /// @brief Field _subjectKeyIdentifier, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__subjectKeyIdentifier, put = __cordl_internal_set__subjectKeyIdentifier)) ::ArrayW<uint8_t> _subjectKeyIdentifier;

  /// @brief Method CopyFrom, addr 0x67ff9d4, size 0x1c4, virtual true, abstract: false, final false
  inline void CopyFrom(::System::Security::Cryptography::AsnEncodedData* asnEncodedData);

  /// @brief Method Decode, addr 0x67ff008, size 0x15c, virtual false, abstract: false, final false
  inline ::System::Security::Cryptography::AsnDecodeStatus Decode(::ArrayW<uint8_t> extension);

  /// @brief Method Encode, addr 0x67ff304, size 0x64, virtual false, abstract: false, final false
  inline ::ArrayW<uint8_t> Encode();

  /// @brief Method FromHex, addr 0x67ff4b8, size 0xf4, virtual false, abstract: false, final false
  static inline ::ArrayW<uint8_t> FromHex(::StringW hex);

  /// @brief Method FromHexChar, addr 0x67ffb98, size 0x3c, virtual false, abstract: false, final false
  static inline uint8_t FromHexChar(char16_t c);

  /// @brief Method FromHexChars, addr 0x67ffbd4, size 0x9c, virtual false, abstract: false, final false
  static inline uint8_t FromHexChars(char16_t c1, char16_t c2);

  static inline ::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension* New_ctor();

  static inline ::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension* New_ctor(::System::Security::Cryptography::AsnEncodedData* encodedSubjectKeyIdentifier,
                                                                                                                bool critical);

  static inline ::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension*
  New_ctor(::System::Security::Cryptography::X509Certificates::PublicKey* key, ::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierHashAlgorithm algorithm, bool critical);

  static inline ::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension* New_ctor(::System::Security::Cryptography::X509Certificates::PublicKey* key, bool critical);

  static inline ::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension* New_ctor(::ArrayW<uint8_t> subjectKeyIdentifier, bool critical);

  static inline ::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension* New_ctor(::StringW subjectKeyIdentifier, bool critical);

  /// @brief Method ToString, addr 0x67ffc70, size 0x268, virtual true, abstract: false, final false
  inline ::StringW ToString(bool multiLine);

  constexpr ::StringW const& __cordl_internal_get__ski() const;

  constexpr ::StringW& __cordl_internal_get__ski();

  constexpr ::System::Security::Cryptography::AsnDecodeStatus const& __cordl_internal_get__status() const;

  constexpr ::System::Security::Cryptography::AsnDecodeStatus& __cordl_internal_get__status();

  constexpr ::ArrayW<uint8_t> const& __cordl_internal_get__subjectKeyIdentifier() const;

  constexpr ::ArrayW<uint8_t>& __cordl_internal_get__subjectKeyIdentifier();

  constexpr void __cordl_internal_set__ski(::StringW value);

  constexpr void __cordl_internal_set__status(::System::Security::Cryptography::AsnDecodeStatus value);

  constexpr void __cordl_internal_set__subjectKeyIdentifier(::ArrayW<uint8_t> value);

  /// @brief Method .ctor, addr 0x67feebc, size 0x8c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x67fef48, size 0xc0, virtual false, abstract: false, final false
  inline void _ctor(::System::Security::Cryptography::AsnEncodedData* encodedSubjectKeyIdentifier, bool critical);

  /// @brief Method .ctor, addr 0x67ff5b8, size 0x398, virtual false, abstract: false, final false
  inline void _ctor(::System::Security::Cryptography::X509Certificates::PublicKey* key, ::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierHashAlgorithm algorithm,
                    bool critical);

  /// @brief Method .ctor, addr 0x67ff5ac, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::Security::Cryptography::X509Certificates::PublicKey* key, bool critical);

  /// @brief Method .ctor, addr 0x67ff164, size 0x1a0, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> subjectKeyIdentifier, bool critical);

  /// @brief Method .ctor, addr 0x67ff368, size 0x150, virtual false, abstract: false, final false
  inline void _ctor(::StringW subjectKeyIdentifier, bool critical);

  /// @brief Method get_SubjectKeyIdentifier, addr 0x67ff950, size 0x84, virtual false, abstract: false, final false
  inline ::StringW get_SubjectKeyIdentifier();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X509SubjectKeyIdentifierExtension();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X509SubjectKeyIdentifierExtension", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X509SubjectKeyIdentifierExtension(X509SubjectKeyIdentifierExtension&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X509SubjectKeyIdentifierExtension", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X509SubjectKeyIdentifierExtension(X509SubjectKeyIdentifierExtension const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12154 };

  /// @brief Field friendlyName offset 0xffffffff size 0x8
  static constexpr ::ConstString friendlyName{ u"Subject Key Identifier" };

  /// @brief Field oid offset 0xffffffff size 0x8
  static constexpr ::ConstString oid{ u"2.5.29.14" };

  /// @brief Field _subjectKeyIdentifier, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<uint8_t> ____subjectKeyIdentifier;

  /// @brief Field _ski, offset: 0x30, size: 0x8, def value: None
  ::StringW ____ski;

  /// @brief Field _status, offset: 0x38, size: 0x4, def value: None
  ::System::Security::Cryptography::AsnDecodeStatus ____status;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension, ____subjectKeyIdentifier) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension, ____ski) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension, ____status) == 0x38, "Offset mismatch!");

static_assert(sizeof(::System::Security::Cryptography::X509Certificates::X509SubjectKeyIdentifierExtension) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography::X509Certificates
