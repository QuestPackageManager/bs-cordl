#pragma once
// IWYU pragma private; include "Zenject/MonoInstallerUtil.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Zenject/zzzz__MonoInstallerBase_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(MonoInstallerUtil)
namespace Zenject {
class DiContainer;
}
// Forward declare root types
namespace Zenject {
class MonoInstallerUtil;
}
// Write type traits
MARK_REF_T(::Zenject::MonoInstallerUtil*);
DEFINE_IL2CPP_CLASS(::Zenject::MonoInstallerUtil*, "Zenject", "MonoInstallerUtil");
// Dependencies System.Object, Zenject.MonoInstallerBase
namespace Zenject {
// Is value type: false
// CS Name: Zenject.MonoInstallerUtil
class CORDL_TYPE MonoInstallerUtil : public ::System::Object {
public:
  // Declarations
  /// @brief Method CreateInstaller, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TInstaller>
    requires(::cordl_internals::type_constraint<TInstaller, ::Zenject::MonoInstallerBase*>)
  static inline TInstaller CreateInstaller(::StringW resourcePath, ::Zenject::DiContainer* container);

  /// @brief Method GetDefaultResourcePath, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename TInstaller>
    requires(::cordl_internals::type_constraint<TInstaller, ::Zenject::MonoInstallerBase*>)
  static inline ::StringW GetDefaultResourcePath();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MonoInstallerUtil();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MonoInstallerUtil", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MonoInstallerUtil(MonoInstallerUtil&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MonoInstallerUtil", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MonoInstallerUtil(MonoInstallerUtil const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15520 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Zenject::MonoInstallerUtil) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
