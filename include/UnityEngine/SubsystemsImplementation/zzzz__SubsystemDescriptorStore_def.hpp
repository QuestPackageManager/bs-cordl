#pragma once
// IWYU pragma private; include "UnityEngine/SubsystemsImplementation/SubsystemDescriptorStore.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__ISubsystemDescriptor_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SubsystemDescriptorStore)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
struct IntPtr;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine::SubsystemsImplementation {
class SubsystemDescriptorWithProvider;
}
namespace UnityEngine {
class IntegratedSubsystemDescriptor;
}
namespace UnityEngine {
class SubsystemDescriptor;
}
// Forward declare root types
namespace UnityEngine::SubsystemsImplementation {
class SubsystemDescriptorStore;
}
// Write type traits
MARK_REF_T(::UnityEngine::SubsystemsImplementation::SubsystemDescriptorStore*);
DEFINE_IL2CPP_CLASS(::UnityEngine::SubsystemsImplementation::SubsystemDescriptorStore*, "UnityEngine.SubsystemsImplementation", "SubsystemDescriptorStore");
// [NativeHeader("Modules/Subsystems/SubsystemManager.h")]
// Dependencies System.Object, UnityEngine.ISubsystemDescriptor
namespace UnityEngine::SubsystemsImplementation {
// Is value type: false
// CS Name: UnityEngine.SubsystemsImplementation.SubsystemDescriptorStore
class CORDL_TYPE SubsystemDescriptorStore : public ::System::Object {
public:
  // Declarations
  /// @brief Field s_DeprecatedDescriptors, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_DeprecatedDescriptors,
                      put = setStaticF_s_DeprecatedDescriptors)) ::System::Collections::Generic::List_1<::UnityEngine::SubsystemDescriptor*>* s_DeprecatedDescriptors;

  /// @brief Field s_IntegratedDescriptors, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_IntegratedDescriptors,
                      put = setStaticF_s_IntegratedDescriptors)) ::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystemDescriptor*>* s_IntegratedDescriptors;

  /// @brief Field s_StandaloneDescriptors, offset 0xffffffff, size 0x8
  __declspec(property(
      get = getStaticF_s_StandaloneDescriptors,
      put = setStaticF_s_StandaloneDescriptors)) ::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemDescriptorWithProvider*>* s_StandaloneDescriptors;

  /// @brief Method AddDescriptorSubset, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TBaseTypeInList, typename TQueryType>
    requires(::cordl_internals::type_constraint<TBaseTypeInList, ::UnityEngine::ISubsystemDescriptor*> && ::cordl_internals::type_constraint<TQueryType, ::UnityEngine::ISubsystemDescriptor*>)
  static inline void AddDescriptorSubset(::System::Collections::Generic::List_1<TBaseTypeInList>* copyFrom, ::System::Collections::Generic::List_1<TQueryType>* copyTo);

  /// [RequiredByNativeCode]
  /// @brief Method ClearManagedDescriptors, addr 0x703cd04, size 0x190, virtual false, abstract: false, final false
  static inline void ClearManagedDescriptors();

  /// @brief Method GetSubsystemDescriptors, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::ISubsystemDescriptor*>)
  static inline void GetSubsystemDescriptors(::System::Collections::Generic::List_1<T>* descriptors);

  /// [RequiredByNativeCode]
  /// @brief Method InitializeManagedDescriptor, addr 0x703cc18, size 0xec, virtual false, abstract: false, final false
  static inline void InitializeManagedDescriptor(::System::IntPtr ptr, ::UnityEngine::IntegratedSubsystemDescriptor* desc);

  /// @brief Method RegisterDeprecatedDescriptor, addr 0x703c380, size 0x80, virtual false, abstract: false, final false
  static inline void RegisterDeprecatedDescriptor(::UnityEngine::SubsystemDescriptor* descriptor);

  /// @brief Method RegisterDescriptor, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TDescriptor, typename TBaseTypeInList>
    requires(::cordl_internals::type_constraint<TDescriptor, TBaseTypeInList> && ::cordl_internals::type_constraint<TBaseTypeInList, ::UnityEngine::ISubsystemDescriptor*>)
  static inline void RegisterDescriptor(TDescriptor descriptor, ::System::Collections::Generic::List_1<TBaseTypeInList>* storeInList);

  /// @brief Method ReportSingleSubsystemAnalytics, addr 0x703ce94, size 0x14c, virtual false, abstract: false, final false
  static inline void ReportSingleSubsystemAnalytics(::StringW id);

  /// @brief Method ReportSingleSubsystemAnalytics_Injected, addr 0x703cfe0, size 0x3c, virtual false, abstract: false, final false
  static inline void ReportSingleSubsystemAnalytics_Injected(::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> id);

  static inline ::System::Collections::Generic::List_1<::UnityEngine::SubsystemDescriptor*>* getStaticF_s_DeprecatedDescriptors();

  static inline ::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystemDescriptor*>* getStaticF_s_IntegratedDescriptors();

  static inline ::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemDescriptorWithProvider*>* getStaticF_s_StandaloneDescriptors();

  static inline void setStaticF_s_DeprecatedDescriptors(::System::Collections::Generic::List_1<::UnityEngine::SubsystemDescriptor*>* value);

  static inline void setStaticF_s_IntegratedDescriptors(::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystemDescriptor*>* value);

  static inline void setStaticF_s_StandaloneDescriptors(::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemDescriptorWithProvider*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SubsystemDescriptorStore();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SubsystemDescriptorStore", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SubsystemDescriptorStore(SubsystemDescriptorStore&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SubsystemDescriptorStore", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SubsystemDescriptorStore(SubsystemDescriptorStore const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23328 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::SubsystemsImplementation::SubsystemDescriptorStore) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::SubsystemsImplementation
