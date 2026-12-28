#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Crypto/Tls/SupplementalDataType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SupplementalDataType)
// Forward declare root types
namespace Org::BouncyCastle::Crypto::Tls {
class SupplementalDataType;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Crypto::Tls::SupplementalDataType*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Crypto::Tls::SupplementalDataType*, "Org.BouncyCastle.Crypto.Tls", "SupplementalDataType");
// Dependencies System.Object
namespace Org::BouncyCastle::Crypto::Tls {
// Is value type: false
// CS Name: Org.BouncyCastle.Crypto.Tls.SupplementalDataType
class CORDL_TYPE SupplementalDataType : public ::System::Object {
public:
  // Declarations
  static inline ::Org::BouncyCastle::Crypto::Tls::SupplementalDataType* New_ctor();

  /// @brief Method .ctor, addr 0x370ce30, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SupplementalDataType();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SupplementalDataType", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SupplementalDataType(SupplementalDataType&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SupplementalDataType", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SupplementalDataType(SupplementalDataType const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1285 };

  /// @brief Field user_mapping_data offset 0xffffffff size 0x4
  static constexpr int32_t user_mapping_data{ static_cast<int32_t>(0x0) };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Crypto::Tls::SupplementalDataType) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Crypto::Tls
