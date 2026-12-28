#pragma once
// IWYU pragma private; include "System/Security/Cryptography/CryptographicUnexpectedOperationException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Security/Cryptography/zzzz__CryptographicException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(CryptographicUnexpectedOperationException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System::Security::Cryptography {
class CryptographicUnexpectedOperationException;
}
// Write type traits
MARK_REF_T(::System::Security::Cryptography::CryptographicUnexpectedOperationException*);
DEFINE_IL2CPP_CLASS(::System::Security::Cryptography::CryptographicUnexpectedOperationException*, "System.Security.Cryptography", "CryptographicUnexpectedOperationException");
// [ComVisible(true)]
// Dependencies System.Security.Cryptography.CryptographicException
namespace System::Security::Cryptography {
// Is value type: false
// CS Name: System.Security.Cryptography.CryptographicUnexpectedOperationException
class CORDL_TYPE CryptographicUnexpectedOperationException : public ::System::Security::Cryptography::CryptographicException {
public:
  // Declarations
  static inline ::System::Security::Cryptography::CryptographicUnexpectedOperationException* New_ctor();

  static inline ::System::Security::Cryptography::CryptographicUnexpectedOperationException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info,
                                                                                                      ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Security::Cryptography::CryptographicUnexpectedOperationException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x5f3510c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x5f3512c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x5f34070, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CryptographicUnexpectedOperationException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CryptographicUnexpectedOperationException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CryptographicUnexpectedOperationException(CryptographicUnexpectedOperationException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CryptographicUnexpectedOperationException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CryptographicUnexpectedOperationException(CryptographicUnexpectedOperationException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2941 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::Cryptography::CryptographicUnexpectedOperationException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Cryptography
