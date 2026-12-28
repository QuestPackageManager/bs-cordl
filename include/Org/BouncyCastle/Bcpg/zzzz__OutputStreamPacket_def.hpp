#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Bcpg/OutputStreamPacket.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(OutputStreamPacket)
namespace Org::BouncyCastle::Bcpg {
class BcpgOutputStream;
}
// Forward declare root types
namespace Org::BouncyCastle::Bcpg {
class OutputStreamPacket;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Bcpg::OutputStreamPacket*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Bcpg::OutputStreamPacket*, "Org.BouncyCastle.Bcpg", "OutputStreamPacket");
// Dependencies System.Object
namespace Org::BouncyCastle::Bcpg {
// Is value type: false
// CS Name: Org.BouncyCastle.Bcpg.OutputStreamPacket
class CORDL_TYPE OutputStreamPacket : public ::System::Object {
public:
  // Declarations
  /// @brief Field bcpgOut, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_bcpgOut, put = __cordl_internal_set_bcpgOut)) ::Org::BouncyCastle::Bcpg::BcpgOutputStream* bcpgOut;

  /// @brief Method Close, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Close();

  static inline ::Org::BouncyCastle::Bcpg::OutputStreamPacket* New_ctor(::Org::BouncyCastle::Bcpg::BcpgOutputStream* bcpgOut);

  /// @brief Method Open, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::Org::BouncyCastle::Bcpg::BcpgOutputStream* Open();

  constexpr ::Org::BouncyCastle::Bcpg::BcpgOutputStream* const& __cordl_internal_get_bcpgOut() const;

  constexpr ::Org::BouncyCastle::Bcpg::BcpgOutputStream*& __cordl_internal_get_bcpgOut();

  constexpr void __cordl_internal_set_bcpgOut(::Org::BouncyCastle::Bcpg::BcpgOutputStream* value);

  /// @brief Method .ctor, addr 0x39394cc, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::Org::BouncyCastle::Bcpg::BcpgOutputStream* bcpgOut);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OutputStreamPacket();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OutputStreamPacket", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OutputStreamPacket(OutputStreamPacket&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OutputStreamPacket", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OutputStreamPacket(OutputStreamPacket const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 578 };

  /// @brief Field bcpgOut, offset: 0x10, size: 0x8, def value: None
  ::Org::BouncyCastle::Bcpg::BcpgOutputStream* ___bcpgOut;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Org::BouncyCastle::Bcpg::OutputStreamPacket, ___bcpgOut) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Org::BouncyCastle::Bcpg::OutputStreamPacket) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Bcpg
