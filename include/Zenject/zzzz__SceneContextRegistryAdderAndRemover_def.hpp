#pragma once
// IWYU pragma private; include "Zenject/SceneContextRegistryAdderAndRemover.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(SceneContextRegistryAdderAndRemover)
namespace System {
class IDisposable;
}
namespace System {
class Object;
}
namespace Zenject {
class IInitializable;
}
namespace Zenject {
class InjectTypeInfo;
}
namespace Zenject {
class SceneContextRegistry;
}
namespace Zenject {
class SceneContext;
}
// Forward declare root types
namespace Zenject {
class SceneContextRegistryAdderAndRemover;
}
// Write type traits
MARK_REF_T(::Zenject::SceneContextRegistryAdderAndRemover*);
DEFINE_IL2CPP_CLASS(::Zenject::SceneContextRegistryAdderAndRemover*, "Zenject", "SceneContextRegistryAdderAndRemover");
// Dependencies System.Object
namespace Zenject {
// Is value type: false
// CS Name: Zenject.SceneContextRegistryAdderAndRemover
class CORDL_TYPE SceneContextRegistryAdderAndRemover : public ::System::Object {
public:
  // Declarations
  /// @brief Field _registry, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__registry, put = __cordl_internal_set__registry)) ::Zenject::SceneContextRegistry* _registry;

  /// @brief Field _sceneContext, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__sceneContext, put = __cordl_internal_set__sceneContext)) ::UnityW<::Zenject::SceneContext> _sceneContext;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Convert operator to "::Zenject::IInitializable"
  constexpr operator ::Zenject::IInitializable*() noexcept;

  /// @brief Method Dispose, addr 0x73593a0, size 0x1c, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method Initialize, addr 0x7359384, size 0x1c, virtual true, abstract: false, final true
  inline void Initialize();

  static inline ::Zenject::SceneContextRegistryAdderAndRemover* New_ctor(::Zenject::SceneContext* sceneContext, ::Zenject::SceneContextRegistry* registry);

  constexpr ::Zenject::SceneContextRegistry* const& __cordl_internal_get__registry() const;

  constexpr ::Zenject::SceneContextRegistry*& __cordl_internal_get__registry();

  constexpr ::UnityW<::Zenject::SceneContext> const& __cordl_internal_get__sceneContext() const;

  constexpr ::UnityW<::Zenject::SceneContext>& __cordl_internal_get__sceneContext();

  constexpr void __cordl_internal_set__registry(::Zenject::SceneContextRegistry* value);

  constexpr void __cordl_internal_set__sceneContext(::UnityW<::Zenject::SceneContext> value);

  /// @brief Method __zenCreate, addr 0x73593bc, size 0x110, virtual false, abstract: false, final false
  static inline ::System::Object* __zenCreate(::ArrayW<::System::Object*> P_0);

  /// [Preserve]
  /// @brief Method __zenCreateInjectTypeInfo, addr 0x73594cc, size 0x2d8, virtual false, abstract: false, final false
  static inline ::Zenject::InjectTypeInfo* __zenCreateInjectTypeInfo();

  /// @brief Method .ctor, addr 0x735937c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::Zenject::SceneContext* sceneContext, ::Zenject::SceneContextRegistry* registry);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// @brief Convert to "::Zenject::IInitializable"
  constexpr ::Zenject::IInitializable* i___Zenject__IInitializable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SceneContextRegistryAdderAndRemover();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SceneContextRegistryAdderAndRemover", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SceneContextRegistryAdderAndRemover(SceneContextRegistryAdderAndRemover&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SceneContextRegistryAdderAndRemover", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SceneContextRegistryAdderAndRemover(SceneContextRegistryAdderAndRemover const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 15708 };

  /// @brief Field _registry, offset: 0x10, size: 0x8, def value: None
  ::Zenject::SceneContextRegistry* ____registry;

  /// @brief Field _sceneContext, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::Zenject::SceneContext> ____sceneContext;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Zenject::SceneContextRegistryAdderAndRemover, ____registry) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Zenject::SceneContextRegistryAdderAndRemover, ____sceneContext) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Zenject::SceneContextRegistryAdderAndRemover) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Zenject
