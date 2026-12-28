#pragma once
// IWYU pragma private; include "UnityEngine/ResourceManagement/ResourceProviders/ResourceProviderBase.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/ResourceManagement/AsyncOperations/zzzz__AsyncOperationBase_1_def.hpp"
#include "UnityEngine/ResourceManagement/ResourceProviders/zzzz__ProviderBehaviourFlags_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ResourceProviderBase)
namespace System {
template <typename TResult> class Func_1;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace UnityEngine::ResourceManagement::AsyncOperations {
template <typename TObject> struct AsyncOperationHandle_1;
}
namespace UnityEngine::ResourceManagement::ResourceLocations {
class IResourceLocation;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class IResourceProvider;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
struct ProvideHandle;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
struct ProviderBehaviourFlags;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class ResourceProviderBase_BaseInitAsyncOp;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class ResourceProviderBase___c__DisplayClass10_0;
}
namespace UnityEngine::ResourceManagement::Util {
class IInitializableObject;
}
namespace UnityEngine::ResourceManagement {
class ResourceManager;
}
// Forward declare root types
namespace UnityEngine::ResourceManagement::ResourceProviders {
class ResourceProviderBase;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class ResourceProviderBase_BaseInitAsyncOp;
}
namespace UnityEngine::ResourceManagement::ResourceProviders {
class ResourceProviderBase___c__DisplayClass10_0;
}
// Write type traits
MARK_REF_T(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase*);
MARK_REF_T(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase_BaseInitAsyncOp*);
MARK_REF_T(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase___c__DisplayClass10_0*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase*, "UnityEngine.ResourceManagement.ResourceProviders", "ResourceProviderBase");
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase_BaseInitAsyncOp*, "UnityEngine.ResourceManagement.ResourceProviders",
                    "ResourceProviderBase/BaseInitAsyncOp");
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase___c__DisplayClass10_0*, "UnityEngine.ResourceManagement.ResourceProviders",
                    "ResourceProviderBase/<>c__DisplayClass10_0");
// Dependencies UnityEngine.ResourceManagement.AsyncOperations.AsyncOperationBase`1<TObject>
namespace UnityEngine::ResourceManagement::ResourceProviders {
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.ResourceProviders.ResourceProviderBase/BaseInitAsyncOp
class CORDL_TYPE ResourceProviderBase_BaseInitAsyncOp : public ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationBase_1<bool> {
public:
  // Declarations
  /// @brief Field m_CallBack, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CallBack, put = __cordl_internal_set_m_CallBack)) ::System::Func_1<bool>* m_CallBack;

  /// @brief Method Execute, addr 0x6d6d630, size 0xa0, virtual true, abstract: false, final false
  inline void Execute();

  /// @brief Method Init, addr 0x6d6d59c, size 0x8, virtual false, abstract: false, final false
  inline void Init(::System::Func_1<bool>* callback);

  /// @brief Method InvokeWaitForCompletion, addr 0x6d6d5a4, size 0x8c, virtual true, abstract: false, final false
  inline bool InvokeWaitForCompletion();

  static inline ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase_BaseInitAsyncOp* New_ctor();

  constexpr ::System::Func_1<bool>* const& __cordl_internal_get_m_CallBack() const;

  constexpr ::System::Func_1<bool>*& __cordl_internal_get_m_CallBack();

  constexpr void __cordl_internal_set_m_CallBack(::System::Func_1<bool>* value);

  /// @brief Method .ctor, addr 0x6d6d548, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceProviderBase_BaseInitAsyncOp();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResourceProviderBase_BaseInitAsyncOp", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResourceProviderBase_BaseInitAsyncOp(ResourceProviderBase_BaseInitAsyncOp&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResourceProviderBase_BaseInitAsyncOp", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResourceProviderBase_BaseInitAsyncOp(ResourceProviderBase_BaseInitAsyncOp const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19246 };

