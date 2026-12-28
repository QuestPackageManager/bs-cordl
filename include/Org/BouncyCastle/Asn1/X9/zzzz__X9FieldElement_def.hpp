#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/X9/X9FieldElement.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/zzzz__Asn1Encodable_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(X9FieldElement)
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1OctetString;
}
namespace Org::BouncyCastle::Math::EC {
class ECFieldElement;
}
namespace Org::BouncyCastle::Math {
class BigInteger;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::X9 {
class X9FieldElement;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::X9::X9FieldElement*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::X9::X9FieldElement*, "Org.BouncyCastle.Asn1.X9", "X9FieldElement");
// Dependencies Org.BouncyCastle.Asn1.Asn1Encodable
namespace Org::BouncyCastle::Asn1::X9 {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.X9.X9FieldElement
class CORDL_TYPE X9FieldElement : public ::Org::BouncyCastle::Asn1::Asn1Encodable {
public:
  // Declarations
  __declspec(property(get = get_Value)) ::Org::BouncyCastle::Math::EC::ECFieldElement* Value;

  /// @brief Field f, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_f, put = __cordl_internal_set_f)) ::Org::BouncyCastle::Math::EC::ECFieldElement* f;

  static inline ::Org::BouncyCastle::Asn1::X9::X9FieldElement* New_ctor(::Org::BouncyCastle::Math::EC::ECFieldElement* f);

  /// @brief [Obsolete("Will be removed")]
  static inline ::Org::BouncyCastle::Asn1::X9::X9FieldElement* New_ctor(int32_t m, int32_t k1, int32_t k2, int32_t k3, ::Org::BouncyCastle::Asn1::Asn1OctetString* s);

  /// @brief [Obsolete("Will be removed")]
  static inline ::Org::BouncyCastle::Asn1::X9::X9FieldElement* New_ctor(::Org::BouncyCastle::Math::BigInteger* p, ::Org::BouncyCastle::Asn1::Asn1OctetString* s);

  /// @brief Method ToAsn1Object, addr 0x391a2e4, size 0xb0, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* ToAsn1Object();

  constexpr ::Org::BouncyCastle::Math::EC::ECFieldElement* const& __cordl_internal_get_f() const;

  constexpr ::Org::BouncyCastle::Math::EC::ECFieldElement*& __cordl_internal_get_f();

  constexpr void __cordl_internal_set_f(::Org::BouncyCastle::Math::EC::ECFieldElement* value);

  /// @brief Method .ctor, addr 0x3918dcc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Math::EC::ECFieldElement* f);

  /// [Obsolete("Will be removed")]
  /// @brief Method .ctor, addr 0x391a1ec, size 0xf0, virtual false, abstract: false, final false
  inline void _ctor(int32_t m, int32_t k1, int32_t k2, int32_t k3, ::Org::BouncyCastle::Asn1::Asn1OctetString* s);

  /// [Obsolete("Will be removed")]
  /// @brief Method .ctor, addr 0x391a118, size 0xd4, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Math::BigInteger* p, ::Org::BouncyCastle::Asn1::Asn1OctetString* s);

  /// @brief Method get_Value, addr 0x391a2dc, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Math::EC::ECFieldElement* get_Value();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X9FieldElement();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X9FieldElement", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X9FieldElement(X9FieldElement&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X9FieldElement", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X9FieldElement(X9FieldElement const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 445 };

  /// @brief Field f, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Math::EC::ECFieldElement* ___f;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Asn1::X9::X9FieldElement, ___f) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Asn1::X9::X9FieldElement) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::X9
