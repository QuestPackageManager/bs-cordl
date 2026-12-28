#pragma once
// IWYU pragma private; include "GlobalNamespace/ComponentExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Component_def.hpp"
CORDL_MODULE_EXPORT(ComponentExtensions)
namespace UnityEngine {
class Component;
}
// Forward declare root types
namespace GlobalNamespace {
class ComponentExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ComponentExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ComponentExtensions*, "", "ComponentExtensions");
// [Extension]
// Dependencies System.Object, UnityEngine.Component
namespace GlobalNamespace {
// Is value type: false
// CS Name: ComponentExtensions
class CORDL_TYPE ComponentExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method GetComponentInParentOnly, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::UnityEngine::Component*>)
  static inline T GetComponentInParentOnly(::UnityEngine::Component* c);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComponentExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ComponentExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ComponentExtensions(ComponentExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ComponentExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ComponentExtensions(ComponentExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21364 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ComponentExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
