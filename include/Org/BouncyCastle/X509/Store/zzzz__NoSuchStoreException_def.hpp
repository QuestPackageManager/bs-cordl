#pragma once
// IWYU pragma private; include "Org/BouncyCastle/X509/Store/NoSuchStoreException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Org/BouncyCastle/X509/Store/zzzz__X509StoreException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(NoSuchStoreException)
namespace System {
class Exception;
}
// Forward declare root types
namespace Org::BouncyCastle::X509::Store {
class NoSuchStoreException;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::X509::Store::NoSuchStoreException*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::X509::Store::NoSuchStoreException*, "Org.BouncyCastle.X509.Store", "NoSuchStoreException");
// Dependencies Org.BouncyCastle.X509.Store.X509StoreException
namespace Org::BouncyCastle::X509::Store {
// Is value type: false
// CS Name: Org.BouncyCastle.X509.Store.NoSuchStoreException
class CORDL_TYPE NoSuchStoreException : public ::Org::BouncyCastle::X509::Store::X509StoreException {
public:
  // Declarations
  static inline ::Org::BouncyCastle::X509::Store::NoSuchStoreException* New_ctor();

  static inline ::Org::BouncyCastle::X509::Store::NoSuchStoreException* New_ctor(::StringW message);

  static inline ::Org::BouncyCastle::X509::Store::NoSuchStoreException* New_ctor(::StringW message, ::System::Exception* e);

  /// @brief Method .ctor, addr 0x38dace0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x38dace4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x38dace8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* e);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoSuchStoreException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoSuchStoreException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoSuchStoreException(NoSuchStoreException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoSuchStoreException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoSuchStoreException(NoSuchStoreException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1845 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::X509::Store::NoSuchStoreException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::X509::Store
