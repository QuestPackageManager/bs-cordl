#pragma once
// IWYU pragma private; include "UnityEngine/ResourceManagement/ResourceManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/ResourceManagement/AsyncOperations/zzzz__AsyncOperationBase_1_def.hpp"
#include "UnityEngine/ResourceManagement/AsyncOperations/zzzz__AsyncOperationHandle_1_def.hpp"
#include "UnityEngine/ResourceManagement/AsyncOperations/zzzz__IAsyncOperation_def.hpp"
#include "UnityEngine/ResourceManagement/ResourceProviders/zzzz__InstantiationParameters_def.hpp"
#include "UnityEngine/SceneManagement/zzzz__Scene_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ResourceManager)
namespace GlobalNamespace {
template <typename T> class DelegateList_1;
}
namespace GlobalNamespace {
template <typename T> class ListWithEvents_1;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class HashSet_1;
}
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
class Exception;
}
namespace System {
template <typename T, typename TResult> class Func_2;
}
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace UnityEngine::Networking {
class CertificateHandler;
}
namespace UnityEngine::Networking {
class UnityWebRequest;
}
namespace UnityEngine::ResourceManagement::AsyncOperations {
template <typename TObject> class AsyncOperationBase_1;
}
namespace UnityEngine::ResourceManagement::AsyncOperations {
template <typename TObject> struct AsyncOperationHandle_1;
}
namespace UnityEngine::ResourceManagement::AsyncOperations {
struct AsyncOperationHandle;
}
namespace UnityEngine::ResourceManagement::AsyncOperations {
struct DownloadStatus;
}
namespace UnityEngine::ResourceManagement::AsyncOperations {
class GroupOperation;
}
namespace UnityEngine::ResourceManagement::AsyncOperations {
class IAsyncOperation;
}
namespace UnityEngine::ResourceManagement::ResourceLocations {
class IResourceLocation;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class IInstanceProvider;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class IResourceProvider;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class ISceneProvider;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
struct InstantiationParameters;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
struct SceneInstance;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
struct SceneReleaseMode;
}
namespace UnityEngine::ResourceManagement::Util {
class IAllocationStrategy;
}
namespace UnityEngine::ResourceManagement::Util {
class IOperationCacheKey;
}
namespace UnityEngine::ResourceManagement {
class IUpdateReceiver;
}
namespace UnityEngine::ResourceManagement {
template <typename TObject> class ResourceManager_CompletedOperation_1;
}
namespace UnityEngine::ResourceManagement {
struct ResourceManager_DeferredCallbackRegisterRequest;
}
namespace UnityEngine::ResourceManagement {
struct ResourceManager_DiagnosticEventType;
}
namespace UnityEngine::ResourceManagement {
class ResourceManager_InstanceOperation;
}
namespace UnityEngine::ResourceManagement {
template <typename TObject> class ResourceManager___c__DisplayClass90_0_1;
}
namespace UnityEngine::SceneManagement {
struct LoadSceneMode;
}
namespace UnityEngine::SceneManagement {
struct LoadSceneParameters;
}
namespace UnityEngine::SceneManagement {
struct Scene;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace UnityEngine::ResourceManagement {
struct ResourceManager_DiagnosticEventType;
}
namespace UnityEngine::ResourceManagement {
class ResourceManager;
}
namespace UnityEngine::ResourceManagement {
template <typename TObject> class ResourceManager_CompletedOperation_1;
}
namespace UnityEngine::ResourceManagement {
class ResourceManager_InstanceOperation;
}
namespace UnityEngine::ResourceManagement {
template <typename TObject> class ResourceManager___c__DisplayClass90_0_1;
}
namespace UnityEngine::ResourceManagement {
struct ResourceManager_DeferredCallbackRegisterRequest;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType);
MARK_REF_T(::UnityEngine::ResourceManagement::ResourceManager*);
MARK_GEN_REF_T_PTR(::UnityEngine::ResourceManagement::ResourceManager_CompletedOperation_1);
MARK_REF_T(::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation*);
MARK_GEN_REF_T_PTR(::UnityEngine::ResourceManagement::ResourceManager___c__DisplayClass90_0_1);
MARK_VAL_T(::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest);
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType, "UnityEngine.ResourceManagement", "ResourceManager/DiagnosticEventType");
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceManager*, "UnityEngine.ResourceManagement", "ResourceManager");
DEFINE_IL2CPP_GEN_CLASS_PTR(::UnityEngine::ResourceManagement::ResourceManager_CompletedOperation_1, "UnityEngine.ResourceManagement", "ResourceManager/CompletedOperation`1");
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation*, "UnityEngine.ResourceManagement", "ResourceManager/InstanceOperation");
DEFINE_IL2CPP_GEN_CLASS_PTR(::UnityEngine::ResourceManagement::ResourceManager___c__DisplayClass90_0_1, "UnityEngine.ResourceManagement", "ResourceManager/<>c__DisplayClass90_0`1");
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest, "UnityEngine.ResourceManagement", "ResourceManager/DeferredCallbackRegisterRequest");
// Dependencies
namespace UnityEngine::ResourceManagement {
// Is value type: true
// CS Name: UnityEngine.ResourceManagement.ResourceManager/DiagnosticEventType
struct CORDL_TYPE ResourceManager_DiagnosticEventType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ResourceManager_DiagnosticEventType_Unwrapped
  enum struct __ResourceManager_DiagnosticEventType_Unwrapped : int32_t {
    __E_AsyncOperationFail = static_cast<int32_t>(0x0),
    __E_AsyncOperationCreate = static_cast<int32_t>(0x1),
    __E_AsyncOperationPercentComplete = static_cast<int32_t>(0x2),
    __E_AsyncOperationComplete = static_cast<int32_t>(0x3),
    __E_AsyncOperationReferenceCount = static_cast<int32_t>(0x4),
    __E_AsyncOperationDestroy = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ResourceManager_DiagnosticEventType_Unwrapped() const noexcept {
    return static_cast<__ResourceManager_DiagnosticEventType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceManager_DiagnosticEventType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ResourceManager_DiagnosticEventType(int32_t value__) noexcept;

  /// @brief Field AsyncOperationComplete value: I32(3)
  static ::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType const AsyncOperationComplete;

  /// @brief Field AsyncOperationCreate value: I32(1)
  static ::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType const AsyncOperationCreate;

  /// @brief Field AsyncOperationDestroy value: I32(5)
  static ::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType const AsyncOperationDestroy;

  /// @brief Field AsyncOperationFail value: I32(0)
  static ::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType const AsyncOperationFail;

  /// @brief Field AsyncOperationPercentComplete value: I32(2)
  static ::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType const AsyncOperationPercentComplete;

  /// @brief Field AsyncOperationReferenceCount value: I32(4)
  static ::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType const AsyncOperationReferenceCount;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19161 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement
// Dependencies
namespace UnityEngine::ResourceManagement {
// Is value type: true
// CS Name: UnityEngine.ResourceManagement.ResourceManager/DeferredCallbackRegisterRequest
struct CORDL_TYPE ResourceManager_DeferredCallbackRegisterRequest {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceManager_DeferredCallbackRegisterRequest();

  // Ctor Parameters [CppParam { name: "operation", ty: "::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "incrementRefCount", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr ResourceManager_DeferredCallbackRegisterRequest(::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation* operation, bool incrementRefCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19162 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field operation, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation* operation;

  /// @brief Field incrementRefCount, offset: 0x8, size: 0x1, def value: None
  bool incrementRefCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest, operation) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest, incrementRefCount) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement
// Dependencies UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationBase`1<TObject>
namespace UnityEngine::ResourceManagement {
// cpp template
template <typename TObject>
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.ResourceManager/CompletedOperation`1<TObject>
class CORDL_TYPE ResourceManager_CompletedOperation_1 : public ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationBase_1<TObject> {
public:
  // Declarations
  __declspec(property(get = get_DebugName)) ::StringW DebugName;

  /// @brief Field m_Exception, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Exception, put = __cordl_internal_set_m_Exception)) ::System::Exception* m_Exception;

  /// @brief Field m_ReleaseDependenciesOnFailure, offset 0xa8, size 0x1
  __declspec(property(get = __cordl_internal_get_m_ReleaseDependenciesOnFailure, put = __cordl_internal_set_m_ReleaseDependenciesOnFailure)) bool m_ReleaseDependenciesOnFailure;

  /// @brief Field m_Success, offset 0x98, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Success, put = __cordl_internal_set_m_Success)) bool m_Success;

  /// @brief Method Execute, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final false
  inline void Execute();

  /// @brief Method Init, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void Init(TObject result, bool success, ::StringW errorMsg, bool releaseDependenciesOnFailure);

  /// @brief Method Init, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void Init(TObject result, bool success, ::System::Exception* exception, bool releaseDependenciesOnFailure);

  /// @brief Method InvokeWaitForCompletion, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final false
  inline bool InvokeWaitForCompletion();

  static inline ::UnityEngine::ResourceManagement::ResourceManager_CompletedOperation_1<TObject>* New_ctor();

  constexpr ::System::Exception* const& __cordl_internal_get_m_Exception() const;

  constexpr ::System::Exception*& __cordl_internal_get_m_Exception();

  constexpr bool const& __cordl_internal_get_m_ReleaseDependenciesOnFailure() const;

  constexpr bool& __cordl_internal_get_m_ReleaseDependenciesOnFailure();

  constexpr bool const& __cordl_internal_get_m_Success() const;

  constexpr bool& __cordl_internal_get_m_Success();

  constexpr void __cordl_internal_set_m_Exception(::System::Exception* value);

  constexpr void __cordl_internal_set_m_ReleaseDependenciesOnFailure(bool value);

  constexpr void __cordl_internal_set_m_Success(bool value);

  /// @brief Method .ctor, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_DebugName, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: false, final false
  inline ::StringW get_DebugName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceManager_CompletedOperation_1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResourceManager_CompletedOperation_1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResourceManager_CompletedOperation_1(ResourceManager_CompletedOperation_1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResourceManager_CompletedOperation_1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResourceManager_CompletedOperation_1(ResourceManager_CompletedOperation_1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19163 };

  /// @brief Field m_Success, offset: 0x98, size: 0x1, def value: None
  bool ___m_Success;

  /// @brief Field m_Exception, offset: 0xa0, size: 0x8, def value: None
  ::System::Exception* ___m_Exception;

  /// @brief Field m_ReleaseDependenciesOnFailure, offset: 0xa8, size: 0x1, def value: None
  bool ___m_ReleaseDependenciesOnFailure;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
} // namespace UnityEngine::ResourceManagement
// Dependencies UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationBase`1<TObject>, UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationHandle`1<TObject>,
// UnityEngine.ResourceManagement.ResourceProviders.InstantiationParameters, UnityEngine.SceneManagement.Scene
namespace UnityEngine::ResourceManagement {
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.ResourceManager/InstanceOperation
class CORDL_TYPE ResourceManager_InstanceOperation : public ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationBase_1<::UnityW<::UnityEngine::GameObject>> {
public:
  // Declarations
  __declspec(property(get = get_DebugName)) ::StringW DebugName;

  __declspec(property(get = get_Progress)) float_t Progress;

  /// @brief Field m_dependency, offset 0x98, size 0x18
  __declspec(property(get = __cordl_internal_get_m_dependency,
                      put = __cordl_internal_set_m_dependency)) ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::GameObject>>
      m_dependency;

  /// @brief Field m_instance, offset 0xe8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_instance, put = __cordl_internal_set_m_instance)) ::UnityW<::UnityEngine::GameObject> m_instance;

  /// @brief Field m_instanceProvider, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_instanceProvider,
                      put = __cordl_internal_set_m_instanceProvider)) ::UnityEngine::ResourceManagement::ResourceProviders::IInstanceProvider* m_instanceProvider;

  /// @brief Field m_instantiationParams, offset 0xb0, size 0x30
  __declspec(property(get = __cordl_internal_get_m_instantiationParams,
                      put = __cordl_internal_set_m_instantiationParams)) ::UnityEngine::ResourceManagement::ResourceProviders::InstantiationParameters m_instantiationParams;

  /// @brief Field m_scene, offset 0xf0, size 0x4
  __declspec(property(get = __cordl_internal_get_m_scene, put = __cordl_internal_set_m_scene)) ::UnityEngine::SceneManagement::Scene m_scene;

  /// @brief Method Destroy, addr 0x6d5d17c, size 0xc8, virtual true, abstract: false, final false
  inline void Destroy();

  /// @brief Method Execute, addr 0x6d5d3f0, size 0x278, virtual true, abstract: false, final false
  inline void Execute();

  /// @brief Method GetDependencies, addr 0x6d5cf54, size 0xe4, virtual true, abstract: false, final false
  inline void GetDependencies(::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle>* deps);

  /// @brief Method GetDownloadStatus, addr 0x6d5ce74, size 0xe0, virtual true, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::DownloadStatus GetDownloadStatus(::System::Collections::Generic::HashSet_1<::System::Object*>* visited);

  /// @brief Method Init, addr 0x6d5c17c, size 0x30, virtual false, abstract: false, final false
  inline void Init(::UnityEngine::ResourceManagement::ResourceManager* rm, ::UnityEngine::ResourceManagement::ResourceProviders::IInstanceProvider* instanceProvider,
                   ::UnityEngine::ResourceManagement::ResourceProviders::InstantiationParameters instantiationParams,
                   ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::GameObject>> dependency);

  /// @brief Method InstanceScene, addr 0x6d5d174, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::SceneManagement::Scene InstanceScene();

  /// @brief Method InvokeWaitForCompletion, addr 0x6d5d290, size 0x160, virtual true, abstract: false, final false
  inline bool InvokeWaitForCompletion();

  static inline ::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation* New_ctor();

  constexpr ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::GameObject>> const& __cordl_internal_get_m_dependency() const;

  constexpr ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::GameObject>>& __cordl_internal_get_m_dependency();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get_m_instance() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get_m_instance();

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::IInstanceProvider* const& __cordl_internal_get_m_instanceProvider() const;

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::IInstanceProvider*& __cordl_internal_get_m_instanceProvider();

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::InstantiationParameters const& __cordl_internal_get_m_instantiationParams() const;

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::InstantiationParameters& __cordl_internal_get_m_instantiationParams();

  constexpr ::UnityEngine::SceneManagement::Scene const& __cordl_internal_get_m_scene() const;

  constexpr ::UnityEngine::SceneManagement::Scene& __cordl_internal_get_m_scene();

  constexpr void __cordl_internal_set_m_dependency(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::GameObject>> value);

  constexpr void __cordl_internal_set_m_instance(::UnityW<::UnityEngine::GameObject> value);

  constexpr void __cordl_internal_set_m_instanceProvider(::UnityEngine::ResourceManagement::ResourceProviders::IInstanceProvider* value);

  constexpr void __cordl_internal_set_m_instantiationParams(::UnityEngine::ResourceManagement::ResourceProviders::InstantiationParameters value);

  constexpr void __cordl_internal_set_m_scene(::UnityEngine::SceneManagement::Scene value);

  /// @brief Method .ctor, addr 0x6d5d668, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_DebugName, addr 0x6d5d038, size 0x13c, virtual true, abstract: false, final false
  inline ::StringW get_DebugName();

  /// @brief Method get_Progress, addr 0x6d5d244, size 0x4c, virtual true, abstract: false, final false
  inline float_t get_Progress();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceManager_InstanceOperation();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResourceManager_InstanceOperation", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResourceManager_InstanceOperation(ResourceManager_InstanceOperation&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResourceManager_InstanceOperation", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResourceManager_InstanceOperation(ResourceManager_InstanceOperation const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19164 };

  /// @brief Field m_dependency, offset: 0x98, size: 0x18, def value: None
  ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::GameObject>> ___m_dependency;

  /// @brief Field m_instantiationParams, offset: 0xb0, size: 0x30, def value: None
  ::UnityEngine::ResourceManagement::ResourceProviders::InstantiationParameters ___m_instantiationParams;

  /// @brief Field m_instanceProvider, offset: 0xe0, size: 0x8, def value: None
  ::UnityEngine::ResourceManagement::ResourceProviders::IInstanceProvider* ___m_instanceProvider;

  /// @brief Field m_instance, offset: 0xe8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ___m_instance;

  /// @brief Field m_scene, offset: 0xf0, size: 0x4, def value: None
  ::UnityEngine::SceneManagement::Scene ___m_scene;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation, ___m_dependency) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation, ___m_instantiationParams) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation, ___m_instanceProvider) == 0xe0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation, ___m_instance) == 0xe8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation, ___m_scene) == 0xf0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation) == 0xf8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::ResourceManagement {
// cpp template
template <typename TObject>
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.ResourceManager/<>c__DisplayClass90_0`1<TObject>
class CORDL_TYPE ResourceManager___c__DisplayClass90_0_1 : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>4__this, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityEngine::ResourceManagement::ResourceManager* __4__this;

  /// @brief Field callback, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_callback, put = __cordl_internal_set_callback)) ::System::Action_1<TObject>* callback;

  /// @brief Field releaseDependenciesOnFailure, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get_releaseDependenciesOnFailure, put = __cordl_internal_set_releaseDependenciesOnFailure)) bool releaseDependenciesOnFailure;

  static inline ::UnityEngine::ResourceManagement::ResourceManager___c__DisplayClass90_0_1<TObject>* New_ctor();

  /// @brief Method <ProvideResources>b__0, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void _ProvideResources_b__0(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle x);

  /// @brief Method <ProvideResources>b__1, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::System::Collections::Generic::IList_1<TObject>*>
  _ProvideResources_b__1(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle resultHandle);

  constexpr ::UnityEngine::ResourceManagement::ResourceManager* const& __cordl_internal_get___4__this() const;

  constexpr ::UnityEngine::ResourceManagement::ResourceManager*& __cordl_internal_get___4__this();

  constexpr ::System::Action_1<TObject>* const& __cordl_internal_get_callback() const;

  constexpr ::System::Action_1<TObject>*& __cordl_internal_get_callback();

  constexpr bool const& __cordl_internal_get_releaseDependenciesOnFailure() const;

  constexpr bool& __cordl_internal_get_releaseDependenciesOnFailure();

  constexpr void __cordl_internal_set___4__this(::UnityEngine::ResourceManagement::ResourceManager* value);

  constexpr void __cordl_internal_set_callback(::System::Action_1<TObject>* value);

  constexpr void __cordl_internal_set_releaseDependenciesOnFailure(bool value);

  /// @brief Method .ctor, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceManager___c__DisplayClass90_0_1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResourceManager___c__DisplayClass90_0_1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResourceManager___c__DisplayClass90_0_1(ResourceManager___c__DisplayClass90_0_1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResourceManager___c__DisplayClass90_0_1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResourceManager___c__DisplayClass90_0_1(ResourceManager___c__DisplayClass90_0_1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19165 };

  /// @brief Field callback, offset: 0x10, size: 0x8, def value: None
  ::System::Action_1<TObject>* ___callback;

  /// @brief Field releaseDependenciesOnFailure, offset: 0x18, size: 0x1, def value: None
  bool ___releaseDependenciesOnFailure;

  /// @brief Field <>4__this, offset: 0x20, size: 0x8, def value: None
  ::UnityEngine::ResourceManagement::ResourceManager* _____4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
} // namespace UnityEngine::ResourceManagement
// Dependencies System.Object, UnityEngine.ResourceManagement.AsyncOperations.IAsyncOperation
namespace UnityEngine::ResourceManagement {
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.ResourceManager
class CORDL_TYPE ResourceManager : public ::System::Object {
public:
  // Declarations
  template <typename TObject> using CompletedOperation_1 = ::UnityEngine::ResourceManagement::ResourceManager_CompletedOperation_1<TObject>;

  using DeferredCallbackRegisterRequest = ::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest;

  using DiagnosticEventType = ::UnityEngine::ResourceManagement::ResourceManager_DiagnosticEventType;

  using InstanceOperation = ::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation;

  template <typename TObject> using __c__DisplayClass90_0_1 = ::UnityEngine::ResourceManagement::ResourceManager___c__DisplayClass90_0_1<TObject>;

  __declspec(property(get = get_Allocator, put = set_Allocator)) ::UnityEngine::ResourceManagement::Util::IAllocationStrategy* Allocator;

  /// @brief Field CallbackHooksEnabled, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_CallbackHooksEnabled, put = __cordl_internal_set_CallbackHooksEnabled)) bool CallbackHooksEnabled;

  __declspec(property(get = get_CertificateHandlerInstance, put = set_CertificateHandlerInstance)) ::UnityEngine::Networking::CertificateHandler* CertificateHandlerInstance;

  __declspec(property(get = get_DeferredCallbackCount)) int32_t DeferredCallbackCount;

  __declspec(property(get = get_DeferredCompleteCallbacksCount)) int32_t DeferredCompleteCallbacksCount;

  __declspec(property(get = get_InstanceOperationCount)) int32_t InstanceOperationCount;

  __declspec(property(get = get_InternalIdTransformFunc,
                      put = set_InternalIdTransformFunc)) ::System::Func_2<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*, ::StringW>* InternalIdTransformFunc;

  __declspec(property(get = get_OperationCacheCount)) int32_t OperationCacheCount;

  __declspec(property(get = get_ResourceProviders)) ::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* ResourceProviders;

  __declspec(property(get = get_WebRequestOverride, put = set_WebRequestOverride)) ::System::Action_1<::UnityEngine::Networking::UnityWebRequest*>* WebRequestOverride;

  /// @brief Field <CertificateHandlerInstance>k__BackingField, offset 0xa0, size 0x8
  __declspec(property(get = __cordl_internal_get__CertificateHandlerInstance_k__BackingField,
                      put = __cordl_internal_set__CertificateHandlerInstance_k__BackingField)) ::UnityEngine::Networking::CertificateHandler* _CertificateHandlerInstance_k__BackingField;

  /// @brief Field <ExceptionHandler>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__ExceptionHandler_k__BackingField,
                      put = setStaticF__ExceptionHandler_k__BackingField)) ::System::Action_2<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle, ::System::Exception*>*
      _ExceptionHandler_k__BackingField;

  /// @brief Field <InternalIdTransformFunc>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__InternalIdTransformFunc_k__BackingField,
                      put = __cordl_internal_set__InternalIdTransformFunc_k__BackingField)) ::System::Func_2<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*, ::StringW>*
      _InternalIdTransformFunc_k__BackingField;

