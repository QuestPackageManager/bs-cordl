#pragma once
// IWYU pragma private; include "Zenject/ScriptableObjectInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Zenject/zzzz__ScriptableObjectInstallerBase_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(ScriptableObjectInstaller)
namespace System {
class Object;
}
namespace Zenject {
class InjectTypeInfo;
}
// Forward declare root types
namespace Zenject {
class ScriptableObjectInstaller;
}
// Write type traits
MARK_REF_T(::Zenject::ScriptableObjectInstaller*);
DEFINE_IL2CPP_CLASS(::Zenject::ScriptableObjectInstaller*, "Zenject", "ScriptableObjectInstaller");
// Dependencies Zenject.ScriptableObjectInstallerBase
namespace Zenject {
// Is value type: false
// CS Name: Zenject.ScriptableObjectInstaller
class CORDL_TYPE ScriptableObjectInstaller : public ::Zenject::ScriptableObjectInstallerBase {
public:
  // Declarations
  static inline ::Zenject::ScriptableObjectInstaller* New_ctor();

  /// @brief Method __zenCreate, addr 0x73384b4, size 0x58, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x733850c, size 0x194, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x73384a4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScriptableObjectInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScriptableObjectInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScriptableObjectInstaller(ScriptableObjectInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScriptableObjectInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScriptableObjectInstaller(ScriptableObjectInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15522 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::ScriptableObjectInstaller) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
