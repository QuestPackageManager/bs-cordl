#pragma once
// IWYU pragma private; include "System/Security/Authentication/ExtendedProtection/ServiceNameCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/zzzz__ReadOnlyCollectionBase_def.hpp"
CORDL_MODULE_EXPORT(ServiceNameCollection)
// Forward declare root types
namespace System::Security::Authentication::ExtendedProtection {
class ServiceNameCollection;
}
// Write type traits
MARK_REF_T(::System::Security::Authentication::ExtendedProtection::ServiceNameCollection*);
DEFINE_IL2CPP_CLASS(::System::Security::Authentication::ExtendedProtection::ServiceNameCollection*, "System.Security.Authentication.ExtendedProtection", "ServiceNameCollection");
// Dependencies System.Collections.ReadOnlyCollectionBase
namespace System::Security::Authentication::ExtendedProtection {
// Is value type: false
// CS Name: System.Security.Authentication.ExtendedProtection.ServiceNameCollection
class CORDL_TYPE ServiceNameCollection : public ::System::Collections::ReadOnlyCollectionBase {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ServiceNameCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ServiceNameCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ServiceNameCollection(ServiceNameCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ServiceNameCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ServiceNameCollection(ServiceNameCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12102 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Security::Authentication::ExtendedProtection::ServiceNameCollection) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Authentication::ExtendedProtection
