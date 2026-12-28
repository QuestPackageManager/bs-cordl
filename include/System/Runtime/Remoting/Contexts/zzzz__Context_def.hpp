#pragma once
// IWYU pragma private; include "System/Runtime/Remoting/Contexts/Context.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "System/zzzz__UIntPtr_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Context)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Runtime::Remoting::Activation {
class IConstructionCallMessage;
}
namespace System::Runtime::Remoting::Contexts {
class ContextCallbackObject;
}
namespace System::Runtime::Remoting::Contexts {
class CrossContextDelegate;
}
namespace System::Runtime::Remoting::Contexts {
class DynamicPropertyCollection;
}
namespace System::Runtime::Remoting::Contexts {
class IContextProperty;
}
namespace System::Runtime::Remoting::Contexts {
class IDynamicProperty;
}
namespace System::Runtime::Remoting::Messaging {
class IMessageSink;
}
namespace System::Runtime::Remoting::Messaging {
class IMessage;
}
namespace System {
class ContextBoundObject;
}
namespace System {
class LocalDataStoreHolder;
}
namespace System {
class LocalDataStoreMgr;
}
namespace System {
class LocalDataStoreSlot;
}
namespace System {
class LocalDataStore;
}
namespace System {
class MarshalByRefObject;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Runtime::Remoting::Contexts {
class Context;
}
// Write type traits
MARK_REF_T(::System::Runtime::Remoting::Contexts::Context*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Remoting::Contexts::Context*, "System.Runtime.Remoting.Contexts", "Context");
// [ComVisible(true)]
// Dependencies System.Object, System.UIntPtr
namespace System::Runtime::Remoting::Contexts {
// Is value type: false
// CS Name: System.Runtime.Remoting.Contexts.Context
class CORDL_TYPE Context : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_ContextID)) int32_t ContextID;

  __declspec(property(get = get_ContextProperties)) ::ArrayW<::System::Runtime::Remoting::Contexts::IContextProperty*> ContextProperties;

  __declspec(property(get = get_HasDynamicSinks)) bool HasDynamicSinks;

  __declspec(property(get = get_HasExitSinks)) bool HasExitSinks;

  __declspec(property(get = get_IsDefaultContext)) bool IsDefaultContext;

  __declspec(property(get = get_MyLocalStore)) ::System::LocalDataStore* MyLocalStore;

  __declspec(property(get = get_NeedsContextSink)) bool NeedsContextSink;

  /// @brief Field _localDataStore, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__localDataStore, put = __cordl_internal_set__localDataStore)) ::System::LocalDataStoreHolder* _localDataStore;

  /// @brief Field _localDataStoreMgr, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__localDataStoreMgr, put = setStaticF__localDataStoreMgr)) ::System::LocalDataStoreMgr* _localDataStoreMgr;

  /// @brief Field callback_object, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_callback_object, put = __cordl_internal_set_callback_object)) ::System::Runtime::Remoting::Contexts::ContextCallbackObject* callback_object;

  /// @brief Field client_context_sink_chain, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_client_context_sink_chain,
                      put = __cordl_internal_set_client_context_sink_chain)) ::System::Runtime::Remoting::Messaging::IMessageSink* client_context_sink_chain;

  /// @brief Field context_dynamic_properties, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get_context_dynamic_properties,
                      put = __cordl_internal_set_context_dynamic_properties)) ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* context_dynamic_properties;

  /// @brief Field context_id, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_context_id, put = __cordl_internal_set_context_id)) int32_t context_id;

  /// @brief Field context_properties, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_context_properties,
                      put = __cordl_internal_set_context_properties)) ::System::Collections::Generic::List_1<::System::Runtime::Remoting::Contexts::IContextProperty*>* context_properties;

  /// @brief Field data, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_data, put = __cordl_internal_set_data)) ::System::UIntPtr data;

  /// @brief Field default_server_context_sink, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_default_server_context_sink, put = setStaticF_default_server_context_sink)) ::System::Runtime::Remoting::Messaging::IMessageSink* default_server_context_sink;

  /// @brief Field domain_id, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_domain_id, put = __cordl_internal_set_domain_id)) int32_t domain_id;

  /// @brief Field global_count, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_global_count, put = setStaticF_global_count)) int32_t global_count;

  /// @brief Field global_dynamic_properties, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_global_dynamic_properties,
                      put = setStaticF_global_dynamic_properties)) ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* global_dynamic_properties;

  /// @brief Field local_slots, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_local_slots, put = setStaticF_local_slots)) ::ArrayW<::System::Object*> local_slots;

  /// @brief Field server_context_sink_chain, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_server_context_sink_chain,
                      put = __cordl_internal_set_server_context_sink_chain)) ::System::Runtime::Remoting::Messaging::IMessageSink* server_context_sink_chain;

  /// @brief Field static_data, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_static_data, put = __cordl_internal_set_static_data)) ::System::UIntPtr static_data;

  /// @brief Method AllocateDataSlot, addr 0x5f74130, size 0x68, virtual false, abstract: false, final false
  static inline ::System::LocalDataStoreSlot* AllocateDataSlot();

  /// @brief Method AllocateNamedDataSlot, addr 0x5f74198, size 0x70, virtual false, abstract: false, final false
  static inline ::System::LocalDataStoreSlot* AllocateNamedDataSlot(::StringW name);

  /// @brief Method CreateEnvoySink, addr 0x5f6a750, size 0x1c8, virtual false, abstract: false, final false
  inline ::System::Runtime::Remoting::Messaging::IMessageSink* CreateEnvoySink(::System::MarshalByRefObject* serverObject);

  /// @brief Method CreateNewContext, addr 0x5f73ddc, size 0xa4, virtual false, abstract: false, final false
  static inline ::System::Runtime::Remoting::Contexts::Context* CreateNewContext(::System::Runtime::Remoting::Activation::IConstructionCallMessage* msg);

  /// @brief Method CreateServerObjectSinkChain, addr 0x5f6ad90, size 0x1bc, virtual false, abstract: false, final false
  inline ::System::Runtime::Remoting::Messaging::IMessageSink* CreateServerObjectSinkChain(::System::MarshalByRefObject* obj, bool forceInternalExecute);

  /// @brief Method DoCallBack, addr 0x5f73e80, size 0x138, virtual false, abstract: false, final false
  inline void DoCallBack(::System::Runtime::Remoting::Contexts::CrossContextDelegate* deleg);

  /// @brief Method Finalize, addr 0x5f724d8, size 0x90, virtual true, abstract: false, final false
  inline void Finalize();

  /// @brief Method FreeNamedDataSlot, addr 0x5f74208, size 0x70, virtual false, abstract: false, final false
  static inline void FreeNamedDataSlot(::StringW name);

  /// @brief Method Freeze, addr 0x5f73a14, size 0x17c, virtual true, abstract: false, final false
  inline void Freeze();

  /// @brief Method GetClientContextSinkChain, addr 0x5f6fd14, size 0x1bc, virtual false, abstract: false, final false
  inline ::System::Runtime::Remoting::Messaging::IMessageSink* GetClientContextSinkChain();

  /// @brief Method GetData, addr 0x5f742e8, size 0x44, virtual false, abstract: false, final false
  static inline ::System::Object* GetData(::System::LocalDataStoreSlot* slot);

  /// @brief Method GetDynamicPropertyCollection, addr 0x5f7278c, size 0x188, virtual false, abstract: false, final false
  static inline ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* GetDynamicPropertyCollection(::System::ContextBoundObject* obj, ::System::Runtime::Remoting::Contexts::Context* ctx);

  /// @brief Method GetNamedDataSlot, addr 0x5f74278, size 0x70, virtual false, abstract: false, final false
  static inline ::System::LocalDataStoreSlot* GetNamedDataSlot(::StringW name);

  /// @brief Method GetProperty, addr 0x5f736b8, size 0x190, virtual true, abstract: false, final false
  inline ::System::Runtime::Remoting::Contexts::IContextProperty* GetProperty(::StringW name);

  /// @brief Method GetServerContextSinkChain, addr 0x5f73bf0, size 0x1dc, virtual false, abstract: false, final false
  inline ::System::Runtime::Remoting::Messaging::IMessageSink* GetServerContextSinkChain();

  static inline ::System::Runtime::Remoting::Contexts::Context* New_ctor();

  /// @brief Method NotifyDynamicSinks, addr 0x5f735f4, size 0x84, virtual false, abstract: false, final false
  inline void NotifyDynamicSinks(bool start, ::System::Runtime::Remoting::Messaging::IMessage* req_msg, bool client_site, bool async);

  /// @brief Method NotifyGlobalDynamicSinks, addr 0x5f72e68, size 0x104, virtual false, abstract: false, final false
  static inline void NotifyGlobalDynamicSinks(bool start, ::System::Runtime::Remoting::Messaging::IMessage* req_msg, bool client_site, bool async);

  /// @brief Method RegisterContext, addr 0x5f72448, size 0x8, virtual false, abstract: false, final false
  static inline void RegisterContext(::System::Runtime::Remoting::Contexts::Context* ctx);

  /// @brief Method RegisterDynamicProperty, addr 0x5f72710, size 0x7c, virtual false, abstract: false, final false
  static inline bool RegisterDynamicProperty(::System::Runtime::Remoting::Contexts::IDynamicProperty* prop, ::System::ContextBoundObject* obj, ::System::Runtime::Remoting::Contexts::Context* ctx);

  /// @brief Method ReleaseContext, addr 0x5f72450, size 0x8, virtual false, abstract: false, final false
  static inline void ReleaseContext(::System::Runtime::Remoting::Contexts::Context* ctx);

  /// @brief Method SetData, addr 0x5f7432c, size 0x54, virtual false, abstract: false, final false
  static inline void SetData(::System::LocalDataStoreSlot* slot, ::System::Object* data);

  /// @brief Method SetProperty, addr 0x5f73848, size 0x1cc, virtual true, abstract: false, final false
  inline void SetProperty(::System::Runtime::Remoting::Contexts::IContextProperty* prop);

  /// @brief Method SwitchToContext, addr 0x5f73dd4, size 0x8, virtual false, abstract: false, final false
  static inline ::System::Runtime::Remoting::Contexts::Context* SwitchToContext(::System::Runtime::Remoting::Contexts::Context* newContext);

  /// @brief Method ToString, addr 0x5f73b90, size 0x60, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method UnregisterDynamicProperty, addr 0x5f72c18, size 0x7c, virtual false, abstract: false, final false
  static inline bool UnregisterDynamicProperty(::StringW name, ::System::ContextBoundObject* obj, ::System::Runtime::Remoting::Contexts::Context* ctx);

  constexpr ::System::LocalDataStoreHolder* const& __cordl_internal_get__localDataStore() const;

  constexpr ::System::LocalDataStoreHolder*& __cordl_internal_get__localDataStore();

  constexpr ::System::Runtime::Remoting::Contexts::ContextCallbackObject* const& __cordl_internal_get_callback_object() const;

  constexpr ::System::Runtime::Remoting::Contexts::ContextCallbackObject*& __cordl_internal_get_callback_object();

  constexpr ::System::Runtime::Remoting::Messaging::IMessageSink* const& __cordl_internal_get_client_context_sink_chain() const;

  constexpr ::System::Runtime::Remoting::Messaging::IMessageSink*& __cordl_internal_get_client_context_sink_chain();

  constexpr ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* const& __cordl_internal_get_context_dynamic_properties() const;

  constexpr ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection*& __cordl_internal_get_context_dynamic_properties();

  constexpr int32_t const& __cordl_internal_get_context_id() const;

  constexpr int32_t& __cordl_internal_get_context_id();

  constexpr ::System::Collections::Generic::List_1<::System::Runtime::Remoting::Contexts::IContextProperty*>* const& __cordl_internal_get_context_properties() const;

  constexpr ::System::Collections::Generic::List_1<::System::Runtime::Remoting::Contexts::IContextProperty*>*& __cordl_internal_get_context_properties();

  constexpr ::System::UIntPtr const& __cordl_internal_get_data() const;

  constexpr ::System::UIntPtr& __cordl_internal_get_data();

  constexpr int32_t const& __cordl_internal_get_domain_id() const;

  constexpr int32_t& __cordl_internal_get_domain_id();

  constexpr ::System::Runtime::Remoting::Messaging::IMessageSink* const& __cordl_internal_get_server_context_sink_chain() const;

  constexpr ::System::Runtime::Remoting::Messaging::IMessageSink*& __cordl_internal_get_server_context_sink_chain();

  constexpr ::System::UIntPtr const& __cordl_internal_get_static_data() const;

  constexpr ::System::UIntPtr& __cordl_internal_get_static_data();

  constexpr void __cordl_internal_set__localDataStore(::System::LocalDataStoreHolder* value);

  constexpr void __cordl_internal_set_callback_object(::System::Runtime::Remoting::Contexts::ContextCallbackObject* value);

  constexpr void __cordl_internal_set_client_context_sink_chain(::System::Runtime::Remoting::Messaging::IMessageSink* value);

  constexpr void __cordl_internal_set_context_dynamic_properties(::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* value);

  constexpr void __cordl_internal_set_context_id(int32_t value);

  constexpr void __cordl_internal_set_context_properties(::System::Collections::Generic::List_1<::System::Runtime::Remoting::Contexts::IContextProperty*>* value);

  constexpr void __cordl_internal_set_data(::System::UIntPtr value);

  constexpr void __cordl_internal_set_domain_id(int32_t value);

  constexpr void __cordl_internal_set_server_context_sink_chain(::System::Runtime::Remoting::Messaging::IMessageSink* value);

  constexpr void __cordl_internal_set_static_data(::System::UIntPtr value);

  /// @brief Method .ctor, addr 0x5f72458, size 0x80, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::LocalDataStoreMgr* getStaticF__localDataStoreMgr();

  static inline ::System::Runtime::Remoting::Messaging::IMessageSink* getStaticF_default_server_context_sink();

  static inline int32_t getStaticF_global_count();

  static inline ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* getStaticF_global_dynamic_properties();

  static inline ::ArrayW<::System::Object*> getStaticF_local_slots();

  /// @brief Method get_ContextID, addr 0x5f72568, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_ContextID();

  /// @brief Method get_ContextProperties, addr 0x5f72570, size 0x7c, virtual true, abstract: false, final false
  inline ::ArrayW<::System::Runtime::Remoting::Contexts::IContextProperty*> get_ContextProperties();

  /// @brief Method get_DefaultContext, addr 0x5f6902c, size 0x24, virtual false, abstract: false, final false
  static inline ::System::Runtime::Remoting::Contexts::Context* get_DefaultContext();

  /// @brief Method get_HasDynamicSinks, addr 0x5f73678, size 0x40, virtual false, abstract: false, final false
  inline bool get_HasDynamicSinks();

  /// @brief Method get_HasExitSinks, addr 0x5f6fc54, size 0xc0, virtual false, abstract: false, final false
  inline bool get_HasExitSinks();

  /// @brief Method get_HasGlobalDynamicSinks, addr 0x5f7354c, size 0xa8, virtual false, abstract: false, final false
  static inline bool get_HasGlobalDynamicSinks();

  /// @brief Method get_IsDefaultContext, addr 0x5f725ec, size 0x10, virtual false, abstract: false, final false
  inline bool get_IsDefaultContext();

  /// @brief Method get_MyLocalStore, addr 0x5f73fc0, size 0x170, virtual false, abstract: false, final false
  inline ::System::LocalDataStore* get_MyLocalStore();

  /// @brief Method get_NeedsContextSink, addr 0x5f725fc, size 0xe4, virtual false, abstract: false, final false
  inline bool get_NeedsContextSink();

  static inline void setStaticF__localDataStoreMgr(::System::LocalDataStoreMgr* value);

  static inline void setStaticF_default_server_context_sink(::System::Runtime::Remoting::Messaging::IMessageSink* value);

  static inline void setStaticF_global_count(int32_t value);

  static inline void setStaticF_global_dynamic_properties(::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* value);

  static inline void setStaticF_local_slots(::ArrayW<::System::Object*> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Context();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Context", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Context(Context&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Context", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Context(Context const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3114 };

  /// @brief Field domain_id, offset: 0x10, size: 0x4, def value: None
  int32_t ___domain_id;

  /// @brief Field context_id, offset: 0x14, size: 0x4, def value: None
  int32_t ___context_id;

  /// @brief Field static_data, offset: 0x18, size: 0x8, def value: None
  ::System::UIntPtr ___static_data;

  /// @brief Field data, offset: 0x20, size: 0x8, def value: None
  ::System::UIntPtr ___data;

  /// @brief Field server_context_sink_chain, offset: 0x28, size: 0x8, def value: None
  ::System::Runtime::Remoting::Messaging::IMessageSink* ___server_context_sink_chain;

  /// @brief Field client_context_sink_chain, offset: 0x30, size: 0x8, def value: None
  ::System::Runtime::Remoting::Messaging::IMessageSink* ___client_context_sink_chain;

  /// @brief Field context_properties, offset: 0x38, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::System::Runtime::Remoting::Contexts::IContextProperty*>* ___context_properties;

  /// @brief Field _localDataStore, offset: 0x40, size: 0x8, def value: None
  ::System::LocalDataStoreHolder* ____localDataStore;

  /// @brief Field context_dynamic_properties, offset: 0x48, size: 0x8, def value: None
  ::System::Runtime::Remoting::Contexts::DynamicPropertyCollection* ___context_dynamic_properties;

  /// @brief Field callback_object, offset: 0x50, size: 0x8, def value: None
  ::System::Runtime::Remoting::Contexts::ContextCallbackObject* ___callback_object;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ___domain_id) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ___context_id) == 0x14, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ___static_data) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ___data) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ___server_context_sink_chain) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ___client_context_sink_chain) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ___context_properties) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ____localDataStore) == 0x40, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ___context_dynamic_properties) == 0x48, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Remoting::Contexts::Context, ___callback_object) == 0x50, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::Remoting::Contexts::Context) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Remoting::Contexts