  /// @brief Field m_CallBack, offset: 0x98, size: 0x8, def value: None
  ::System::Func_1<bool>* ___m_CallBack;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase_BaseInitAsyncOp, ___m_CallBack) == 0x98, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase_BaseInitAsyncOp) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::ResourceProviders
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::ResourceManagement::ResourceProviders {
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.ResourceProviders.ResourceProviderBase/<>c__DisplayClass10_0
class CORDL_TYPE ResourceProviderBase___c__DisplayClass10_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>4__this, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get___4__this, put = __cordl_internal_set___4__this)) ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase* __4__this;

  /// @brief Field data, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_data, put = __cordl_internal_set_data)) ::StringW data;

  /// @brief Field id, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_id, put = __cordl_internal_set_id)) ::StringW id;

  static inline ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase___c__DisplayClass10_0* New_ctor();

  /// @brief Method <InitializeAsync>b__0, addr 0x6d6d6d0, size 0x28, virtual false, abstract: false, final false
  inline bool _InitializeAsync_b__0();

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase* const& __cordl_internal_get___4__this() const;

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase*& __cordl_internal_get___4__this();

  constexpr ::StringW const& __cordl_internal_get_data() const;

  constexpr ::StringW& __cordl_internal_get_data();

  constexpr ::StringW const& __cordl_internal_get_id() const;

  constexpr ::StringW& __cordl_internal_get_id();

  constexpr void __cordl_internal_set___4__this(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase* value);

  constexpr void __cordl_internal_set_data(::StringW value);

  constexpr void __cordl_internal_set_id(::StringW value);

  /// @brief Method .ctor, addr 0x6d6d544, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceProviderBase___c__DisplayClass10_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResourceProviderBase___c__DisplayClass10_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResourceProviderBase___c__DisplayClass10_0(ResourceProviderBase___c__DisplayClass10_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResourceProviderBase___c__DisplayClass10_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResourceProviderBase___c__DisplayClass10_0(ResourceProviderBase___c__DisplayClass10_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19247 };

  /// @brief Field <>4__this, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase* _____4__this;

  /// @brief Field id, offset: 0x18, size: 0x8, def value: None
  ::StringW ___id;

  /// @brief Field data, offset: 0x20, size: 0x8, def value: None
  ::StringW ___data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase___c__DisplayClass10_0, _____4__this) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase___c__DisplayClass10_0, ___id) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase___c__DisplayClass10_0, ___data) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase___c__DisplayClass10_0) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::ResourceProviders
// Dependencies System.Object, UnityEngine.ResourceManagement.ResourceProviders.ProviderBehaviourFlags
namespace UnityEngine::ResourceManagement::ResourceProviders {
// Is value type: false
// CS Name: UnityEngine.ResourceManagement.ResourceProviders.ResourceProviderBase
class CORDL_TYPE ResourceProviderBase : public ::System::Object {
public:
  // Declarations
  using BaseInitAsyncOp = ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase_BaseInitAsyncOp;

  using __c__DisplayClass10_0 = ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase___c__DisplayClass10_0;

  __declspec(property(get = get_ProviderId)) ::StringW ProviderId;

  __declspec(property(get = UnityEngine_ResourceManagement_ResourceProviders_IResourceProvider_get_BehaviourFlags)) ::UnityEngine::ResourceManagement::ResourceProviders::ProviderBehaviourFlags
      UnityEngine_ResourceManagement_ResourceProviders_IResourceProvider_BehaviourFlags;

