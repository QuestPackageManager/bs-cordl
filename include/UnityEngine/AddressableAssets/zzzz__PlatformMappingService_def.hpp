#pragma once
// IWYU pragma private; include "UnityEngine/AddressableAssets/PlatformMappingService.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PlatformMappingService)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace UnityEngine::AddressableAssets {
struct AddressablesPlatform;
}
namespace UnityEngine {
struct RuntimePlatform;
}
// Forward declare root types
namespace UnityEngine::AddressableAssets {
class PlatformMappingService;
}
// Write type traits
MARK_REF_T(::UnityEngine::AddressableAssets::PlatformMappingService*);
DEFINE_IL2CPP_CLASS(::UnityEngine::AddressableAssets::PlatformMappingService*, "UnityEngine.AddressableAssets", "PlatformMappingService");
// Dependencies System.Object
namespace UnityEngine::AddressableAssets {
// Is value type: false
// CS Name: UnityEngine.AddressableAssets.PlatformMappingService
class CORDL_TYPE PlatformMappingService : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_RuntimeTargetMapping, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_RuntimeTargetMapping,
                      put = setStaticF_s_RuntimeTargetMapping)) ::System::Collections::Generic::Dictionary_2<::UnityEngine::RuntimePlatform, ::UnityEngine::AddressableAssets::AddressablesPlatform>*
      s_RuntimeTargetMapping;

  /// @brief Method GetAddressablesPlatformInternal, addr 0x68b13d4, size 0xec, virtual false, abstract: false, final false
  static inline ::UnityEngine::AddressableAssets::AddressablesPlatform GetAddressablesPlatformInternal(::UnityEngine::RuntimePlatform platform);

  /// @brief Method GetAddressablesPlatformPathInternal, addr 0x68b14c0, size 0x144, virtual false, abstract: false, final false
  static inline ::StringW GetAddressablesPlatformPathInternal(::UnityEngine::RuntimePlatform platform);

  /// @brief Method GetPlatformPathSubFolder, addr 0x68a4f0c, size 0xa4, virtual false, abstract: false, final false
  static inline ::StringW GetPlatformPathSubFolder();

  static inline ::UnityEngine::AddressableAssets::PlatformMappingService* New_ctor();

  /// @brief Method .ctor, addr 0x68b1604, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Collections::Generic::Dictionary_2<::UnityEngine::RuntimePlatform, ::UnityEngine::AddressableAssets::AddressablesPlatform>* getStaticF_s_RuntimeTargetMapping();

  static inline void setStaticF_s_RuntimeTargetMapping(::System::Collections::Generic::Dictionary_2<::UnityEngine::RuntimePlatform, ::UnityEngine::AddressableAssets::AddressablesPlatform>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlatformMappingService();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlatformMappingService", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlatformMappingService(PlatformMappingService&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlatformMappingService", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlatformMappingService(PlatformMappingService const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20157 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AddressableAssets::PlatformMappingService) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::AddressableAssets
