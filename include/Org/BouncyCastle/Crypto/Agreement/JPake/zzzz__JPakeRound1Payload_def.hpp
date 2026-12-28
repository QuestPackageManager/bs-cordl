#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Agreement/JPake/JPakeRound1Payload.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/Math/zzzz__BigInteger_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(JPakeRound1Payload)
namespace Org::BouncyCastle::Math {
class BigInteger;
}
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Agreement::JPake {
class JPakeRound1Payload;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Agreement::JPake::JPakeRound1Payload*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Agreement::JPake::JPakeRound1Payload*, "Org.BouncyCastle.Crypto.Agreement.JPake", "JPakeRound1Payload");
// Dependencies Org.BouncyCastle.Math.BigInteger, System.Object
namespace Org::BouncyCastle::Crypto::Agreement::JPake {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Agreement.JPake.JPakeRound1Payload
class CORDL_TYPE JPakeRound1Payload : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Gx1)) ::Org::BouncyCastle::Math::BigInteger* Gx1;

  __declspec(property(get = get_Gx2)) ::Org::BouncyCastle::Math::BigInteger* Gx2;

  __declspec(property(get = get_KnowledgeProofForX1)) ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> KnowledgeProofForX1;

  __declspec(property(get = get_KnowledgeProofForX2)) ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> KnowledgeProofForX2;

  __declspec(property(get = get_ParticipantId)) ::StringW ParticipantId;

  /// @brief Field gx1, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_gx1, put = __cordl_internal_set_gx1)) ::Org::BouncyCastle::Math::BigInteger* gx1;

  /// @brief Field gx2, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_gx2, put = __cordl_internal_set_gx2)) ::Org::BouncyCastle::Math::BigInteger* gx2;

  /// @brief Field knowledgeProofForX1, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_knowledgeProofForX1, put = __cordl_internal_set_knowledgeProofForX1)) ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> knowledgeProofForX1;

  /// @brief Field knowledgeProofForX2, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_knowledgeProofForX2, put = __cordl_internal_set_knowledgeProofForX2)) ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> knowledgeProofForX2;

  /// @brief Field participantId, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_participantId, put = __cordl_internal_set_participantId)) ::StringW participantId;

  static inline ::Org::BouncyCastle::Crypto::Agreement::JPake::JPakeRound1Payload* New_ctor(::StringW participantId, ::Org::BouncyCastle::Math::BigInteger* gx1,
                                                                                            ::Org::BouncyCastle::Math::BigInteger* gx2,
                                                                                            ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> knowledgeProofForX1,
                                                                                            ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> knowledgeProofForX2);

  constexpr ::Org::BouncyCastle::Math::BigInteger* const& __cordl_internal_get_gx1() const;

  constexpr ::Org::BouncyCastle::Math::BigInteger*& __cordl_internal_get_gx1();

  constexpr ::Org::BouncyCastle::Math::BigInteger* const& __cordl_internal_get_gx2() const;

  constexpr ::Org::BouncyCastle::Math::BigInteger*& __cordl_internal_get_gx2();

  constexpr ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> const& __cordl_internal_get_knowledgeProofForX1() const;

  constexpr ::ArrayW<::Org::BouncyCastle::Math::BigInteger*>& __cordl_internal_get_knowledgeProofForX1();

  constexpr ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> const& __cordl_internal_get_knowledgeProofForX2() const;

  constexpr ::ArrayW<::Org::BouncyCastle::Math::BigInteger*>& __cordl_internal_get_knowledgeProofForX2();

  constexpr ::StringW const& __cordl_internal_get_participantId() const;

  constexpr ::StringW& __cordl_internal_get_participantId();

  constexpr void __cordl_internal_set_gx1(::Org::BouncyCastle::Math::BigInteger* value);

  constexpr void __cordl_internal_set_gx2(::Org::BouncyCastle::Math::BigInteger* value);

  constexpr void __cordl_internal_set_knowledgeProofForX1(::ArrayW<::Org::BouncyCastle::Math::BigInteger*> value);

  constexpr void __cordl_internal_set_knowledgeProofForX2(::ArrayW<::Org::BouncyCastle::Math::BigInteger*> value);

  constexpr void __cordl_internal_set_participantId(::StringW value);

  /// @brief Method .ctor, addr 0x3977ddc, size 0x1a4, virtual false, abstract: false, final false
  inline void _ctor(::StringW participantId, ::Org::BouncyCastle::Math::BigInteger* gx1, ::Org::BouncyCastle::Math::BigInteger* gx2,
                    ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> knowledgeProofForX1, ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> knowledgeProofForX2);

  /// @brief Method get_Gx1, addr 0x3979d88, size 0x8, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Math::BigInteger* get_Gx1();

  /// @brief Method get_Gx2, addr 0x3979d90, size 0x8, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Math::BigInteger* get_Gx2();

  /// @brief Method get_KnowledgeProofForX1, addr 0x3979d98, size 0x80, virtual true, abstract: false, final false
  inline ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> get_KnowledgeProofForX1();

  /// @brief Method get_KnowledgeProofForX2, addr 0x3979e18, size 0x80, virtual true, abstract: false, final false
  inline ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> get_KnowledgeProofForX2();

  /// @brief Method get_ParticipantId, addr 0x3979d80, size 0x8, virtual true, abstract: false, final false
  inline ::StringW get_ParticipantId();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JPakeRound1Payload();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JPakeRound1Payload", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JPakeRound1Payload(JPakeRound1Payload&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JPakeRound1Payload", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JPakeRound1Payload(JPakeRound1Payload const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 717 };

  /// @brief Field participantId, offset: 0x10, size: 0x8, def value: None
  ::StringW ___participantId;

  /// @brief Field gx1, offset: 0x18, size: 0x8, def value: None
  ::Org::BouncyCastle::Math::BigInteger* ___gx1;

  /// @brief Field gx2, offset: 0x20, size: 0x8, def value: None
  ::Org::BouncyCastle::Math::BigInteger* ___gx2;

  /// @brief Field knowledgeProofForX1, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> ___knowledgeProofForX1;

  /// @brief Field knowledgeProofForX2, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<::Org::BouncyCastle::Math::BigInteger*> ___knowledgeProofForX2;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Crypto::Agreement::JPake::JPakeRound1Payload, ___participantId) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Crypto::Agreement::JPake::JPakeRound1Payload, ___gx1) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Crypto::Agreement::JPake::JPakeRound1Payload, ___gx2) == 0x20, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Crypto::Agreement::JPake::JPakeRound1Payload, ___knowledgeProofForX1) == 0x28, "Offset mismatch!");

static_assert(offsetof(::Org::BouncyCastle::Crypto::Agreement::JPake::JPakeRound1Payload, ___knowledgeProofForX2) == 0x30, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Crypto::Agreement::JPake::JPakeRound1Payload) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Agreement::JPake
