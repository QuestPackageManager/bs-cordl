#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Pkix/PkixCrlUtilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(PkixCrlUtilities)
namespace Org::BouncyCastle::Pkix {
class PkixParameters;
}
namespace Org::BouncyCastle::Utilities::Collections {
class ISet;
}
namespace Org::BouncyCastle::X509::Store {
class X509CrlStoreSelector;
}
namespace System::Collections {
class ICollection;
}
namespace System::Collections {
class IList;
}
namespace System {
struct DateTime;
}
// Forward declare root types
namespace Org::BouncyCastle::Pkix {
class PkixCrlUtilities;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Pkix::PkixCrlUtilities*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Pkix::PkixCrlUtilities*, "Org.BouncyCastle.Pkix", "PkixCrlUtilities");
// Dependencies System.Object
namespace Org::BouncyCastle::Pkix {
// Is value type: false
// CS Name: Org.BouncyCastle.Pkix.PkixCrlUtilities
class CORDL_TYPE PkixCrlUtilities : public ::System::Object {
public:
  // Declarations
  /// @brief Method FindCrls, addr 0x3873d90, size 0x1dc, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Utilities::Collections::ISet* FindCrls(::Org::BouncyCastle::X509::Store::X509CrlStoreSelector* crlselect, ::Org::BouncyCastle::Pkix::PkixParameters* paramsPkix);

  /// @brief Method FindCrls, addr 0x38730a8, size 0x77c, virtual true, abstract: false, final false
  inline ::Org::BouncyCastle::Utilities::Collections::ISet* FindCrls(::Org::BouncyCastle::X509::Store::X509CrlStoreSelector* crlselect, ::Org::BouncyCastle::Pkix::PkixParameters* paramsPkix,
                                                                     ::System::DateTime currentDate);

  /// @brief Method FindCrls, addr 0x3873824, size 0x56c, virtual false, abstract: false, final false
  inline ::System::Collections::ICollection* FindCrls(::Org::BouncyCastle::X509::Store::X509CrlStoreSelector* crlSelect, ::System::Collections::IList* crlStores);

  static inline ::Org::BouncyCastle::Pkix::PkixCrlUtilities* New_ctor();

  /// @brief Method .ctor, addr 0x38730a0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PkixCrlUtilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PkixCrlUtilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PkixCrlUtilities(PkixCrlUtilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PkixCrlUtilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PkixCrlUtilities(PkixCrlUtilities const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1725 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Pkix::PkixCrlUtilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Pkix
