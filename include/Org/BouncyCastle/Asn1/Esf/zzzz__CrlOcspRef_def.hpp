#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Esf/CrlOcspRef.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/zzzz__Asn1Encodable_def.hpp"
CORDL_MODULE_EXPORT(CrlOcspRef)
namespace Org::BouncyCastle::Asn1::Esf {
class CrlListID;
}
namespace Org::BouncyCastle::Asn1::Esf {
class OcspListID;
}
namespace Org::BouncyCastle::Asn1::Esf {
class OtherRevRefs;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Sequence;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::Esf {
class CrlOcspRef;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Esf::CrlOcspRef*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Esf::CrlOcspRef*, "Org.BouncyCastle.Asn1.Esf", "CrlOcspRef");
// Dependencies Org.BouncyCastle.Asn1.Asn1Encodable
namespace Org::BouncyCastle::Asn1::Esf {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Esf.CrlOcspRef
class CORDL_TYPE CrlOcspRef : public ::Org::BouncyCastle::Asn1::Asn1Encodable {
public:
  // Declarations
  __declspec(property(get = get_CrlIDs)) ::Org::BouncyCastle::Asn1::Esf::CrlListID* CrlIDs;

  __declspec(property(get = get_OcspIDs)) ::Org::BouncyCastle::Asn1::Esf::OcspListID* OcspIDs;

  __declspec(property(get = get_OtherRev)) ::Org::BouncyCastle::Asn1::Esf::OtherRevRefs* OtherRev;

  /// @brief Field crlids, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_crlids, put = __cordl_internal_set_crlids)) ::Org::BouncyCastle::Asn1::Esf::CrlListID* crlids;

  /// @brief Field ocspids, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_ocspids, put = __cordl_internal_set_ocspids)) ::Org::BouncyCastle::Asn1::Esf::OcspListID* ocspids;

  /// @brief Field otherRev, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_otherRev, put = __cordl_internal_set_otherRev)) ::Org::BouncyCastle::Asn1::Esf::OtherRevRefs* otherRev;

  /// @brief Method GetInstance, addr 0x360c3c4, size 0x184, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::Esf::CrlOcspRef* GetInstance(::System::Object* obj);

  static inline ::Org::BouncyCastle::Asn1::Esf::CrlOcspRef* New_ctor(::Org::BouncyCastle::Asn1::Esf::CrlListID* crlids, ::Org::BouncyCastle::Asn1::Esf::OcspListID* ocspids,
                                                                     ::Org::BouncyCastle::Asn1::Esf::OtherRevRefs* otherRev);

  static inline ::Org::BouncyCastle::Asn1::Esf::CrlOcspRef* New_ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method ToAsn1Object, addr 0x360e11c, size 0x20c, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* ToAsn1Object();

  constexpr ::Org::BouncyCastle::Asn1::Esf::CrlListID* const& __cordl_internal_get_crlids() const;

  constexpr ::Org::BouncyCastle::Asn1::Esf::CrlListID*& __cordl_internal_get_crlids();

  constexpr ::Org::BouncyCastle::Asn1::Esf::OcspListID* const& __cordl_internal_get_ocspids() const;

  constexpr ::Org::BouncyCastle::Asn1::Esf::OcspListID*& __cordl_internal_get_ocspids();

  constexpr ::Org::BouncyCastle::Asn1::Esf::OtherRevRefs* const& __cordl_internal_get_otherRev() const;

  constexpr ::Org::BouncyCastle::Asn1::Esf::OtherRevRefs*& __cordl_internal_get_otherRev();

  constexpr void __cordl_internal_set_crlids(::Org::BouncyCastle::Asn1::Esf::CrlListID* value);

  constexpr void __cordl_internal_set_ocspids(::Org::BouncyCastle::Asn1::Esf::OcspListID* value);

  constexpr void __cordl_internal_set_otherRev(::Org::BouncyCastle::Asn1::Esf::OtherRevRefs* value);

  /// @brief Method .ctor, addr 0x360e0f8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::Esf::CrlListID* crlids, ::Org::BouncyCastle::Asn1::Esf::OcspListID* ocspids, ::Org::BouncyCastle::Asn1::Esf::OtherRevRefs* otherRev);

  /// @brief Method .ctor, addr 0x360da20, size 0x3d0, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method get_CrlIDs, addr 0x360e104, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Esf::CrlListID* get_CrlIDs();

  /// @brief Method get_OcspIDs, addr 0x360e10c, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Esf::OcspListID* get_OcspIDs();

  /// @brief Method get_OtherRev, addr 0x360e114, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Esf::OtherRevRefs* get_OtherRev();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CrlOcspRef();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CrlOcspRef", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CrlOcspRef(CrlOcspRef&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CrlOcspRef", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CrlOcspRef(CrlOcspRef const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 142 };

  /// @brief Field crlids, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Esf::CrlListID* ___crlids;

  /// @brief Field ocspids, offset: 0x18, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Esf::OcspListID* ___ocspids;

  /// @brief Field otherRev, offset: 0x20, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Esf::OtherRevRefs* ___otherRev;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Asn1::Esf::CrlOcspRef, ___crlids) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Esf::CrlOcspRef, ___ocspids) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Esf::CrlOcspRef, ___otherRev) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Asn1::Esf::CrlOcspRef) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::Esf
