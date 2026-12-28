#pragma once
// IWYU pragma private; include "Org/BouncyCastle/X509/Store/X509StoreFactory.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(X509StoreFactory)
namespace Org::BouncyCastle::X509::Store {
class IX509StoreParameters;
}
namespace Org::BouncyCastle::X509::Store {
class IX509Store;
}
namespace System::Collections {
class ICollection;
}
namespace System {
class Type;
}
// Forward declare root types
namespace Org::BouncyCastle::X509::Store {
class X509StoreFactory;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::X509::Store::X509StoreFactory*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::X509::Store::X509StoreFactory*, "Org.BouncyCastle.X509.Store", "X509StoreFactory");
// Dependencies System.Object
namespace Org::BouncyCastle::X509::Store {
// Is value type: false
// CS Name: Org.BouncyCastle.X509.Store.X509StoreFactory
class CORDL_TYPE X509StoreFactory : public ::System::Object {
public:
  // Declarations
  /// @brief Method Create, addr 0x38dd1b8, size 0x3d8, virtual false, abstract: false, final false
  static inline ::Org::BouncyCastle::X509::Store::IX509Store* Create(::StringW type, ::Org::BouncyCastle::X509::Store::IX509StoreParameters* parameters);

  static inline ::Org::BouncyCastle::X509::Store::X509StoreFactory* New_ctor();

  /// @brief Method .ctor, addr 0x38dd1b4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method checkCorrectType, addr 0x38dd590, size 0x364, virtual false, abstract: false, final false
  static inline void checkCorrectType(::System::Collections::ICollection* coll, ::System::Type* t);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr X509StoreFactory();

public:
  // Ctor Parameters [CppParam { name: "", ty: "X509StoreFactory", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  X509StoreFactory(X509StoreFactory&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "X509StoreFactory", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  X509StoreFactory(X509StoreFactory const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1851 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::X509::Store::X509StoreFactory) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::X509::Store
