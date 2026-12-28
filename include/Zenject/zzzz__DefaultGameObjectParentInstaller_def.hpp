#pragma once
// IWYU pragma private; include "Zenject/DefaultGameObjectParentInstaller.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "Zenject/zzzz__Installer_2_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DefaultGameObjectParentInstaller)
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace UnityEngine {
class GameObject;
}
namespace Zenject {
class DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer;
}
namespace Zenject {
class InjectTypeInfo;
}
// Forward declare root types
namespace Zenject {
class DefaultGameObjectParentInstaller;
}
namespace Zenject {
class DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer;
}
// Write type traits
MARK_REF_T(::Zenject::DefaultGameObjectParentInstaller*);
MARK_REF_T(::Zenject::DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer*);
DEFINE_IL2CPP_CLASS(::Zenject::DefaultGameObjectParentInstaller*, "Zenject", "DefaultGameObjectParentInstaller");
DEFINE_IL2CPP_CLASS(::Zenject::DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer*, "Zenject", "DefaultGameObjectParentInstaller/DefaultParentObjectDestroyer");
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.DefaultGameObjectParentInstaller/DefaultParentObjectDestroyer
class CORDL_TYPE DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer : public ::System::Object {
public:
  // Declarations
  /// @brief Field _gameObject, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__gameObject, put = __cordl_internal_set__gameObject)) ::UnityW<::UnityEngine::GameObject> _gameObject;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x735dc50, size 0x60, virtual true, abstract: false, final true
  inline void Dispose();

  static inline ::Zenject::DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer* New_ctor(::UnityEngine::GameObject* gameObject);

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get__gameObject() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get__gameObject();

  constexpr void __cordl_internal_set__gameObject(::UnityW<::UnityEngine::GameObject> value);

  /// @brief Method __zenCreate, addr 0x735dcb0, size 0x9c, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x735dd4c, size 0x248, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x735dc48, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::GameObject* gameObject);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer(DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer(DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15722 };

  /// @brief Field _gameObject, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ____gameObject;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer, ____gameObject) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Zenject::DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
// Dependencies Zenject.Installer`2<TParam1, TDerived>
namespace Zenject {
// Is value type: false
// CS Name: Zenject.DefaultGameObjectParentInstaller
class CORDL_TYPE DefaultGameObjectParentInstaller : public ::Zenject::Installer_2<::StringW, ::Zenject::DefaultGameObjectParentInstaller*> {
public:
  // Declarations
  using DefaultParentObjectDestroyer = ::Zenject::DefaultGameObjectParentInstaller_DefaultParentObjectDestroyer;

  /// @brief Field _name, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__name, put = __cordl_internal_set__name)) ::StringW _name;

  /// @brief Method InstallBindings, addr 0x735d7f4, size 0x160, virtual true, abstract: false, final false
  inline void InstallBindings();

  static inline ::Zenject::DefaultGameObjectParentInstaller* New_ctor(::StringW name);

  constexpr ::StringW const& __cordl_internal_get__name() const;

  constexpr ::StringW& __cordl_internal_get__name();

  constexpr void __cordl_internal_set__name(::StringW value);

  /// @brief Method __zenCreate, addr 0x735d954, size 0xc0, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x735da14, size 0x234, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x735d7a4, size 0x50, virtual false, abstract: false, final false
  inline void _ctor(::StringW name);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DefaultGameObjectParentInstaller();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DefaultGameObjectParentInstaller", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DefaultGameObjectParentInstaller(DefaultGameObjectParentInstaller&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DefaultGameObjectParentInstaller", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DefaultGameObjectParentInstaller(DefaultGameObjectParentInstaller const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15723 };

  /// @brief Field _name, offset: 0x18, size: 0x8, def value: None
  ::StringW ____name;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::DefaultGameObjectParentInstaller, ____name) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Zenject::DefaultGameObjectParentInstaller) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
