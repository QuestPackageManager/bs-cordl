#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Asn1/Ocsp/OcspResponse.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Asn1/zzzz__Asn1Encodable_def.hpp"
CORDL_MODULE_EXPORT(OcspResponse)
namespace Org::BouncyCastle::Asn1::Ocsp {
class OcspResponseStatus;
}
namespace Org::BouncyCastle::Asn1::Ocsp {
class ResponseBytes;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Object;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1Sequence;
}
namespace Org::BouncyCastle::Asn1 {
class Asn1TaggedObject;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Org::BouncyCastle::Asn1::Ocsp {
class OcspResponse;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Asn1::Ocsp::OcspResponse*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Asn1::Ocsp::OcspResponse*, "Org.BouncyCastle.Asn1.Ocsp", "OcspResponse");
// Dependencies Org.BouncyCastle.Asn1.Asn1Encodable
namespace Org::BouncyCastle::Asn1::Ocsp {
// Is value type: false
// CS Name: Org.BouncyCastle.Asn1.Ocsp.OcspResponse
class CORDL_TYPE OcspResponse : public ::Org::BouncyCastle::Asn1::Asn1Encodable {
public:
  // Declarations
  __declspec(property(get = get_ResponseBytes)) ::Org::BouncyCastle::Asn1::Ocsp::ResponseBytes* ResponseBytes;

  __declspec(property(get = get_ResponseStatus)) ::Org::BouncyCastle::Asn1::Ocsp::OcspResponseStatus* ResponseStatus;

  /// @brief Field responseBytes, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_responseBytes, put = __cordl_internal_set_responseBytes)) ::Org::BouncyCastle::Asn1::Ocsp::ResponseBytes* responseBytes;

  /// @brief Field responseStatus, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_responseStatus, put = __cordl_internal_set_responseStatus)) ::Org::BouncyCastle::Asn1::Ocsp::OcspResponseStatus* responseStatus;

  /// @brief Method GetInstance, addr 0x36f5e44, size 0x14, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::Ocsp::OcspResponse* GetInstance(::Org::BouncyCastle::Asn1::Asn1TaggedObject* obj, bool explicitly);

  /// @brief Method GetInstance, addr 0x36f5e58, size 0x184, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::Asn1::Ocsp::OcspResponse* GetInstance(::System::Object* obj);

  static inline ::Org::BouncyCastle::Asn1::Ocsp::OcspResponse* New_ctor(::Org::BouncyCastle::Asn1::Ocsp::OcspResponseStatus* responseStatus,
                                                                        ::Org::BouncyCastle::Asn1::Ocsp::ResponseBytes* responseBytes);

  static inline ::Org::BouncyCastle::Asn1::Ocsp::OcspResponse* New_ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method ToAsn1Object, addr 0x36f6308, size 0x118, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Asn1Object* ToAsn1Object();

  constexpr ::Org::BouncyCastle::Asn1::Ocsp::ResponseBytes* const& __cordl_internal_get_responseBytes() const;

  constexpr ::Org::BouncyCastle::Asn1::Ocsp::ResponseBytes*& __cordl_internal_get_responseBytes();

  constexpr ::Org::BouncyCastle::Asn1::Ocsp::OcspResponseStatus* const& __cordl_internal_get_responseStatus() const;

  constexpr ::Org::BouncyCastle::Asn1::Ocsp::OcspResponseStatus*& __cordl_internal_get_responseStatus();

  constexpr void __cordl_internal_set_responseBytes(::Org::BouncyCastle::Asn1::Ocsp::ResponseBytes* value);

  constexpr void __cordl_internal_set_responseStatus(::Org::BouncyCastle::Asn1::Ocsp::OcspResponseStatus* value);

  /// @brief Method .ctor, addr 0x36f6128, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::Ocsp::OcspResponseStatus* responseStatus, ::Org::BouncyCastle::Asn1::Ocsp::ResponseBytes* responseBytes);

  /// @brief Method .ctor, addr 0x36f5fdc, size 0x14c, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Asn1::Asn1Sequence* seq);

  /// @brief Method get_ResponseBytes, addr 0x36f6300, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Ocsp::ResponseBytes* get_ResponseBytes();

  /// @brief Method get_ResponseStatus, addr 0x36f62f8, size 0x8, virtual false, abstract: false, final false
  inline ::Org::BouncyCastle::Asn1::Ocsp::OcspResponseStatus* get_ResponseStatus();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OcspResponse();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OcspResponse", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OcspResponse(OcspResponse&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OcspResponse", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OcspResponse(OcspResponse const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 212 };

  /// @brief Field responseStatus, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Ocsp::OcspResponseStatus* ___responseStatus;

  /// @brief Field responseBytes, offset: 0x18, size: 0x8, def value: None
  ::Org::BouncyCastle::Asn1::Ocsp::ResponseBytes* ___responseBytes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Asn1::Ocsp::OcspResponse, ___responseStatus) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Asn1::Ocsp::OcspResponse, ___responseBytes) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Asn1::Ocsp::OcspResponse) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Asn1::Ocsp
