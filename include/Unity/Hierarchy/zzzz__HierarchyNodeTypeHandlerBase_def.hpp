#pragma once
// IWYU pragma private; include "Unity/Hierarchy/HierarchyNodeTypeHandlerBase.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(HierarchyNodeTypeHandlerBase)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System {
class IDisposable;
}
namespace System {
struct IntPtr;
}
namespace System {
class Type;
}
namespace Unity::Hierarchy {
class HierarchyCommandList;
}
namespace Unity::Hierarchy {
struct HierarchyNodeFlags;
}
namespace Unity::Hierarchy {
class HierarchyNodeTypeHandlerBase_BindingsMarshaller;
}
namespace Unity::Hierarchy {
struct HierarchyNodeTypeHandlerBase_ConstructorScope;
}
namespace Unity::Hierarchy {
struct HierarchyNode;
}
namespace Unity::Hierarchy {
class HierarchySearchQueryDescriptor;
}
namespace Unity::Hierarchy {
class HierarchyViewModel;
}
namespace Unity::Hierarchy {
class Hierarchy;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
// Forward declare root types
namespace Unity::Hierarchy {
class HierarchyNodeTypeHandlerBase;
}
namespace Unity::Hierarchy {
class HierarchyNodeTypeHandlerBase_BindingsMarshaller;
}
namespace Unity::Hierarchy {
struct HierarchyNodeTypeHandlerBase_ConstructorScope;
}
// Write type traits
MARK_REF_T(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase*);
MARK_REF_T(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase_BindingsMarshaller*);
MARK_VAL_T(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase_ConstructorScope);
DEFINE_IL2CPP_CLASS(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase*, "Unity.Hierarchy", "HierarchyNodeTypeHandlerBase");
DEFINE_IL2CPP_CLASS(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase_BindingsMarshaller*, "Unity.Hierarchy", "HierarchyNodeTypeHandlerBase/BindingsMarshaller");
DEFINE_IL2CPP_CLASS(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase_ConstructorScope, "Unity.Hierarchy", "HierarchyNodeTypeHandlerBase/ConstructorScope");
// Dependencies System.Object
namespace Unity::Hierarchy {
// Is value type: false
// CS Name: Unity.Hierarchy.HierarchyNodeTypeHandlerBase/BindingsMarshaller
class CORDL_TYPE HierarchyNodeTypeHandlerBase_BindingsMarshaller : public ::System::Object {
public:
  // Declarations
  /// @brief Method ConvertToUnmanaged, addr 0x6fba724, size 0x14, virtual false, abstract: false, final false
  static inline ::System::IntPtr ConvertToUnmanaged(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase* handler);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HierarchyNodeTypeHandlerBase_BindingsMarshaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HierarchyNodeTypeHandlerBase_BindingsMarshaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HierarchyNodeTypeHandlerBase_BindingsMarshaller(HierarchyNodeTypeHandlerBase_BindingsMarshaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HierarchyNodeTypeHandlerBase_BindingsMarshaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HierarchyNodeTypeHandlerBase_BindingsMarshaller(HierarchyNodeTypeHandlerBase_BindingsMarshaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22598 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase_BindingsMarshaller) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Hierarchy
// Dependencies System.IntPtr
namespace Unity::Hierarchy {
// Is value type: true
// CS Name: Unity.Hierarchy.HierarchyNodeTypeHandlerBase/ConstructorScope
#pragma pack(push, 0)
struct CORDL_TYPE HierarchyNodeTypeHandlerBase_ConstructorScope {
public:
  // Declarations
  /// @brief Field m_CommandList, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_CommandList, put = setStaticF_m_CommandList)) ::Unity::Hierarchy::HierarchyCommandList* m_CommandList;

  /// @brief Field m_Hierarchy, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_Hierarchy, put = setStaticF_m_Hierarchy)) ::Unity::Hierarchy::Hierarchy* m_Hierarchy;

  /// @brief Field m_Ptr, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_Ptr, put = setStaticF_m_Ptr)) ::System::IntPtr m_Ptr;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*();

  /// @brief Method Dispose, addr 0x6fba8b4, size 0x134, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method .ctor, addr 0x6fb977c, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr nativePtr, ::Unity::Hierarchy::Hierarchy* hierarchy, ::Unity::Hierarchy::HierarchyCommandList* cmdList);

  static inline ::Unity::Hierarchy::HierarchyCommandList* getStaticF_m_CommandList();

  static inline ::Unity::Hierarchy::Hierarchy* getStaticF_m_Hierarchy();

  static inline ::System::IntPtr getStaticF_m_Ptr();

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable();

  static inline void setStaticF_m_CommandList(::Unity::Hierarchy::HierarchyCommandList* value);

  static inline void setStaticF_m_Hierarchy(::Unity::Hierarchy::Hierarchy* value);

  static inline void setStaticF_m_Ptr(::System::IntPtr value);

  /// @brief Method set_CommandList, addr 0x6fba830, size 0x84, virtual false, abstract: false, final false
  static inline void set_CommandList(::Unity::Hierarchy::HierarchyCommandList* value);

  /// @brief Method set_Hierarchy, addr 0x6fba7ac, size 0x84, virtual false, abstract: false, final false
  static inline void set_Hierarchy(::Unity::Hierarchy::Hierarchy* value);

  /// @brief Method set_Ptr, addr 0x6fba738, size 0x74, virtual false, abstract: false, final false
  static inline void set_Ptr(::System::IntPtr value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr HierarchyNodeTypeHandlerBase_ConstructorScope();

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22599 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
#pragma pack(pop)
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase_ConstructorScope) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Hierarchy
// [NativeHeader("Modules/HierarchyCore/Public/HierarchyNodeTypeHandlerBase.h")]
// [RequiredByNativeCode]
// [NativeHeader("Modules/HierarchyCore/HierarchyNodeTypeHandlerBaseBindings.h")]
// Dependencies System.IntPtr, System.Object
namespace Unity::Hierarchy {
// Is value type: false
// CS Name: Unity.Hierarchy.HierarchyNodeTypeHandlerBase
class CORDL_TYPE HierarchyNodeTypeHandlerBase : public ::System::Object {
public:
  // Declarations
  using BindingsMarshaller = ::Unity::Hierarchy::HierarchyNodeTypeHandlerBase_BindingsMarshaller;

  using ConstructorScope = ::Unity::Hierarchy::HierarchyNodeTypeHandlerBase_ConstructorScope;

  /// @brief Field m_CommandList, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CommandList, put = __cordl_internal_set_m_CommandList)) ::Unity::Hierarchy::HierarchyCommandList* m_CommandList;

  /// @brief Field m_Hierarchy, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Hierarchy, put = __cordl_internal_set_m_Hierarchy)) ::Unity::Hierarchy::Hierarchy* m_Hierarchy;

  /// @brief Field m_Ptr, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Ptr, put = __cordl_internal_set_m_Ptr)) ::System::IntPtr m_Ptr;

  /// @brief Field s_NodeTypes, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_NodeTypes, put = setStaticF_s_NodeTypes)) ::System::Collections::Generic::Dictionary_2<::System::Type*, int32_t>* s_NodeTypes;

  /// [FreeFunction("HierarchyNodeTypeHandlerBaseBindings::ChangesPending", HasExplicitThis = true, IsThreadSafe = true)]
  /// [Obsolete("ChangesPending is obsolete, it is replaced by adding commands into the hierarchy node type handler\'s CommandList.", false)]
  /// @brief Method ChangesPending, addr 0x6fba4b0, size 0x94, virtual true, abstract: false, final false
  inline bool ChangesPending();

  /// @brief Method ChangesPending_Injected, addr 0x6fba544, size 0x3c, virtual false, abstract: false, final false
  static inline bool ChangesPending_Injected(::System::IntPtr _unity_self);

  /// [RequiredByNativeCode]
  /// @brief Method CreateNodeTypeHandlerFromType, addr 0x6fb94d4, size 0x2a8, virtual false, abstract: false, final false
  static inline ::System::IntPtr CreateNodeTypeHandlerFromType(::System::IntPtr nativePtr, ::System::Type* handlerType, ::System::IntPtr hierarchyPtr, ::System::IntPtr cmdListPtr);

  /// @brief Method Dispose, addr 0x6fb9098, size 0x4, virtual true, abstract: false, final false
  inline void Dispose(bool disposing);

  /// [VisibleToOtherModules(new[] { "UnityEngine.HierarchyModule" })]
  /// @brief Method FromIntPtr, addr 0x6fb9424, size 0xa4, virtual false, abstract: false, final false
  static inline ::Unity::Hierarchy::HierarchyNodeTypeHandlerBase* FromIntPtr(::System::IntPtr handlePtr);

  /// [NativeMethod(IsThreadSafe = true, ThrowsException = true)]
  /// @brief Method GetDefaultNodeFlags, addr 0x6fb9310, size 0xac, virtual true, abstract: false, final false
  inline ::Unity::Hierarchy::HierarchyNodeFlags GetDefaultNodeFlags(/* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNode const> node, ::Unity::Hierarchy::HierarchyNodeFlags defaultFlags);

  /// @brief Method GetDefaultNodeFlags_Injected, addr 0x6fb93bc, size 0x54, virtual false, abstract: false, final false
  static inline ::Unity::Hierarchy::HierarchyNodeFlags GetDefaultNodeFlags_Injected(::System::IntPtr _unity_self, /* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNode const> node,
                                                                                    ::Unity::Hierarchy::HierarchyNodeFlags defaultFlags);

  /// [NativeMethod(IsThreadSafe = true, ThrowsException = true)]
  /// @brief Method GetNodeHashCode, addr 0x6fb9228, size 0xa4, virtual true, abstract: false, final false
  inline int32_t GetNodeHashCode(/* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNode const> node);

  /// @brief Method GetNodeHashCode_Injected, addr 0x6fb92cc, size 0x44, virtual false, abstract: false, final false
  static inline int32_t GetNodeHashCode_Injected(::System::IntPtr _unity_self, /* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNode const> node);

  /// [NativeMethod(IsThreadSafe = true)]
  /// @brief Method GetNodeTypeName, addr 0x6fb909c, size 0x148, virtual true, abstract: false, final false
  inline ::StringW GetNodeTypeName();

  /// @brief Method GetNodeTypeName_Injected, addr 0x6fb91e4, size 0x44, virtual false, abstract: false, final false
  static inline void GetNodeTypeName_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> ret);

  /// @brief Method Initialize, addr 0x6fb9094, size 0x4, virtual true, abstract: false, final false
  inline void Initialize();

  /// [Obsolete("IntegrateChanges is obsolete, it is replaced by adding commands into the hierarchy node type handler\'s CommandList.", false)]
  /// [FreeFunction("HierarchyNodeTypeHandlerBaseBindings::IntegrateChanges", HasExplicitThis = true, IsThreadSafe = true)]
  /// @brief Method IntegrateChanges, addr 0x6fba580, size 0xac, virtual true, abstract: false, final false
  inline bool IntegrateChanges(::Unity::Hierarchy::HierarchyCommandList* cmdList);

  /// @brief Method IntegrateChanges_Injected, addr 0x6fba62c, size 0x44, virtual false, abstract: false, final false
  static inline bool IntegrateChanges_Injected(::System::IntPtr _unity_self, ::System::IntPtr cmdList);

  /// @brief Method Internal_SearchBegin, addr 0x6fb94c8, size 0xc, virtual false, abstract: false, final false
  inline void Internal_SearchBegin(::Unity::Hierarchy::HierarchySearchQueryDescriptor* query);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeChangesPending, addr 0x6fb9f10, size 0xe4, virtual false, abstract: false, final false
  static inline bool InvokeChangesPending(::System::IntPtr handlePtr);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeDispose, addr 0x6fb9b2c, size 0x124, virtual false, abstract: false, final false
  static inline void InvokeDispose(::System::IntPtr handlePtr);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeGetDefaultNodeFlags, addr 0x6fb9e18, size 0xf8, virtual false, abstract: false, final false
  static inline ::Unity::Hierarchy::HierarchyNodeFlags InvokeGetDefaultNodeFlags(::System::IntPtr handlePtr, /* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNode const> node,
                                                                                 ::Unity::Hierarchy::HierarchyNodeFlags defaultFlags);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeGetNodeHashCode, addr 0x6fb9d30, size 0xe8, virtual false, abstract: false, final false
  static inline int32_t InvokeGetNodeHashCode(::System::IntPtr handlePtr, /* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNode const> node);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeGetNodeTypeName, addr 0x6fb9c50, size 0xe0, virtual false, abstract: false, final false
  static inline ::StringW InvokeGetNodeTypeName(::System::IntPtr handlePtr);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeInitialize, addr 0x6fb9a4c, size 0xe0, virtual false, abstract: false, final false
  static inline void InvokeInitialize(::System::IntPtr handlePtr);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeIntegrateChanges, addr 0x6fb9ff4, size 0x17c, virtual false, abstract: false, final false
  static inline bool InvokeIntegrateChanges(::System::IntPtr handlePtr, ::System::IntPtr cmdListPtr);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeSearchEnd, addr 0x6fba258, size 0xe0, virtual false, abstract: false, final false
  static inline void InvokeSearchEnd(::System::IntPtr handlePtr);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeSearchMatch, addr 0x6fba170, size 0xe8, virtual false, abstract: false, final false
  static inline bool InvokeSearchMatch(::System::IntPtr handlePtr, /* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNode const> node);

  /// [RequiredByNativeCode]
  /// @brief Method InvokeViewModelPostUpdate, addr 0x6fba338, size 0x178, virtual false, abstract: false, final false
  static inline void InvokeViewModelPostUpdate(::System::IntPtr handlePtr, ::System::IntPtr viewModelPtr);

  /// @brief Method SearchBegin, addr 0x6fb9410, size 0x4, virtual true, abstract: false, final false
  inline void SearchBegin(::Unity::Hierarchy::HierarchySearchQueryDescriptor* query);

  /// @brief Method SearchEnd, addr 0x6fb941c, size 0x4, virtual true, abstract: false, final false
  inline void SearchEnd();

  /// @brief Method SearchMatch, addr 0x6fb9414, size 0x8, virtual true, abstract: false, final false
  inline bool SearchMatch(/* [IsReadOnly] */ ::by_ref<::Unity::Hierarchy::HierarchyNode const> node);

  /// [RequiredByNativeCode]
  /// @brief Method TryGetStaticNodeType, addr 0x6fb98c4, size 0x188, virtual false, abstract: false, final false
  static inline bool TryGetStaticNodeType(::System::Type* handlerType, ::by_ref<int32_t> nodeType);

  /// @brief Method ViewModelPostUpdate, addr 0x6fb9420, size 0x4, virtual true, abstract: false, final false
  inline void ViewModelPostUpdate(::Unity::Hierarchy::HierarchyViewModel* viewModel);

  constexpr ::Unity::Hierarchy::HierarchyCommandList* const& __cordl_internal_get_m_CommandList() const;

  constexpr ::Unity::Hierarchy::HierarchyCommandList*& __cordl_internal_get_m_CommandList();

  constexpr ::Unity::Hierarchy::Hierarchy* const& __cordl_internal_get_m_Hierarchy() const;

  constexpr ::Unity::Hierarchy::Hierarchy*& __cordl_internal_get_m_Hierarchy();

  constexpr ::System::IntPtr const& __cordl_internal_get_m_Ptr() const;

  constexpr ::System::IntPtr& __cordl_internal_get_m_Ptr();

  constexpr void __cordl_internal_set_m_CommandList(::Unity::Hierarchy::HierarchyCommandList* value);

  constexpr void __cordl_internal_set_m_Hierarchy(::Unity::Hierarchy::Hierarchy* value);

  constexpr void __cordl_internal_set_m_Ptr(::System::IntPtr value);

  static inline ::System::Collections::Generic::Dictionary_2<::System::Type*, int32_t>* getStaticF_s_NodeTypes();

  static inline void setStaticF_s_NodeTypes(::System::Collections::Generic::Dictionary_2<::System::Type*, int32_t>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HierarchyNodeTypeHandlerBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HierarchyNodeTypeHandlerBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HierarchyNodeTypeHandlerBase(HierarchyNodeTypeHandlerBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HierarchyNodeTypeHandlerBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HierarchyNodeTypeHandlerBase(HierarchyNodeTypeHandlerBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22600 };

  /// @brief Field m_Ptr, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ___m_Ptr;

  /// @brief Field m_Hierarchy, offset: 0x18, size: 0x8, def value: None
  ::Unity::Hierarchy::Hierarchy* ___m_Hierarchy;

  /// @brief Field m_CommandList, offset: 0x20, size: 0x8, def value: None
  ::Unity::Hierarchy::HierarchyCommandList* ___m_CommandList;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase, ___m_Ptr) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase, ___m_Hierarchy) == 0x18, "Offset mismatch!");

static_assert(offsetof(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase, ___m_CommandList) == 0x20, "Offset mismatch!");

static_assert(sizeof(::Unity::Hierarchy::HierarchyNodeTypeHandlerBase) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Hierarchy
