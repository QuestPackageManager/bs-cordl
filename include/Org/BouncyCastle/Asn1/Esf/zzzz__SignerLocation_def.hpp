#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Esf/SignerLocation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/zzzz__Asn1Encodable_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(SignerLocation)
namespace Org::BouncyCastle::Asn1::X500 {
class DirectoryString;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Sequence;
}
namespace Org::BouncyCastle::Asn1 {
class DerUtf8String;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::Esf {
class SignerLocation;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Esf::SignerLocation*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Esf::SignerLocation*, "Org.BouncyCastle.Asn1.Esf", "SignerLocation");
// Dependencies Org.BouncyCastle.Asn1.Asn1Encodable
namespace Org::BouncyCastle::Asn1::Esf {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Esf.SignerLocation
class CORDL_TYPE SignerLocation : public ::Org::BouncyCastle::Asn1::Asn1Encodable {
public:
  // Declarations
  __declspec(property(get = get_Country)) ::Org::BouncyCastle::Asn1::X500::DirectoryString* Country;

  /// @brief [Obsolete("Use \'Country\' property instead")]
  __declspec(property(get = get_CountryName)) ::Org::BouncyCastle::Asn1::DerUtf8String* CountryName;

  __declspec(property(get = get_Locality)) ::Org::BouncyCastle::Asn1::X500::DirectoryString* Locality;

  /// @brief [Obsolete("Use \'Locality\' property instead")]
  __declspec(property(get = get_LocalityName)) ::Org::BouncyCastle::Asn1::DerUtf8String* LocalityName;

  __declspec(property(get = get_PostalAddress)) ::Org::BouncyCastle::Asn1::Asn1Sequence* PostalAddress;

  /// @brief Field countryName, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_countryName, put = __cordl_internal_set_countryName)) ::Org::BouncyCastle::Asn1::X500::DirectoryString* countryName;

  /// @brief Field localityName, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_localityName, put = __cordl_internal_set_localityName)) ::Org::BouncyCastle::Asn1::X500::DirectoryString* localityName;

  /// @brief Field postalAddress, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_postalAddress, put = __cordl_internal_set_postalAddress)) ::Org::BouncyCastle::Asn1::Asn1Sequence* postalAddress;

  /// @brief Method GetInstance, addr 0x3614178, size 0xa0, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::Esf::SignerLocation* GetInstance(::System::Object* obj);

  /// @brief Method GetPostal, addr 0x3614228, size 0x104, virtual false, abstract: false, final false
  inline ::ArrayW<::Org::BouncyCastle::Asn1::X500::DirectoryString*> GetPostal();

  static inline ::Org::BouncyCastle::Asn1::Esf::SignerLocation* New_ctor(::Org::BouncyCastle::Asn1::DerUtf8String* countryName, ::Org::BouncyCastle::Asn1::DerUtf8String* localityName,
                                                                         ::Org::BouncyCastle::Asn1::Asn1Sequence* postalAddress);

  static inline ::Org::BouncyCastle::Asn1::Esf::SignerLocation* New_ctor(::Org::BouncyCastle::Asn1::X500::DirectoryString* countryName, ::Org::BouncyCastle::Asn1::X500::DirectoryString* localityName,
                                                                         ::ArrayW<::Org::BouncyCastle::Asn1::X500::DirectoryString*> postalAddress);

  static inline ::Org::BouncyCastle::Asn1::Esf::SignerLocation* New_ctor(::Org::BouncyCastle::Asn1::X500::DirectoryString* countryName, ::Org::BouncyCastle::Asn1::X500::DirectoryString* localityName,
                                                                         ::Org::BouncyCastle::Asn1::Asn1Sequence* postalAddress);

  static inline ::Org::BouncyCastle::Asn1::Esf::SignerLocation* New_ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method ToAsn1Object, addr 0x3614454, size 0xd8, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* ToAsn1Object();

  constexpr ::Org::BouncyCastle::Asn1::X500::DirectoryString* const& __cordl_internal_get_countryName() const;

  constexpr ::Org::BouncyCastle::Asn1::X500::DirectoryString*& __cordl_internal_get_countryName();

  constexpr ::Org::BouncyCastle::Asn1::X500::DirectoryString* const& __cordl_internal_get_localityName() const;

  constexpr ::Org::BouncyCastle::Asn1::X500::DirectoryString*& __cordl_internal_get_localityName();

  constexpr ::Org::BouncyCastle::Asn1::Asn1Sequence* const& __cordl_internal_get_postalAddress() const;

  constexpr ::Org::BouncyCastle::Asn1::Asn1Sequence*& __cordl_internal_get_postalAddress();

  constexpr void __cordl_internal_set_countryName(::Org::BouncyCastle::Asn1::X500::DirectoryString* value);

  constexpr void __cordl_internal_set_localityName(::Org::BouncyCastle::Asn1::X500::DirectoryString* value);

  constexpr void __cordl_internal_set_postalAddress(::Org::BouncyCastle::Asn1::Asn1Sequence* value);

  /// @brief Method .ctor, addr 0x3614124, size 0x54, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::DerUtf8String* countryName, ::Org::BouncyCastle::Asn1::DerUtf8String* localityName, ::Org::BouncyCastle::Asn1::Asn1Sequence* postalAddress);

  /// @brief Method .ctor, addr 0x36140a0, size 0x84, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::X500::DirectoryString* countryName, ::Org::BouncyCastle::Asn1::X500::DirectoryString* localityName,
                    ::ArrayW<::Org::BouncyCastle::Asn1::X500::DirectoryString*> postalAddress);

  /// @brief Method .ctor, addr 0x3614004, size 0x9c, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::X500::DirectoryString* countryName, ::Org::BouncyCastle::Asn1::X500::DirectoryString* localityName,
                    ::Org::BouncyCastle::Asn1::Asn1Sequence* postalAddress);

  /// @brief Method .ctor, addr 0x3613c00, size 0x404, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method get_Country, addr 0x3614218, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::X500::DirectoryString* get_Country();

  /// @brief Method get_CountryName, addr 0x361432c, size 0x90, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::DerUtf8String* get_CountryName();

  /// @brief Method get_Locality, addr 0x3614220, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::X500::DirectoryString* get_Locality();

  /// @brief Method get_LocalityName, addr 0x36143bc, size 0x90, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::DerUtf8String* get_LocalityName();

  /// @brief Method get_PostalAddress, addr 0x361444c, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Sequence* get_PostalAddress();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SignerLocation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SignerLocation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SignerLocation(SignerLocation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SignerLocation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SignerLocation(SignerLocation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 158 };

  /// @brief Field countryName, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::X500::DirectoryString* ___countryName;

  /// @brief Field localityName, offset: 0x18, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::X500::DirectoryString* ___localityName;

  /// @brief Field postalAddress, offset: 0x20, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Asn1Sequence* ___postalAddress;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Asn1::Esf::SignerLocation, ___countryName) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Esf::SignerLocation, ___localityName) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Esf::SignerLocation, ___postalAddress) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Asn1::Esf::SignerLocation) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::Esf