  /// @brief Field m_BehaviourFlags, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_m_BehaviourFlags,
                      put = __cordl_internal_set_m_BehaviourFlags)) ::UnityEngine::ResourceManagement::ResourceProviders::ProviderBehaviourFlags m_BehaviourFlags;

  /// @brief Field m_ProviderId, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ProviderId, put = __cordl_internal_set_m_ProviderId)) ::StringW m_ProviderId;

  /// @brief Convert operator to "::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider"
  constexpr operator ::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider*() noexcept;

  /// @brief Convert operator to "::UnityEngine::ResourceManagement::Util::IInitializableObject"
  constexpr operator ::UnityEngine::ResourceManagement::Util::IInitializableObject*() noexcept;

  /// @brief Method CanProvide, addr 0x6d6d340, size 0x40, virtual true, abstract: false, final false
  inline bool CanProvide(::System::Type* t, ::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location);

  /// @brief Method GetDefaultType, addr 0x6d6d390, size 0x30, virtual true, abstract: false, final false
  inline ::System::Type* GetDefaultType(::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location);

  /// @brief Method Initialize, addr 0x6d6d320, size 0x20, virtual true, abstract: false, final false
  inline bool Initialize(::StringW id, ::StringW data);

  /// @brief Method InitializeAsync, addr 0x6d6d3c0, size 0x184, virtual true, abstract: false, final false
  inline ::UnityEngine::ResourceManagement::AsyncOperations::AsyncOperationHandle_1<bool> InitializeAsync(::UnityEngine::ResourceManagement::ResourceManager* rm, ::StringW id, ::StringW data);

  static inline ::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase* New_ctor();

  /// @brief Method Provide, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Provide(::UnityEngine::ResourceManagement::ResourceProviders::ProvideHandle provideHandle);

  /// @brief Method Release, addr 0x6d6d38c, size 0x4, virtual true, abstract: false, final false
  inline void Release(::UnityEngine::ResourceManagement::ResourceLocations::IResourceLocation* location, ::System::Object* obj);

  /// @brief Method ToString, addr 0x6d6d380, size 0xc, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method UnityEngine.ResourceManagement.ResourceProviders.IResourceProvider.get_BehaviourFlags, addr 0x6d6d594, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::ResourceManagement::ResourceProviders::ProviderBehaviourFlags UnityEngine_ResourceManagement_ResourceProviders_IResourceProvider_get_BehaviourFlags();

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::ProviderBehaviourFlags const& __cordl_internal_get_m_BehaviourFlags() const;

  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::ProviderBehaviourFlags& __cordl_internal_get_m_BehaviourFlags();

  constexpr ::StringW const& __cordl_internal_get_m_ProviderId() const;

  constexpr ::StringW& __cordl_internal_get_m_ProviderId();

  constexpr void __cordl_internal_set_m_BehaviourFlags(::UnityEngine::ResourceManagement::ResourceProviders::ProviderBehaviourFlags value);

  constexpr void __cordl_internal_set_m_ProviderId(::StringW value);

  /// @brief Method .ctor, addr 0x6d69960, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_ProviderId, addr 0x6d6d2d8, size 0x48, virtual true, abstract: false, final false
  inline ::StringW get_ProviderId();

  /// @brief Convert to "::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider"
  constexpr ::UnityEngine::ResourceManagement::ResourceProviders::IResourceProvider* i___UnityEngine__ResourceManagement__ResourceProviders__IResourceProvider() noexcept;

  /// @brief Convert to "::UnityEngine::ResourceManagement::Util::IInitializableObject"
  constexpr ::UnityEngine::ResourceManagement::Util::IInitializableObject* i___UnityEngine__ResourceManagement__Util__IInitializableObject() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ResourceProviderBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ResourceProviderBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ResourceProviderBase(ResourceProviderBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ResourceProviderBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ResourceProviderBase(ResourceProviderBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19248 };

  /// @brief Field m_ProviderId, offset: 0x10, size: 0x8, def value: None
  ::StringW ___m_ProviderId;

  /// @brief Field m_BehaviourFlags, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::ResourceManagement::ResourceProviders::ProviderBehaviourFlags ___m_BehaviourFlags;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase, ___m_ProviderId) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase, ___m_BehaviourFlags) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::ResourceProviders::ResourceProviderBase) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::ResourceProviders
