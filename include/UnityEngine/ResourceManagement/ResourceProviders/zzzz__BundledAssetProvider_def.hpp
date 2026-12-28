#pragma once
// IWYU pragma private; include "UnityEngine/ResourceManagement/ResourceProviders/BundledAssetProvider.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/ResourceManagement/ResourceProviders/zzzz__IAssetBundleResource_def.hpp"
#include "UnityEngine/ResourceManagement/ResourceProviders/zzzz__ProvideHandle_def.hpp"
#include "UnityEngine/ResourceManagement/ResourceProviders/zzzz__ResourceProviderBase_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(BundledAssetProvider)
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace System {
class Object;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class BundledAssetProvider_InternalOp;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
struct ProvideHandle;
}
namespace UnityEngine {
class AssetBundleRequest;
}
namespace UnityEngine {
class AssetBundle;
}
namespace UnityEngine {
class AsyncOperation;
}
namespace UnityEngine {
class Object;
}
// Forward declare root types
namespace UnityEngine::ResourceManagement::ResourceProviders {
class BundledAssetProvider;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class BundledAssetProvider_InternalOp;
}
// Write type traits
MARK_REF_T(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider*);
MARK_REF_T(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider*, "UnityEngine.ResourceManagement.ResourceProviders", "BundledAssetProvider");
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp*, "UnityEngine.ResourceManagement.ResourceProviders", "BundledAssetProvider/InternalOp");
// Dependencies System.Object, UnityEngine.ResourceManagement.ResourceProviders.IAssetBundleResource, UnityEngine.ResourceManagement.ResourceProviders.ProvideHandle
namespace UnityEngine::ResourceManagement::ResourceProviders {
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.ResourceProviders.BundledAssetProvider/InternalOp
class CORDL_TYPE BundledAssetProvider_InternalOp : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_AssetBundle, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_AssetBundle, put = __cordl_internal_set_m_AssetBundle)) ::UnityW<::UnityEngine::AssetBundle> m_AssetBundle;

  /// @brief Field m_PreloadRequest, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PreloadRequest, put = __cordl_internal_set_m_PreloadRequest)) ::UnityEngine::AssetBundleRequest* m_PreloadRequest;

  /// @brief Field m_ProvideHandle, offset 0x30, size 0x18
  __declspec(property(get = __cordl_internal_get_m_ProvideHandle, put = __cordl_internal_set_m_ProvideHandle)) ::UnityEngine::ResourceManagement::ResourceProviders::ProvideHandle m_ProvideHandle;

  /// @brief Field m_RequestOperation, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_RequestOperation, put = __cordl_internal_set_m_RequestOperation)) ::UnityEngine::AssetBundleRequest* m_RequestOperation;

  /// @brief Field m_Result, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Result, put = __cordl_internal_set_m_Result)) ::System::Object* m_Result;

  /// @brief Field subObjectName, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_subObjectName, put = __cordl_internal_set_subObjectName)) ::StringW subObjectName;

  /// @brief Method ActionComplete, addr 0x6d6b838, size 0x184, virtual false, abstract: false, final false
  inline void ActionComplete(::UnityEngine::AsyncOperation* obj);

  /// @brief Method BeginAssetLoad, addr 0x6d6b4cc, size 0x36c, virtual false, abstract: false, final false
  inline void BeginAssetLoad();

  /// @brief Method CompleteOperation, addr 0x6d6bca8, size 0x10c, virtual false, abstract: false, final false
  inline void CompleteOperation();

  /// @brief Method GetArrayResult, addr 0x6d6bac4, size 0x30, virtual false, abstract: false, final false
  inline void GetArrayResult(::ArrayW<::UnityEngine::Object*> allAssets);

  /// @brief Method GetAssetResult, addr 0x6d6bb24, size 0xc4, virtual false, abstract: false, final false
  inline void GetAssetResult(::UnityEngine::Object* asset);

  /// @brief Method GetAssetSubObjectResult, addr 0x6d6bbe8, size 0xc0, virtual false, abstract: false, final false
  inline void GetAssetSubObjectResult(::ArrayW<::UnityEngine::Object*> allAssets);

  /// @brief Method GetListResult, addr 0x6d6baf4, size 0x30, virtual false, abstract: false, final false
  inline void GetListResult(::ArrayW<::UnityEngine::Object*> allAssets);

  /// @brief Method IsDownloadOnly, addr 0x6d6b108, size 0x304, virtual false, abstract: false, final false
  static inline bool IsDownloadOnly(::System::Collections::Generic::IList_1<::System::Object*>* results);

  /// @brief Method LoadBundleFromDependecies, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::ResourceManagement::ResourceProviders::IAssetBundleResource*> && ::cordl_internals::reference_type_constraint<T>)
  static inline T LoadBundleFromDependecies(::System::Collections::Generic::IList_1<::System::Object*>* results);

  static inline ::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp* New_ctor();

  /// @brief Method ProgressCallback, addr 0x6d6bdb4, size 0x18, virtual false, abstract: false, final false
  inline float_t ProgressCallback();

  /// @brief Method Start, addr 0x6d6ad38, size 0x3cc, virtual false, abstract: false, final false
  inline void Start(::UnityEngine::ResourceManagement::ResourceProviders::ProvideHandle provideHandle);

  /// @brief Method WaitForCompletionHandler, addr 0x6d6b9bc, size 0x108, virtual false, abstract: false, final false
  inline bool WaitForCompletionHandler();

  /// [CompilerGenerated]
  /// @brief Method <Start>b__8_0, addr 0x6d6bdcc, size 0x4, virtual false, abstract: false, final false
  inline void _Start_b__8_0(::UnityEngine::AsyncOperation* operation);

  constexpr ::UnityW<::UnityEngine::AssetBundle> const& __cordl_internal_get_m_AssetBundle() const;

  constexpr ::UnityW<::UnityEngine::AssetBundle>& __cordl_internal_get_m_AssetBundle();

  constexpr ::UnityEngine::AssetBundleRequest* const& __cordl_internal_get_m_PreloadRequest() const;

  constexpr ::UnityEngine::AssetBundleRequest*& __cordl_internal_get_m_PreloadRequest();

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::ProvideHandle const& __cordl_internal_get_m_ProvideHandle() const;

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::ProvideHandle& __cordl_internal_get_m_ProvideHandle();

  constexpr ::UnityEngine::AssetBundleRequest* const& __cordl_internal_get_m_RequestOperation() const;

  constexpr ::UnityEngine::AssetBundleRequest*& __cordl_internal_get_m_RequestOperation();

  constexpr ::System::Object* const& __cordl_internal_get_m_Result() const;

  constexpr ::System::Object*& __cordl_internal_get_m_Result();

  constexpr ::StringW const& __cordl_internal_get_subObjectName() const;

  constexpr ::StringW& __cordl_internal_get_subObjectName();

  constexpr void __cordl_internal_set_m_AssetBundle(::UnityW<::UnityEngine::AssetBundle> value);

  constexpr void __cordl_internal_set_m_PreloadRequest(::UnityEngine::AssetBundleRequest* value);

  constexpr void __cordl_internal_set_m_ProvideHandle(::UnityEngine::ResourceManagement::ResourceProviders::ProvideHandle value);

  constexpr void __cordl_internal_set_m_RequestOperation(::UnityEngine::AssetBundleRequest* value);

  constexpr void __cordl_internal_set_m_Result(::System::Object* value);

  constexpr void __cordl_internal_set_subObjectName(::StringW value);

  /// @brief Method .ctor, addr 0x6d6ad34, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BundledAssetProvider_InternalOp();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BundledAssetProvider_InternalOp", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BundledAssetProvider_InternalOp(BundledAssetProvider_InternalOp&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BundledAssetProvider_InternalOp", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BundledAssetProvider_InternalOp(BundledAssetProvider_InternalOp const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19230 };

  /// @brief Field m_AssetBundle, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::AssetBundle> ___m_AssetBundle;

  /// @brief Field m_PreloadRequest, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::AssetBundleRequest* ___m_PreloadRequest;

  /// @brief Field m_RequestOperation, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::AssetBundleRequest* ___m_RequestOperation;

  /// @brief Field m_Result, offset: 0x28, size: 0x8, def value: None
  ::System::Object* ___m_Result;

  /// @brief Field m_ProvideHandle, offset: 0x30, size: 0x18, def value: None
  ::UnityEngine::ResourceManagement::ResourceProviders::ProvideHandle ___m_ProvideHandle;

  /// @brief Field subObjectName, offset: 0x48, size: 0x8, def value: None
  ::StringW ___subObjectName;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp, ___m_AssetBundle) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp, ___m_PreloadRequest) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp, ___m_RequestOperation) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp, ___m_Result) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp, ___m_ProvideHandle) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp, ___subObjectName) == 0x48, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp) == 0x50, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::ResourceProviders
// [DisplayName("Assets from Bundles Provider")]
// Dependencies UnityEngine.ResourceManagement.ResourceProviders.ResourceProviderBase
namespace UnityEngine::ResourceManagement::ResourceProviders {
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.ResourceProviders.BundledAssetProvider
class CORDL_TYPE BundledAssetProvider : public ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase {
public:
  // Declarations
  using InternalOp = ::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider_InternalOp;

  static inline ::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider* New_ctor();

  /// @brief Method Provide, addr 0x6d6acc0, size 0x74, virtual true, abstract: false, final false
  inline void Provide(::UnityEngine::ResourceManagement::ResourceProviders::ProvideHandle provideHandle);

  /// @brief Method .ctor, addr 0x6d6b104, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BundledAssetProvider();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BundledAssetProvider", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BundledAssetProvider(BundledAssetProvider&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BundledAssetProvider", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BundledAssetProvider(BundledAssetProvider const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19231 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceProviders::BundledAssetProvider) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::ResourceProviders