  /// @brief Field <WebRequestOverride>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__WebRequestOverride_k__BackingField,
                      put = __cordl_internal_set__WebRequestOverride_k__BackingField)) ::System::Action_1<::UnityEngine::Networking::UnityWebRequest*>* _WebRequestOverride_k__BackingField;

  /// @brief Field m_AssetOperationCache, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_m_AssetOperationCache, put = __cordl_internal_set_m_AssetOperationCache)) ::System::Collections::Generic::Dictionary_2<
      ::UnityEngine::ResourceManagement::Util::IOperationCacheKey*, ::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* m_AssetOperationCache;

  /// @brief Field m_DeferredCallbacksToRegister, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_m_DeferredCallbacksToRegister, put = __cordl_internal_set_m_DeferredCallbacksToRegister)) ::System::Collections::Generic::List_1<
      ::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest>* m_DeferredCallbacksToRegister;

  /// @brief Field m_DeferredCompleteCallbacks, offset 0x70, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_DeferredCompleteCallbacks,
      put =
          __cordl_internal_set_m_DeferredCompleteCallbacks)) ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* m_DeferredCompleteCallbacks;

  /// @brief Field m_InsideExecuteDeferredCallbacksMethod, offset 0x78, size 0x1
  __declspec(property(get = __cordl_internal_get_m_InsideExecuteDeferredCallbacksMethod,
                      put = __cordl_internal_set_m_InsideExecuteDeferredCallbacksMethod)) bool m_InsideExecuteDeferredCallbacksMethod;

  /// @brief Field m_InsideUpdateMethod, offset 0x49, size 0x1
  __declspec(property(get = __cordl_internal_get_m_InsideUpdateMethod, put = __cordl_internal_set_m_InsideUpdateMethod)) bool m_InsideUpdateMethod;

  /// @brief Field m_ProviderOperationTypeCache, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ProviderOperationTypeCache,
                      put = __cordl_internal_set_m_ProviderOperationTypeCache)) ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>* m_ProviderOperationTypeCache;

  /// @brief Field m_RegisteredForCallbacks, offset 0xa8, size 0x1
  __declspec(property(get = __cordl_internal_get_m_RegisteredForCallbacks, put = __cordl_internal_set_m_RegisteredForCallbacks)) bool m_RegisteredForCallbacks;

  /// @brief Field m_ReleaseInstanceOp, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ReleaseInstanceOp,
                      put = __cordl_internal_set_m_ReleaseInstanceOp)) ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* m_ReleaseInstanceOp;

  /// @brief Field m_ReleaseOpCached, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ReleaseOpCached,
                      put = __cordl_internal_set_m_ReleaseOpCached)) ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* m_ReleaseOpCached;

  /// @brief Field m_ReleaseOpNonCached, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ReleaseOpNonCached,
                      put = __cordl_internal_set_m_ReleaseOpNonCached)) ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* m_ReleaseOpNonCached;

  /// @brief Field m_ResourceProviders, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ResourceProviders,
                      put =
                          __cordl_internal_set_m_ResourceProviders)) ::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* m_ResourceProviders;

  /// @brief Field m_TrackedInstanceOperations, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TrackedInstanceOperations,
                      put = __cordl_internal_set_m_TrackedInstanceOperations)) ::System::Collections::Generic::HashSet_1<::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation*>*
      m_TrackedInstanceOperations;

  /// @brief Field m_UpdateCallbacks, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_m_UpdateCallbacks, put = __cordl_internal_set_m_UpdateCallbacks)) ::GlobalNamespace::DelegateList_1<float_t>* m_UpdateCallbacks;

  /// @brief Field m_UpdateReceivers, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_UpdateReceivers,
                      put = __cordl_internal_set_m_UpdateReceivers)) ::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>* m_UpdateReceivers;

  /// @brief Field m_UpdateReceiversToRemove, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_m_UpdateReceiversToRemove,
                      put = __cordl_internal_set_m_UpdateReceiversToRemove)) ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>* m_UpdateReceiversToRemove;

  /// @brief Field m_UpdatingReceivers, offset 0x48, size 0x1
  __declspec(property(get = __cordl_internal_get_m_UpdatingReceivers, put = __cordl_internal_set_m_UpdatingReceivers)) bool m_UpdatingReceivers;

  /// @brief Field m_allocator, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_m_allocator, put = __cordl_internal_set_m_allocator)) ::UnityEngine::ResourceManagement::Util::IAllocationStrategy* m_allocator;

  /// @brief Field m_providerMap, offset 0x50, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_providerMap,
      put = __cordl_internal_set_m_providerMap)) ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* m_providerMap;

  /// @brief Field s_GroupOperationTypeHash, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_GroupOperationTypeHash, put = setStaticF_s_GroupOperationTypeHash)) int32_t s_GroupOperationTypeHash;

  /// @brief Field s_InstanceOperationTypeHash, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_InstanceOperationTypeHash, put = setStaticF_s_InstanceOperationTypeHash)) int32_t s_InstanceOperationTypeHash;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Acquire, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject> Acquire(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject> handle);

  /// @brief Method Acquire, addr 0x6d5b340, size 0x20, virtual false, abstract: false, final false
  inline void Acquire(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle handle);

  /// @brief Method AcquireGroupOpFromCache, addr 0x6d5b430, size 0x148, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::GroupOperation* AcquireGroupOpFromCache(::UnityEngine::ResourceManagement::Util::IOperationCacheKey* key);

  /// @brief Method AddOperationToCache, addr 0x6d5b0bc, size 0x9c, virtual false, abstract: false, final false
  inline void AddOperationToCache(::UnityEngine::ResourceManagement::Util::IOperationCacheKey* key, ::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation* operation);

  /// @brief Method AddUpdateReceiver, addr 0x6d58564, size 0x78, virtual false, abstract: false, final false
  inline void AddUpdateReceiver(::UnityEngine::ResourceManagement::IUpdateReceiver* receiver);

  /// @brief Method CachedOperationCount, addr 0x6d5b1d4, size 0x58, virtual false, abstract: false, final false
  inline int32_t CachedOperationCount();

  /// @brief Method CalculateLocationsHash, addr 0x6d593bc, size 0x408, virtual false, abstract: false, final false
  inline int32_t CalculateLocationsHash(::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*>* locations, ::System::Type* t);

  /// @brief Method CleanupSceneInstances, addr 0x6d5c1ac, size 0x370, virtual false, abstract: false, final false
  inline void CleanupSceneInstances(::UnityEngine::SceneManagement::Scene scene);

  /// @brief Method ClearOperationCache, addr 0x6d5b22c, size 0x54, virtual false, abstract: false, final false
  inline void ClearOperationCache();

  /// @brief Method CreateCacheKeyForLocation, addr 0x6d59fa8, size 0xf0, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::Util::IOperationCacheKey* CreateCacheKeyForLocation(::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider* provider,
                                                                                                ::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location,
                                                                                                ::System::Type* desiredType);

  /// @brief Method CreateChainOperation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject> CreateChainOperation(
      ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle dependentOp,
      ::System::Func_2<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle, ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject>>* callback);

  /// @brief Method CreateChainOperation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject> CreateChainOperation(
      ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle dependentOp,
      ::System::Func_2<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle, ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject>>* callback,
      bool releaseDependenciesOnFailure);

  /// @brief Method CreateChainOperation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject, typename TObjectDependency>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject>
  CreateChainOperation(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObjectDependency> dependentOp,
                       ::System::Func_2<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObjectDependency>,
                                        ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject>>* callback);

  /// @brief Method CreateChainOperation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject, typename TObjectDependency>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject>
  CreateChainOperation(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObjectDependency> dependentOp,
                       ::System::Func_2<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObjectDependency>,
                                        ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject>>* callback,
                       bool releaseDependenciesOnFailure);

  /// @brief Method CreateCompletedOperation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject> inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject> CreateCompletedOperation(TObject result, ::StringW errorMsg);

  /// @brief Method CreateCompletedOperationInternal, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject> CreateCompletedOperationInternal(TObject result, bool success, ::System::Exception* exception,
                                                                                                                              bool releaseDependenciesOnFailure);

  /// @brief Method CreateCompletedOperationWithException, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject> CreateCompletedOperationWithException(TObject result, ::System::Exception* exception);

  /// @brief Method CreateGenericGroupOperation, addr 0x6d5b578, size 0x1a0, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle>*>
  CreateGenericGroupOperation(::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle>* operations, bool releasedCachedOpOnComplete);

  /// @brief Method CreateGroupOperation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle>*>
  CreateGroupOperation(::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*>* locations);

  /// @brief Method CreateGroupOperation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle>*>
  CreateGroupOperation(::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*>* locations, bool allowFailedDependencies);

  /// @brief Method CreateOperation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>)
  inline T CreateOperation(::System::Type* actualType, int32_t typeHash, ::UnityEngine::ResourceManagement::Util::IOperationCacheKey* cacheKey,
                           ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* onDestroyAction);

  /// @brief Method Dispose, addr 0x6d5cc74, size 0x11c, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method ExecuteDeferredCallbacks, addr 0x6d5c51c, size 0x1cc, virtual false, abstract: false, final false
  inline void ExecuteDeferredCallbacks();

  /// @brief Method GetDefaultTypeForLocation, addr 0x6d59294, size 0x128, virtual false, abstract: false, final false
  inline ::System::Type* GetDefaultTypeForLocation(::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* loc);

  /// @brief Method GetOperationFromCache, addr 0x6d5aa58, size 0xb0, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation* GetOperationFromCache(::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location,
                                                                                                    ::System::Type* desiredType);

  /// @brief Method GetResourceProvider, addr 0x6d58e60, size 0x434, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider* GetResourceProvider(::System::Type* t,
                                                                                                      ::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location);

  /// @brief Method IsOperationCached, addr 0x6d5b158, size 0x7c, virtual false, abstract: false, final false
  inline bool IsOperationCached(::UnityEngine::ResourceManagement::Util::IOperationCacheKey* key);

  static inline ::UnityEngine::ResourceManagement::ResourceManager* New_ctor(::UnityEngine::ResourceManagement::Util::IAllocationStrategy* alloc);

  /// @brief Method OnInstanceOperationDestroy, addr 0x6d5abb0, size 0x168, virtual false, abstract: false, final false
  inline void OnInstanceOperationDestroy(::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation* o);

  /// @brief Method OnObjectAdded, addr 0x6d58c64, size 0x78, virtual false, abstract: false, final false
  inline void OnObjectAdded(::System::Object* obj);

  /// @brief Method OnObjectRemoved, addr 0x6d58cdc, size 0x78, virtual false, abstract: false, final false
  inline void OnObjectRemoved(::System::Object* obj);

  /// @brief Method OnOperationDestroyCached, addr 0x6d5adf8, size 0x23c, virtual false, abstract: false, final false
  inline void OnOperationDestroyCached(::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation* o);

  /// @brief Method OnOperationDestroyNonCached, addr 0x6d5ad18, size 0xe0, virtual false, abstract: false, final false
  inline void OnOperationDestroyNonCached(::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation* o);

  /// @brief Method ProvideInstance, addr 0x6d5bedc, size 0x2a0, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityW<::UnityEngine::GameObject>>
  ProvideInstance(::UnityEngine::ResourceManagement::ResourceProviders::IInstanceProvider* provider, ::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location,
                  ::UnityEngine::ResourceManagement::ResourceProviders::InstantiationParameters instantiateParameters);

  /// @brief Method ProvideResource, addr 0x6d597c4, size 0x7c0, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle ProvideResource(::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location,
                                                                                                  ::System::Type* desiredType, bool releaseDependenciesOnFailure);

  /// @brief Method ProvideResource, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject> ProvideResource(::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location);

  /// @brief Method ProvideResourceGroupCached, addr 0x6d5a16c, size 0x77c, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle>*>
  ProvideResourceGroupCached(::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*>* locations, int32_t groupHash,
                             ::System::Type* desiredType, ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle>* callback, bool releaseDependenciesOnFailure);

  /// @brief Method ProvideResources, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::System::Collections::Generic::IList_1<TObject>*>
  ProvideResources(::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*>* locations, ::System::Action_1<TObject>* callback);

  /// @brief Method ProvideResources, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::System::Collections::Generic::IList_1<TObject>*>
  ProvideResources(::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*>* locations, bool releaseDependenciesOnFailure,
                   ::System::Action_1<TObject>* callback);

  /// @brief Method ProvideScene, addr 0x6d5b994, size 0x150, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityEngine::ResourceManagement::ResourceProviders::SceneInstance>
  ProvideScene(::UnityEngine::ResourceManagement::ResourceProviders::ISceneProvider* sceneProvider, ::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location,
               ::UnityEngine::SceneManagement::LoadSceneMode loadSceneMode, bool activateOnLoad, int32_t priority);

  /// @brief Method ProvideScene, addr 0x6d5bae4, size 0x150, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityEngine::ResourceManagement::ResourceProviders::SceneInstance>
  ProvideScene(::UnityEngine::ResourceManagement::ResourceProviders::ISceneProvider* sceneProvider, ::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location,
               ::UnityEngine::SceneManagement::LoadSceneParameters loadSceneParameters, bool activateOnLoad, int32_t priority);

  /// @brief Method ProvideScene, addr 0x6d5bc34, size 0x158, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityEngine::ResourceManagement::ResourceProviders::SceneInstance>
  ProvideScene(::UnityEngine::ResourceManagement::ResourceProviders::ISceneProvider* sceneProvider, ::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location,
               ::UnityEngine::SceneManagement::LoadSceneParameters loadSceneParameters, ::UnityEngine::ResourceManagement::ResourceProviders::SceneReleaseMode releaseMode, bool activateOnLoad,
               int32_t priority);

  /// @brief Method RegisterForCallbacks, addr 0x6d58d54, size 0x10c, virtual false, abstract: false, final false
  inline void RegisterForCallbacks();

  /// @brief Method RegisterForDeferredCallback, addr 0x6d5c6e8, size 0x21c, virtual false, abstract: false, final false
  inline void RegisterForDeferredCallback(::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation* op, bool incrementRefCount);

  /// @brief Method Release, addr 0x6d5b280, size 0x8, virtual false, abstract: false, final false
  inline void Release(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle handle);

  /// @brief Method ReleaseScene, addr 0x6d5bd8c, size 0x150, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityEngine::ResourceManagement::ResourceProviders::SceneInstance>
  ReleaseScene(::UnityEngine::ResourceManagement::ResourceProviders::ISceneProvider* sceneProvider,
               ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<::UnityEngine::ResourceManagement::ResourceProviders::SceneInstance> sceneLoadHandle);

  /// @brief Method RemoveOperationFromCache, addr 0x6d5b034, size 0x88, virtual false, abstract: false, final false
  inline bool RemoveOperationFromCache(::UnityEngine::ResourceManagement::Util::IOperationCacheKey* key);

  /// @brief Method RemoveUpdateReciever, addr 0x6d585dc, size 0x148, virtual false, abstract: false, final false
  inline void RemoveUpdateReciever(::UnityEngine::ResourceManagement::IUpdateReceiver* receiver);

  /// @brief Method StartOperation, addr 0x6d5a8e8, size 0x170, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle StartOperation(::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation* operation,
                                                                                                 ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle dependency);

  /// @brief Method StartOperation, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TObject>
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<TObject>
  StartOperation(::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationBase_1<TObject>* operation, ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle dependency);

  /// @brief Method TransformInternalId, addr 0x6d58334, size 0xd4, virtual false, abstract: false, final false
  inline ::StringW TransformInternalId(::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location);

  /// @brief Method Update, addr 0x6d5c904, size 0x370, virtual false, abstract: false, final false
  inline void Update(float_t unscaledDeltaTime);

  constexpr bool const& __cordl_internal_get_CallbackHooksEnabled() const;

  constexpr bool& __cordl_internal_get_CallbackHooksEnabled();

  constexpr ::UnityEngine::Networking::CertificateHandler* const& __cordl_internal_get__CertificateHandlerInstance_k__BackingField() const;

  constexpr ::UnityEngine::Networking::CertificateHandler*& __cordl_internal_get__CertificateHandlerInstance_k__BackingField();

  constexpr ::System::Func_2<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*, ::StringW>* const& __cordl_internal_get__InternalIdTransformFunc_k__BackingField() const;

  constexpr ::System::Func_2<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*, ::StringW>*& __cordl_internal_get__InternalIdTransformFunc_k__BackingField();

  constexpr ::System::Action_1<::UnityEngine::Networking::UnityWebRequest*>* const& __cordl_internal_get__WebRequestOverride_k__BackingField() const;

  constexpr ::System::Action_1<::UnityEngine::Networking::UnityWebRequest*>*& __cordl_internal_get__WebRequestOverride_k__BackingField();

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityEngine::ResourceManagement::Util::IOperationCacheKey*, ::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* const&
  __cordl_internal_get_m_AssetOperationCache() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::UnityEngine::ResourceManagement::Util::IOperationCacheKey*, ::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>*&
  __cordl_internal_get_m_AssetOperationCache();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest>* const&
  __cordl_internal_get_m_DeferredCallbacksToRegister() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest>*& __cordl_internal_get_m_DeferredCallbacksToRegister();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* const& __cordl_internal_get_m_DeferredCompleteCallbacks() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>*& __cordl_internal_get_m_DeferredCompleteCallbacks();

  constexpr bool const& __cordl_internal_get_m_InsideExecuteDeferredCallbacksMethod() const;

  constexpr bool& __cordl_internal_get_m_InsideExecuteDeferredCallbacksMethod();

  constexpr bool const& __cordl_internal_get_m_InsideUpdateMethod() const;

  constexpr bool& __cordl_internal_get_m_InsideUpdateMethod();

  constexpr ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>* const& __cordl_internal_get_m_ProviderOperationTypeCache() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>*& __cordl_internal_get_m_ProviderOperationTypeCache();

  constexpr bool const& __cordl_internal_get_m_RegisteredForCallbacks() const;

  constexpr bool& __cordl_internal_get_m_RegisteredForCallbacks();

  constexpr ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* const& __cordl_internal_get_m_ReleaseInstanceOp() const;

  constexpr ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>*& __cordl_internal_get_m_ReleaseInstanceOp();

  constexpr ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* const& __cordl_internal_get_m_ReleaseOpCached() const;

  constexpr ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>*& __cordl_internal_get_m_ReleaseOpCached();

  constexpr ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* const& __cordl_internal_get_m_ReleaseOpNonCached() const;

  constexpr ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>*& __cordl_internal_get_m_ReleaseOpNonCached();

  constexpr ::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* const& __cordl_internal_get_m_ResourceProviders() const;

  constexpr ::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>*& __cordl_internal_get_m_ResourceProviders();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation*>* const& __cordl_internal_get_m_TrackedInstanceOperations() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation*>*& __cordl_internal_get_m_TrackedInstanceOperations();

  constexpr ::GlobalNamespace::DelegateList_1<float_t>* const& __cordl_internal_get_m_UpdateCallbacks() const;

  constexpr ::GlobalNamespace::DelegateList_1<float_t>*& __cordl_internal_get_m_UpdateCallbacks();

  constexpr ::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>* const& __cordl_internal_get_m_UpdateReceivers() const;

  constexpr ::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>*& __cordl_internal_get_m_UpdateReceivers();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>* const& __cordl_internal_get_m_UpdateReceiversToRemove() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>*& __cordl_internal_get_m_UpdateReceiversToRemove();

  constexpr bool const& __cordl_internal_get_m_UpdatingReceivers() const;

  constexpr bool& __cordl_internal_get_m_UpdatingReceivers();

  constexpr ::UnityEngine::ResourceManagement::Util::IAllocationStrategy* const& __cordl_internal_get_m_allocator() const;

  constexpr ::UnityEngine::ResourceManagement::Util::IAllocationStrategy*& __cordl_internal_get_m_allocator();

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* const& __cordl_internal_get_m_providerMap() const;

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>*& __cordl_internal_get_m_providerMap();

  constexpr void __cordl_internal_set_CallbackHooksEnabled(bool value);

  constexpr void __cordl_internal_set__CertificateHandlerInstance_k__BackingField(::UnityEngine::Networking::CertificateHandler* value);

  constexpr void __cordl_internal_set__InternalIdTransformFunc_k__BackingField(::System::Func_2<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*, ::StringW>* value);

  constexpr void __cordl_internal_set__WebRequestOverride_k__BackingField(::System::Action_1<::UnityEngine::Networking::UnityWebRequest*>* value);

  constexpr void __cordl_internal_set_m_AssetOperationCache(
      ::System::Collections::Generic::Dictionary_2<::UnityEngine::ResourceManagement::Util::IOperationCacheKey*, ::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* value);

  constexpr void __cordl_internal_set_m_DeferredCallbacksToRegister(::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest>* value);

  constexpr void __cordl_internal_set_m_DeferredCompleteCallbacks(::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* value);

  constexpr void __cordl_internal_set_m_InsideExecuteDeferredCallbacksMethod(bool value);

  constexpr void __cordl_internal_set_m_InsideUpdateMethod(bool value);

  constexpr void __cordl_internal_set_m_ProviderOperationTypeCache(::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>* value);

  constexpr void __cordl_internal_set_m_RegisteredForCallbacks(bool value);

  constexpr void __cordl_internal_set_m_ReleaseInstanceOp(::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* value);

  constexpr void __cordl_internal_set_m_ReleaseOpCached(::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* value);

  constexpr void __cordl_internal_set_m_ReleaseOpNonCached(::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* value);

  constexpr void __cordl_internal_set_m_ResourceProviders(::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* value);

  constexpr void __cordl_internal_set_m_TrackedInstanceOperations(::System::Collections::Generic::HashSet_1<::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation*>* value);

  constexpr void __cordl_internal_set_m_UpdateCallbacks(::GlobalNamespace::DelegateList_1<float_t>* value);

  constexpr void __cordl_internal_set_m_UpdateReceivers(::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>* value);

  constexpr void __cordl_internal_set_m_UpdateReceiversToRemove(::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>* value);

  constexpr void __cordl_internal_set_m_UpdatingReceivers(bool value);

  constexpr void __cordl_internal_set_m_allocator(::UnityEngine::ResourceManagement::Util::IAllocationStrategy* value);

  constexpr void __cordl_internal_set_m_providerMap(::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* value);

  /// [CompilerGenerated]
  /// @brief Method <.ctor>b__53_0, addr 0x6d5ce70, size 0x4, virtual false, abstract: false, final false
  inline void __ctor_b__53_0(::UnityEngine::ResourceManagement::IUpdateReceiver* x);

  /// @brief Method .ctor, addr 0x6d5874c, size 0x514, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::ResourceManagement::Util::IAllocationStrategy* alloc);

  static inline ::System::Action_2<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle, ::System::Exception*>* getStaticF__ExceptionHandler_k__BackingField();

  static inline int32_t getStaticF_s_GroupOperationTypeHash();

  static inline int32_t getStaticF_s_InstanceOperationTypeHash();

  /// @brief Method get_Allocator, addr 0x6d58724, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::Util::IAllocationStrategy* get_Allocator();

  /// [CompilerGenerated]
  /// @brief Method get_CertificateHandlerInstance, addr 0x6d5873c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::Networking::CertificateHandler* get_CertificateHandlerInstance();

  /// @brief Method get_DeferredCallbackCount, addr 0x6d58510, size 0x54, virtual false, abstract: false, final false
  inline int32_t get_DeferredCallbackCount();

  /// @brief Method get_DeferredCompleteCallbacksCount, addr 0x6d584c0, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_DeferredCompleteCallbacksCount();

  /// [CompilerGenerated]
  /// @brief Method get_ExceptionHandler, addr 0x6d58268, size 0x5c, virtual false, abstract: false, final false
  static inline ::System::Action_2<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle, ::System::Exception*>* get_ExceptionHandler();

  /// @brief Method get_InstanceOperationCount, addr 0x6d58470, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_InstanceOperationCount();

  /// [CompilerGenerated]
  /// @brief Method get_InternalIdTransformFunc, addr 0x6d58324, size 0x8, virtual false, abstract: false, final false
  inline ::System::Func_2<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*, ::StringW>* get_InternalIdTransformFunc();

  /// @brief Method get_OperationCacheCount, addr 0x6d58418, size 0x58, virtual false, abstract: false, final false
  inline int32_t get_OperationCacheCount();

  /// @brief Method get_ResourceProviders, addr 0x6d58734, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IList_1<::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* get_ResourceProviders();

  /// [CompilerGenerated]
  /// @brief Method get_WebRequestOverride, addr 0x6d58408, size 0x8, virtual false, abstract: false, final false
  inline ::System::Action_1<::UnityEngine::Networking::UnityWebRequest*>* get_WebRequestOverride();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  static inline void setStaticF__ExceptionHandler_k__BackingField(::System::Action_2<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle, ::System::Exception*>* value);

  static inline void setStaticF_s_GroupOperationTypeHash(int32_t value);

  static inline void setStaticF_s_InstanceOperationTypeHash(int32_t value);

  /// @brief Method set_Allocator, addr 0x6d5872c, size 0x8, virtual false, abstract: false, final false
  inline void set_Allocator(::UnityEngine::ResourceManagement::Util::IAllocationStrategy* value);

  /// [CompilerGenerated]
  /// @brief Method set_CertificateHandlerInstance, addr 0x6d58744, size 0x8, virtual false, abstract: false, final false
  inline void set_CertificateHandlerInstance(::UnityEngine::Networking::CertificateHandler* value);

  /// [CompilerGenerated]
  /// @brief Method set_ExceptionHandler, addr 0x6d582c4, size 0x60, virtual false, abstract: false, final false
  static inline void set_ExceptionHandler(::System::Action_2<::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle, ::System::Exception*>* value);

  /// [CompilerGenerated]
  /// @brief Method set_InternalIdTransformFunc, addr 0x6d5832c, size 0x8, virtual false, abstract: false, final false
  inline void set_InternalIdTransformFunc(::System::Func_2<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*, ::StringW>* value);

  /// [CompilerGenerated]
  /// @brief Method set_WebRequestOverride, addr 0x6d58410, size 0x8, virtual false, abstract: false, final false
  inline void set_WebRequestOverride(::System::Action_1<::UnityEngine::Networking::UnityWebRequest*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResourceManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResourceManager(ResourceManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResourceManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResourceManager(ResourceManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19166 };

  /// [CompilerGenerated]
  /// @brief Field <InternalIdTransformFunc>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Func_2<::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation*, ::StringW>* ____InternalIdTransformFunc_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <WebRequestOverride>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::Networking::UnityWebRequest*>* ____WebRequestOverride_k__BackingField;

  /// @brief Field CallbackHooksEnabled, offset: 0x20, size: 0x1, def value: None
  bool ___CallbackHooksEnabled;

  /// @brief Field m_ResourceProviders, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* ___m_ResourceProviders;

  /// @brief Field m_allocator, offset: 0x30, size: 0x8, def value: None
  ::UnityEngine::ResourceManagement::Util::IAllocationStrategy* ___m_allocator;

  /// @brief Field m_UpdateReceivers, offset: 0x38, size: 0x8, def value: None
  ::GlobalNamespace::ListWithEvents_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>* ___m_UpdateReceivers;

  /// @brief Field m_UpdateReceiversToRemove, offset: 0x40, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::IUpdateReceiver*>* ___m_UpdateReceiversToRemove;

  /// @brief Field m_UpdatingReceivers, offset: 0x48, size: 0x1, def value: None
  bool ___m_UpdatingReceivers;

  /// @brief Field m_InsideUpdateMethod, offset: 0x49, size: 0x1, def value: None
  bool ___m_InsideUpdateMethod;

  /// @brief Field m_providerMap, offset: 0x50, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*>* ___m_providerMap;

  /// @brief Field m_AssetOperationCache, offset: 0x58, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::UnityEngine::ResourceManagement::Util::IOperationCacheKey*, ::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>*
      ___m_AssetOperationCache;

  /// @brief Field m_TrackedInstanceOperations, offset: 0x60, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityEngine::ResourceManagement::ResourceManager_InstanceOperation*>* ___m_TrackedInstanceOperations;

  /// @brief Field m_UpdateCallbacks, offset: 0x68, size: 0x8, def value: None
  ::GlobalNamespace::DelegateList_1<float_t>* ___m_UpdateCallbacks;

  /// @brief Field m_DeferredCompleteCallbacks, offset: 0x70, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* ___m_DeferredCompleteCallbacks;

  /// @brief Field m_InsideExecuteDeferredCallbacksMethod, offset: 0x78, size: 0x1, def value: None
  bool ___m_InsideExecuteDeferredCallbacksMethod;

  /// @brief Field m_DeferredCallbacksToRegister, offset: 0x80, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::ResourceManagement::ResourceManager_DeferredCallbackRegisterRequest>* ___m_DeferredCallbacksToRegister;

  /// @brief Field m_ReleaseOpNonCached, offset: 0x88, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* ___m_ReleaseOpNonCached;

  /// @brief Field m_ReleaseOpCached, offset: 0x90, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* ___m_ReleaseOpCached;

  /// @brief Field m_ReleaseInstanceOp, offset: 0x98, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::ResourceManagement::AsyncOperations::IAsyncOperation*>* ___m_ReleaseInstanceOp;

  /// [CompilerGenerated]
  /// @brief Field <CertificateHandlerInstance>k__BackingField, offset: 0xa0, size: 0x8, def value: None
  ::UnityEngine::Networking::CertificateHandler* ____CertificateHandlerInstance_k__BackingField;

  /// @brief Field m_RegisteredForCallbacks, offset: 0xa8, size: 0x1, def value: None
  bool ___m_RegisteredForCallbacks;

  /// @brief Field m_ProviderOperationTypeCache, offset: 0xb0, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::System::Type*, ::System::Type*>* ___m_ProviderOperationTypeCache;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ____InternalIdTransformFunc_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ____WebRequestOverride_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___CallbackHooksEnabled) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_ResourceProviders) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_allocator) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_UpdateReceivers) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_UpdateReceiversToRemove) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_UpdatingReceivers) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_InsideUpdateMethod) == 0x49, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_providerMap) == 0x50, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_AssetOperationCache) == 0x58, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_TrackedInstanceOperations) == 0x60, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_UpdateCallbacks) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_DeferredCompleteCallbacks) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_InsideExecuteDeferredCallbacksMethod) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_DeferredCallbacksToRegister) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_ReleaseOpNonCached) == 0x88, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_ReleaseOpCached) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_ReleaseInstanceOp) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ____CertificateHandlerInstance_k__BackingField) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_RegisteredForCallbacks) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceManager, ___m_ProviderOperationTypeCache) == 0xb0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceManager) == 0xb8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement
