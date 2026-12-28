#pragma once
// IWYU pragma private; include "GlobalNamespace/CustomLevelsSettingsAsyncInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BGLib/AppFlow/Initialization/zzzz__AsyncInstaller_def.hpp"
#include "System/Runtime/CompilerServices/zzzz__AsyncTaskMethodBuilder_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CustomLevelsSettingsAsyncInstaller)
namespace BGLib::AppFlow::Initialization {
class IInstallerRegistry;
}
namespace GlobalNamespace {
struct CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1;
}
namespace System::Runtime::CompilerServices {
class IAsyncStateMachine;
}
namespace System::Threading::Tasks {
class Task;
}
namespace Zenject {
class DiContainer;
}
// Forward declare root types
namespace GlobalNamespace {
class CustomLevelsSettingsAsyncInstaller;
}
namespace GlobalNamespace {
struct CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller*);
MARK_VAL_T(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller*, "", "CustomLevelsSettingsAsyncInstaller");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1, "", "CustomLevelsSettingsAsyncInstaller/<LoadResourcesBeforeInstallAsync>d__1");
// [CompilerGenerated]
// Dependencies System.Runtime.CompilerServices.AsyncTaskMethodBuilder
namespace GlobalNamespace {
// Is value type: true
// CS Name: CustomLevelsSettingsAsyncInstaller/<LoadResourcesBeforeInstallAsync>d__1
struct CORDL_TYPE CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1 {
public:
  // Declarations
  /// @brief Convert operator to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr operator ::System::Runtime::CompilerServices::IAsyncStateMachine*();

  /// @brief Method MoveNext, addr 0x3a13054, size 0x16c, virtual true, abstract: false, final true
  inline void MoveNext();

  /// [DebuggerHidden]
  /// @brief Method SetStateMachine, addr 0x3a131c0, size 0x6c, virtual true, abstract: false, final true
  inline void SetStateMachine(::System::Runtime::CompilerServices::IAsyncStateMachine* stateMachine);

  /// @brief Convert to "::System::Runtime::CompilerServices::IAsyncStateMachine"
  constexpr ::System::Runtime::CompilerServices::IAsyncStateMachine* i___System__Runtime__CompilerServices__IAsyncStateMachine();

  // Ctor Parameters []
  // @brief default ctor
  constexpr CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1();

  // Ctor Parameters [CppParam { name: "__1__state", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "__t__builder", ty:
  // "::System::Runtime::CompilerServices::AsyncTaskMethodBuilder", modifiers: "", def_value: None, comment: None }, CppParam { name: "container", ty: "::Zenject::DiContainer*", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "__4__this", ty: "::UnityW<::GlobalNamespace::CustomLevelsSettingsAsyncInstaller>", modifiers: "", def_value: None, comment: None }]
  constexpr CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1(int32_t __1__state, ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder,
                                                                                     ::Zenject::DiContainer* container,
                                                                                     ::UnityW<::GlobalNamespace::CustomLevelsSettingsAsyncInstaller> __4__this) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21740 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// @brief Field <>1__state, offset: 0x0, size: 0x4, def value: None
  int32_t __1__state;

  /// @brief Field <>t__builder, offset: 0x8, size: 0x18, def value: None
  ::System::Runtime::CompilerServices::AsyncTaskMethodBuilder __t__builder;

  /// @brief Field container, offset: 0x20, size: 0x8, def value: None
  ::Zenject::DiContainer* container;

  /// @brief Field <>4__this, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::CustomLevelsSettingsAsyncInstaller> __4__this;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1, __1__state) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1, __t__builder) == 0x8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1, container) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1, __4__this) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies BGLib.AppFlow.Initialization.AsyncInstaller
namespace GlobalNamespace {
// Is value type: false
// CS Name: CustomLevelsSettingsAsyncInstaller
class CORDL_TYPE CustomLevelsSettingsAsyncInstaller : public ::BGLib::AppFlow::Initialization::AsyncInstaller {
public:
  // Declarations
  using _LoadResourcesBeforeInstallAsync_d__1 = ::GlobalNamespace::CustomLevelsSettingsAsyncInstaller__LoadResourcesBeforeInstallAsync_d__1;

  /// @brief Field _customLevelsEnabled, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get__customLevelsEnabled, put = __cordl_internal_set__customLevelsEnabled)) bool _customLevelsEnabled;

  /// @brief Method InstallBindings, addr 0x3a12f84, size 0xcc, virtual true, abstract: false, final false
  inline void InstallBindings();

  /// [AsyncStateMachine(typeof(CustomLevelsSettingsAsyncInstaller::<LoadResourcesBeforeInstallAsync>d__1))]
  /// @brief Method LoadResourcesBeforeInstallAsync, addr 0x3a12ecc, size 0xb8, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* LoadResourcesBeforeInstallAsync(::BGLib::AppFlow::Initialization::IInstallerRegistry* registry, ::Zenject::DiContainer* container);

  static inline ::GlobalNamespace::CustomLevelsSettingsAsyncInstaller* New_ctor();

  constexpr bool const& __cordl_internal_get__customLevelsEnabled() const;

  constexpr bool& __cordl_internal_get__customLevelsEnabled();

  constexpr void __cordl_internal_set__customLevelsEnabled(bool value);

  /// @brief Method .ctor, addr 0x3a13050, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CustomLevelsSettingsAsyncInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CustomLevelsSettingsAsyncInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CustomLevelsSettingsAsyncInstaller(CustomLevelsSettingsAsyncInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CustomLevelsSettingsAsyncInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CustomLevelsSettingsAsyncInstaller(CustomLevelsSettingsAsyncInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21741 };

  /// @brief Field _customLevelsEnabled, offset: 0x38, size: 0x1, def value: None
  bool ____customLevelsEnabled;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller, ____customLevelsEnabled) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::CustomLevelsSettingsAsyncInstaller) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
