#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Asn1Encodable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Asn1Encodable)
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class IAsn1Convertible;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1 {
class Asn1Encodable;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Asn1Encodable*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Asn1Encodable*, "Org.BouncyCastle.Asn1", "Asn1Encodable");
// Dependencies System.Object
namespace Org::BouncyCastle::Asn1 {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Asn1Encodable
class CORDL_TYPE Asn1Encodable : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::Org::BouncyCastle::Asn1::IAsn1Convertible"
  constexpr operator ::Org::BouncyCastle::Asn1::IAsn1Convertible*() noexcept;

  /// @brief Method Equals, addr 0x35e0b14, size 0x118, virtual true, abstract: false, final true
  inline bool Equals(::System::Object* obj);

  /// @brief Method GetDerEncoded, addr 0x35e0a18, size 0xc8, virtual false, abstract: false, final false
  inline ::ArrayW<uint8_t> GetDerEncoded();

  /// @brief Method GetEncoded, addr 0x35e0858, size 0xb8, virtual false, abstract: false, final false
  inline ::ArrayW<uint8_t> GetEncoded();

  /// @brief Method GetEncoded, addr 0x35e0910, size 0x108, virtual false, abstract: false, final false
  inline ::ArrayW<uint8_t> GetEncoded(::StringW encoding);

  /// @brief Method GetHashCode, addr 0x35e0ae0, size 0x28, virtual true, abstract: false, final true
  inline int32_t GetHashCode();

  static inline ::Org::BouncyCastle::Asn1::Asn1Encodable* New_ctor();

  /// @brief Method ToAsn1Object, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* ToAsn1Object();

  /// @brief Method .ctor, addr 0x35e0c38, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::Org::BouncyCastle::Asn1::IAsn1Convertible"
  constexpr ::Org::BouncyCastle::Asn1::IAsn1Convertible* i___Org__BouncyCastle__Asn1__IAsn1Convertible() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Asn1Encodable();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Asn1Encodable", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Asn1Encodable(Asn1Encodable&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Asn1Encodable", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Asn1Encodable(Asn1Encodable const&) = delete;

  /// @brief Field Ber offset 0xffffffff size 0x8
  static constexpr ::ConstString Ber{ u"BER" };

  /// @brief Field Der offset 0xffffffff size 0x8
  static constexpr ::ConstString Der{ u"DER" };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Asn1::Asn1Encodable) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1
