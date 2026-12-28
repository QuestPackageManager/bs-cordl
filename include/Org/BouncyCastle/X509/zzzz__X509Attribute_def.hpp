#pragma once
// IWYU pragma private; include "Org/BouncyCastle/X509/X509Attribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/zzzz__Asn1Encodable_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(X509Attribute)
namespace Org::BouncyCastle::Asn1::X509 {
class AttributeX509;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1EncodableVector;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Encodable;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
// Forward declare root types
namespace Org::BouncyCastle::X509 {
class X509Attribute;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::X509::X509Attribute*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::X509::X509Attribute*, "Org.BouncyCastle.X509", "X509Attribute");
// Dependencies Org.BouncyCastle.Asn1.Asn1Encodable
namespace Org::BouncyCastle::X509 {
// Is value type: false
// CS Name: Org.BouncyCastle.X509.X509Attribute
class CORDL_TYPE X509Attribute : public ::Org::BouncyCastle::Asn1::Asn1Encodable {
public:
  // Declarations
  __declspec(property(get = get_Oid)) ::StringW Oid;

  /// @brief Field attr, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_attr, put = __cordl_internal_set_attr)) ::Org::BouncyCastle::Asn1::X509::AttributeX509* attr;

  /// @brief Method GetValues, addr 0x38e1908, size 0x114, virtual false, abstract: false, final false
  inline ::ArrayW<::Org::BouncyCastle::Asn1::Asn1Encodable*> GetValues();

  static inline ::Org::BouncyCastle::X509::X509Attribute* New_ctor(::Org::BouncyCastle::Asn1::Asn1Encodable* at);

  static inline ::Org::BouncyCastle::X509::X509Attribute* New_ctor(::StringW oid, ::Org::BouncyCastle::Asn1::Asn1Encodable* value);

  static inline ::Org::BouncyCastle::X509::X509Attribute* New_ctor(::StringW oid, ::Org::BouncyCastle::Asn1::Asn1EncodableVector* value);

  /// @brief Method ToAsn1Object, addr 0x38e1a1c, size 0x1c, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* ToAsn1Object();

  constexpr ::Org::BouncyCastle::Asn1::X509::AttributeX509* const& __cordl_internal_get_attr() const;

  constexpr ::Org::BouncyCastle::Asn1::X509::AttributeX509*& __cordl_internal_get_attr();

  constexpr void __cordl_internal_set_attr(::Org::BouncyCastle::Asn1::X509::AttributeX509* value);

  /// @brief Method .ctor, addr 0x38e173c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::Asn1Encodable* at);

  /// @brief Method .ctor, addr 0x38e175c, size 0xc0, virtual false, abstract: false, final false
  inline void _ctor(::StringW oid, ::Org::BouncyCastle::Asn1::Asn1Encodable* value);

  /// @brief Method .ctor, addr 0x38e181c, size 0xc8, virtual false, abstract: false, final false
  inline void _ctor(::StringW oid, ::Org::BouncyCastle::Asn1::Asn1EncodableVector* value);

  /// @brief Method get_Oid, addr 0x38e18e4, size 0x24, virtual false, abstract: false, final false
  inline ::StringW get_Oid();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X509Attribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X509Attribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X509Attribute(X509Attribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X509Attribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X509Attribute(X509Attribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1859 };

  /// @brief Field attr, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::X509::AttributeX509* ___attr;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::X509::X509Attribute, ___attr) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::X509::X509Attribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::X509
