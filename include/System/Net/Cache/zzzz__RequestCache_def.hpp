#pragma once
// IWYU pragma private; include "System/Net/Cache/RequestCache.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(RequestCache)
// Forward declare root types
namespace System::Net::Cache {
class RequestCache;
}
// Write type traits
MARK_REF_T(::System::Net::Cache::RequestCache*);
DEFINE_IL2CPP_CLASS(::System::Net::Cache::RequestCache*, "System.Net.Cache", "RequestCache");
// Dependencies System.Object
namespace System::Net::Cache {
// Is value type: false
// CS Name: System.Net.Cache.RequestCache
class CORDL_TYPE RequestCache : public ::System::Object {
public:
  // Declarations
  /// @brief Field LineSplits, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_LineSplits, put = setStaticF_LineSplits)) ::ArrayW<char16_t> LineSplits;

  static inline ::ArrayW<char16_t> getStaticF_LineSplits();

  static inline void setStaticF_LineSplits(::ArrayW<char16_t> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RequestCache();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RequestCache", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RequestCache(RequestCache&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RequestCache", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RequestCache(RequestCache const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12679 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Cache::RequestCache) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Cache
