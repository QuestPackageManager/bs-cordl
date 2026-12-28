#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Icao/LdsSecurityObject.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/Icao/zzzz__DataGroupHash_def.hpp"
#include "Org/BouncyCastle/Asn1/zzzz__Asn1Encodable_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(LdsSecurityObject)
namespace Org::BouncyCastle::Asn1::Icao {
class DataGroupHash;
}
namespace Org::BouncyCastle::Asn1::Icao {
class LdsVersionInfo;
}
namespace Org::BouncyCastle::Asn1::X509 {
class AlgorithmIdentifier;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Sequence;
}
namespace Org::BouncyCastle::Asn1 {
class DerInteger;
}
namespace Org::BouncyCastle::Math {
class BigInteger;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::Icao {
class LdsSecurityObject;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject*, "Org.BouncyCastle.Asn1.Icao", "LdsSecurityObject");
// Dependencies Org.BouncyCastle.Asn1.Asn1Encodable, Org.BouncyCastle.Asn1.Icao.DataGroupHash
namespace Org::BouncyCastle::Asn1::Icao {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Icao.LdsSecurityObject
class CORDL_TYPE LdsSecurityObject : public ::Org::BouncyCastle::Asn1::Asn1Encodable {
public:
  // Declarations
  __declspec(property(get = get_DigestAlgorithmIdentifier)) ::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* DigestAlgorithmIdentifier;

  __declspec(property(get = get_Version)) ::Org::BouncyCastle::Math::BigInteger* Version;

  __declspec(property(get = get_VersionInfo)) ::Org::BouncyCastle::Asn1::Icao::LdsVersionInfo* VersionInfo;

  /// @brief Field datagroupHash, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_datagroupHash, put = __cordl_internal_set_datagroupHash)) ::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*> datagroupHash;

  /// @brief Field digestAlgorithmIdentifier, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_digestAlgorithmIdentifier,
                      put = __cordl_internal_set_digestAlgorithmIdentifier)) ::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* digestAlgorithmIdentifier;

  /// @brief Field version, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_version, put = __cordl_internal_set_version)) ::Org::BouncyCastle::Asn1::DerInteger* version;

  /// @brief Field versionInfo, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_versionInfo, put = __cordl_internal_set_versionInfo)) ::Org::BouncyCastle::Asn1::Icao::LdsVersionInfo* versionInfo;

  /// @brief Method CheckDatagroupHashSeqSize, addr 0x36ea5b4, size 0xa0, virtual false, abstract: false, final false
  inline void CheckDatagroupHashSeqSize(int32_t size);

  /// @brief Method GetDatagroupHash, addr 0x36ea7b8, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*> GetDatagroupHash();

  /// @brief Method GetInstance, addr 0x36e9e68, size 0xa0, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject* GetInstance(::System::Object* obj);

  static inline ::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject* New_ctor(::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* digestAlgorithmIdentifier,
                                                                             ::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*> datagroupHash);

  static inline ::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject* New_ctor(::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* digestAlgorithmIdentifier,
                                                                             ::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*> datagroupHash,
                                                                             ::Org::BouncyCastle::Asn1::Icao::LdsVersionInfo* versionInfo);

  static inline ::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject* New_ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method ToAsn1Object, addr 0x36ea7c8, size 0x1c8, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* ToAsn1Object();

  constexpr ::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*> const& __cordl_internal_get_datagroupHash() const;

  constexpr ::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*>& __cordl_internal_get_datagroupHash();

  constexpr ::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* const& __cordl_internal_get_digestAlgorithmIdentifier() const;

  constexpr ::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier*& __cordl_internal_get_digestAlgorithmIdentifier();

  constexpr ::Org::BouncyCastle::Asn1::DerInteger* const& __cordl_internal_get_version() const;

  constexpr ::Org::BouncyCastle::Asn1::DerInteger*& __cordl_internal_get_version();

  constexpr ::Org::BouncyCastle::Asn1::Icao::LdsVersionInfo* const& __cordl_internal_get_versionInfo() const;

  constexpr ::Org::BouncyCastle::Asn1::Icao::LdsVersionInfo*& __cordl_internal_get_versionInfo();

  constexpr void __cordl_internal_set_datagroupHash(::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*> value);

  constexpr void __cordl_internal_set_digestAlgorithmIdentifier(::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* value);

  constexpr void __cordl_internal_set_version(::Org::BouncyCastle::Asn1::DerInteger* value);

  constexpr void __cordl_internal_set_versionInfo(::Org::BouncyCastle::Asn1::Icao::LdsVersionInfo* value);

  /// @brief Method .ctor, addr 0x36ea654, size 0x9c, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* digestAlgorithmIdentifier, ::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*> datagroupHash);

  /// @brief Method .ctor, addr 0x36ea6f0, size 0xa8, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* digestAlgorithmIdentifier, ::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*> datagroupHash,
                    ::Org::BouncyCastle::Asn1::Icao::LdsVersionInfo* versionInfo);

  /// @brief Method .ctor, addr 0x36e9f08, size 0x56c, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method get_DigestAlgorithmIdentifier, addr 0x36ea7b0, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* get_DigestAlgorithmIdentifier();

  /// @brief Method get_Version, addr 0x36ea798, size 0x18, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Math::BigInteger* get_Version();

  /// @brief Method get_VersionInfo, addr 0x36ea7c0, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Icao::LdsVersionInfo* get_VersionInfo();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LdsSecurityObject();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LdsSecurityObject", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LdsSecurityObject(LdsSecurityObject&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LdsSecurityObject", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LdsSecurityObject(LdsSecurityObject const&) = delete;

  /// @brief Field UBDataGroups offset 0xffffffff size 0x4
  static constexpr int32_t UBDataGroups{ static_cast<int32_t>(0x10) };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 177 };

  /// @brief Field version, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::DerInteger* ___version;

  /// @brief Field digestAlgorithmIdentifier, offset: 0x18, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::X509::AlgorithmIdentifier* ___digestAlgorithmIdentifier;

  /// @brief Field datagroupHash, offset: 0x20, size: 0x8, def value: None
  ::ArrayW<::Org::BouncyCastle::Asn1::Icao::DataGroupHash*> ___datagroupHash;

  /// @brief Field versionInfo, offset: 0x28, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Icao::LdsVersionInfo* ___versionInfo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject, ___version) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject, ___digestAlgorithmIdentifier) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject, ___datagroupHash) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject, ___versionInfo) == 0x28, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Asn1::Icao::LdsSecurityObject) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::Icao
