#pragma once
// IWYU pragma private; include "Zenject/ActionInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__Installer_1_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(ActionInstaller)
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Object;
}
namespace Zenject {
class DiContainer;
}
namespace Zenject {
class InjectTypeInfo;
}
// Forward declare root types
namespace Zenject {
class ActionInstaller;
}
// Write type traits
MARK_REF_T(::Zenject::ActionInstaller*);
DEFINE_IL2CPP_CLASS(::Zenject::ActionInstaller*, "Zenject", "ActionInstaller");
// Dependencies Zenject.Installer`1<TDerived>
namespace Zenject {
// Is value type: false
// CS Name: Zenject.ActionInstaller
class CORDL_TYPE ActionInstaller : public ::Zenject::Installer_1<::Zenject::ActionInstaller*> {
public:
  // Declarations
  /// @brief Field _installMethod, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__installMethod, put = __cordl_internal_set__installMethod)) ::System::Action_1<::Zenject::DiContainer*>* _installMethod;

  /// @brief Method InstallBindings, addr 0x735d454, size 0x24, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::Zenject::ActionInstaller* New_ctor(::System::Action_1<::Zenject::DiContainer*>* installMethod);

  constexpr ::System::Action_1<::Zenject::DiContainer*>* const& __cordl_internal_get__installMethod() const;

  constexpr ::System::Action_1<::Zenject::DiContainer*>*& __cordl_internal_get__installMethod();

  constexpr void __cordl_internal_set__installMethod(::System::Action_1<::Zenject::DiContainer*>* value);

  /// @brief Method __zenCreate, addr 0x735d478, size 0xe4, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x735d55c, size 0x248, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x734d058, size 0x50, virtual false, abstract: false, final false
  inline void _ctor(::System::Action_1<::Zenject::DiContainer*>* installMethod);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ActionInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ActionInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ActionInstaller(ActionInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ActionInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ActionInstaller(ActionInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15721 };

  /// @brief Field _installMethod, offset: 0x18, size: 0x8, def value: None
  ::System::Action_1<::Zenject::DiContainer*>* ____installMethod;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::ActionInstaller, ____installMethod) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Zenject::ActionInstaller) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
