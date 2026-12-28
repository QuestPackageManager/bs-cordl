#pragma once
// IWYU pragma private; include "UnityEngine/SubsystemManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__ISubsystemDescriptor_def.hpp"
#include "UnityEngine/zzzz__ISubsystem_def.hpp"
CORDL_MODULE_EXPORT(SubsystemManager)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Action;
}
namespace System {
struct IntPtr;
}
namespace UnityEngine::SubsystemsImplementation {
class SubsystemWithProvider;
}
namespace UnityEngine {
class IntegratedSubsystem;
}
namespace UnityEngine {
class Subsystem;
}
// Forward declare root types
namespace UnityEngine {
class SubsystemManager;
}
// Write type traits
MARK_REF_T(::UnityEngine::SubsystemManager*);
DEFINE_IL2CPP_CLASS(::UnityEngine::SubsystemManager*, "UnityEngine", "SubsystemManager");
// [NativeHeader("Modules/Subsystems/SubsystemManager.h")]
// Dependencies System.Object, UnityEngine.ISubsystem, UnityEngine.ISubsystemDescriptor
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.SubsystemManager
class CORDL_TYPE SubsystemManager : public ::System::Object {
public:
  // Declarations
  /// @brief Field afterReloadSubsystems, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_afterReloadSubsystems, put = setStaticF_afterReloadSubsystems)) ::System::Action* afterReloadSubsystems;

  /// @brief Field beforeReloadSubsystems, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_beforeReloadSubsystems, put = setStaticF_beforeReloadSubsystems)) ::System::Action* beforeReloadSubsystems;

  /// @brief Field reloadSubsytemsCompleted, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_reloadSubsytemsCompleted, put = setStaticF_reloadSubsytemsCompleted)) ::System::Action* reloadSubsytemsCompleted;

  /// @brief Field reloadSubsytemsStarted, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_reloadSubsytemsStarted, put = setStaticF_reloadSubsytemsStarted)) ::System::Action* reloadSubsytemsStarted;

  /// @brief Field s_DeprecatedSubsystems, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_DeprecatedSubsystems, put = setStaticF_s_DeprecatedSubsystems)) ::System::Collections::Generic::List_1<::UnityEngine::Subsystem*>* s_DeprecatedSubsystems;

  /// @brief Field s_IntegratedSubsystems, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_IntegratedSubsystems,
                      put = setStaticF_s_IntegratedSubsystems)) ::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystem*>* s_IntegratedSubsystems;

  /// @brief Field s_StandaloneSubsystems, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_StandaloneSubsystems,
                      put = setStaticF_s_StandaloneSubsystems)) ::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemWithProvider*>* s_StandaloneSubsystems;

  /// @brief Method AddSubsystemSubset, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TBaseTypeInList, typename TQueryType>
    requires(::cordl_internals::type_constraint<TBaseTypeInList, ::UnityEngine::ISubsystem*> && ::cordl_internals::type_constraint<TQueryType, ::UnityEngine::ISubsystem*>)
  static inline void AddSubsystemSubset(::System::Collections::Generic::List_1<TBaseTypeInList>* copyFrom, ::System::Collections::Generic::List_1<TQueryType>* copyTo);

  /// [RequiredByNativeCode]
  /// @brief Method ClearSubsystems, addr 0x703c6c0, size 0x220, virtual false, abstract: false, final false
  static inline void ClearSubsystems();

  /// [VisibleToOtherModules(new[] { "UnityEngine.XRModule" })]
  /// @brief Method GetIntegratedSubsystemByPtr, addr 0x703ca54, size 0x13c, virtual false, abstract: false, final false
  static inline ::UnityEngine::IntegratedSubsystem* GetIntegratedSubsystemByPtr(::System::IntPtr ptr);

  /// @brief Method GetSubsystemDescriptors, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::ISubsystemDescriptor*>)
  static inline void GetSubsystemDescriptors(::System::Collections::Generic::List_1<T>* descriptors);

  /// @brief Method GetSubsystems, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::ISubsystem*>)
  static inline void GetSubsystems(::System::Collections::Generic::List_1<T>* subsystems);

  /// [RequiredByNativeCode]
  /// @brief Method InitializeIntegratedSubsystem, addr 0x703c5c8, size 0xf8, virtual false, abstract: false, final false
  static inline void InitializeIntegratedSubsystem(::System::IntPtr ptr, ::UnityEngine::IntegratedSubsystem* subsystem);

  /// [RequiredByNativeCode]
  /// @brief Method ReloadSubsystemsCompleted, addr 0x703c4e4, size 0xe4, virtual false, abstract: false, final false
  static inline void ReloadSubsystemsCompleted();

  /// [RequiredByNativeCode]
  /// @brief Method ReloadSubsystemsStarted, addr 0x703c400, size 0xe4, virtual false, abstract: false, final false
  static inline void ReloadSubsystemsStarted();

  /// @brief Method RemoveDeprecatedSubsystem, addr 0x703c284, size 0x88, virtual false, abstract: false, final false
  static inline bool RemoveDeprecatedSubsystem(::UnityEngine::Subsystem* subsystem);

  /// @brief Method RemoveIntegratedSubsystemByPtr, addr 0x703be3c, size 0x168, virtual false, abstract: false, final false
  static inline void RemoveIntegratedSubsystemByPtr(::System::IntPtr ptr);

  /// @brief Method RemoveStandaloneSubsystem, addr 0x703cb90, size 0x88, virtual false, abstract: false, final false
  static inline bool RemoveStandaloneSubsystem(::UnityEngine::SubsystemsImplementation::SubsystemWithProvider* subsystem);

  /// @brief Method StaticConstructScriptingClassMap, addr 0x703c8e0, size 0x28, virtual false, abstract: false, final false
  static inline void StaticConstructScriptingClassMap();

  static inline ::System::Action* getStaticF_afterReloadSubsystems();

  static inline ::System::Action* getStaticF_beforeReloadSubsystems();

  static inline ::System::Action* getStaticF_reloadSubsytemsCompleted();

  static inline ::System::Action* getStaticF_reloadSubsytemsStarted();

  static inline ::System::Collections::Generic::List_1<::UnityEngine::Subsystem*>* getStaticF_s_DeprecatedSubsystems();

  static inline ::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystem*>* getStaticF_s_IntegratedSubsystems();

  static inline ::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemWithProvider*>* getStaticF_s_StandaloneSubsystems();

  static inline void setStaticF_afterReloadSubsystems(::System::Action* value);

  static inline void setStaticF_beforeReloadSubsystems(::System::Action* value);

  static inline void setStaticF_reloadSubsytemsCompleted(::System::Action* value);

  static inline void setStaticF_reloadSubsytemsStarted(::System::Action* value);

  static inline void setStaticF_s_DeprecatedSubsystems(::System::Collections::Generic::List_1<::UnityEngine::Subsystem*>* value);

  static inline void setStaticF_s_IntegratedSubsystems(::System::Collections::Generic::List_1<::UnityEngine::IntegratedSubsystem*>* value);

  static inline void setStaticF_s_StandaloneSubsystems(::System::Collections::Generic::List_1<::UnityEngine::SubsystemsImplementation::SubsystemWithProvider*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SubsystemManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SubsystemManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SubsystemManager(SubsystemManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SubsystemManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SubsystemManager(SubsystemManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23327 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::SubsystemManager) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
