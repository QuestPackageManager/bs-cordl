#pragma once
// IWYU pragma private; include "System/Net/Cache/RequestCacheProtocol.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(RequestCacheProtocol)
namespace System {
class Object;
}
// Forward declare root types
namespace System::Net::Cache {
class RequestCacheProtocol;
}
// Write type traits
MARK_REF_T(::System::Net::Cache::RequestCacheProtocol*);
DEFINE_IL2CPP_CLASS(::System::Net::Cache::RequestCacheProtocol*, "System.Net.Cache", "RequestCacheProtocol");
// Dependencies System.Object
namespace System::Net::Cache {
// Is value type: false
// CS Name: System.Net.Cache.RequestCacheProtocol
class CORDL_TYPE RequestCacheProtocol : public ::System::Object {
public:
  // Declarations
  static inline ::System::Net::Cache::RequestCacheProtocol* New_ctor(::System::Object* arg1, ::System::Object* arg2);

  /// @brief Method .ctor, addr 0x67a40cc, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* arg1, ::System::Object* arg2);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RequestCacheProtocol();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RequestCacheProtocol", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RequestCacheProtocol(RequestCacheProtocol&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RequestCacheProtocol", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RequestCacheProtocol(RequestCacheProtocol const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12686 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Cache::RequestCacheProtocol) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Cache
