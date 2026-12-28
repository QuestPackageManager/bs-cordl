#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/RuntimeEventDispatcher.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(RuntimeEventDispatcher)
namespace UnityEngine::UIElements {
class EventDispatcher;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class RuntimeEventDispatcher;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::RuntimeEventDispatcher*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::RuntimeEventDispatcher*, "UnityEngine.UIElements", "RuntimeEventDispatcher");
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.RuntimeEventDispatcher
class CORDL_TYPE RuntimeEventDispatcher : public ::System::Object {
public:
  // Declarations
  /// @brief Method Create, addr 0x726cf6c, size 0x54, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::EventDispatcher* Create();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeEventDispatcher();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RuntimeEventDispatcher", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RuntimeEventDispatcher(RuntimeEventDispatcher&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RuntimeEventDispatcher", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RuntimeEventDispatcher(RuntimeEventDispatcher const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4624 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::RuntimeEventDispatcher) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
