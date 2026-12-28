#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Pkcs/SafeBag.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/zzzz__Asn1Encodable_def.hpp"
CORDL_MODULE_EXPORT(SafeBag)
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Sequence;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Set;
}
namespace Org::BouncyCastle::Asn1 {
class DerObjectIdentifier;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::Pkcs {
class SafeBag;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Pkcs::SafeBag*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Pkcs::SafeBag*, "Org.BouncyCastle.Asn1.Pkcs", "SafeBag");
// Dependencies Org.BouncyCastle.Asn1.Asn1Encodable
namespace Org::BouncyCastle::Asn1::Pkcs {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Pkcs.SafeBag
class CORDL_TYPE SafeBag : public ::Org::BouncyCastle::Asn1::Asn1Encodable {
public:
  // Declarations
  __declspec(property(get = get_BagAttributes)) ::Org::BouncyCastle::Asn1::Asn1Set* BagAttributes;

  __declspec(property(get = get_BagID)) ::Org::BouncyCastle::Asn1::DerObjectIdentifier* BagID;

  __declspec(property(get = get_BagValue)) ::Org::BouncyCastle::Asn1::Asn1Object* BagValue;

  /// @brief Field bagAttributes, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_bagAttributes, put = __cordl_internal_set_bagAttributes)) ::Org::BouncyCastle::Asn1::Asn1Set* bagAttributes;

  /// @brief Field bagID, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_bagID, put = __cordl_internal_set_bagID)) ::Org::BouncyCastle::Asn1::DerObjectIdentifier* bagID;

  /// @brief Field bagValue, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_bagValue, put = __cordl_internal_set_bagValue)) ::Org::BouncyCastle::Asn1::Asn1Object* bagValue;

  /// @brief Method GetInstance, addr 0x3703d40, size 0xa0, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::Pkcs::SafeBag* GetInstance(::System::Object* obj);

  static inline ::Org::BouncyCastle::Asn1::Pkcs::SafeBag* New_ctor(::Org::BouncyCastle::Asn1::DerObjectIdentifier* oid, ::Org::BouncyCastle::Asn1::Asn1Object* obj);

  static inline ::Org::BouncyCastle::Asn1::Pkcs::SafeBag* New_ctor(::Org::BouncyCastle::Asn1::DerObjectIdentifier* oid, ::Org::BouncyCastle::Asn1::Asn1Object* obj,
                                                                   ::Org::BouncyCastle::Asn1::Asn1Set* bagAttributes);

  /// @brief [Obsolete("Use \'GetInstance\' instead")]
  static inline ::Org::BouncyCastle::Asn1::Pkcs::SafeBag* New_ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method ToAsn1Object, addr 0x3703ff8, size 0x1ac, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* ToAsn1Object();

  constexpr ::Org::BouncyCastle::Asn1::Asn1Set* const& __cordl_internal_get_bagAttributes() const;

  constexpr ::Org::BouncyCastle::Asn1::Asn1Set*& __cordl_internal_get_bagAttributes();

  constexpr ::Org::BouncyCastle::Asn1::DerObjectIdentifier* const& __cordl_internal_get_bagID() const;

  constexpr ::Org::BouncyCastle::Asn1::DerObjectIdentifier*& __cordl_internal_get_bagID();

  constexpr ::Org::BouncyCastle::Asn1::Asn1Object* const& __cordl_internal_get_bagValue() const;

  constexpr ::Org::BouncyCastle::Asn1::Asn1Object*& __cordl_internal_get_bagValue();

  constexpr void __cordl_internal_set_bagAttributes(::Org::BouncyCastle::Asn1::Asn1Set* value);

  constexpr void __cordl_internal_set_bagID(::Org::BouncyCastle::Asn1::DerObjectIdentifier* value);

  constexpr void __cordl_internal_set_bagValue(::Org::BouncyCastle::Asn1::Asn1Object* value);

  /// @brief Method .ctor, addr 0x3703fc8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::DerObjectIdentifier* oid, ::Org::BouncyCastle::Asn1::Asn1Object* obj);

  /// @brief Method .ctor, addr 0x3703fd4, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::DerObjectIdentifier* oid, ::Org::BouncyCastle::Asn1::Asn1Object* obj, ::Org::BouncyCastle::Asn1::Asn1Set* bagAttributes);

  /// [Obsolete("Use \'GetInstance\' instead")]
  /// @brief Method .ctor, addr 0x3703de0, size 0x1e8, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method get_BagAttributes, addr 0x3703ff0, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Set* get_BagAttributes();

  /// @brief Method get_BagID, addr 0x3703fe0, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::DerObjectIdentifier* get_BagID();

  /// @brief Method get_BagValue, addr 0x3703fe8, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* get_BagValue();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SafeBag();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SafeBag", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SafeBag(SafeBag&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SafeBag", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SafeBag(SafeBag const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 251 };

  /// @brief Field bagID, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::DerObjectIdentifier* ___bagID;

  /// @brief Field bagValue, offset: 0x18, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Asn1Object* ___bagValue;

  /// @brief Field bagAttributes, offset: 0x20, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Asn1Set* ___bagAttributes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Asn1::Pkcs::SafeBag, ___bagID) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Pkcs::SafeBag, ___bagValue) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Pkcs::SafeBag, ___bagAttributes) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Asn1::Pkcs::SafeBag) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::Pkcs
