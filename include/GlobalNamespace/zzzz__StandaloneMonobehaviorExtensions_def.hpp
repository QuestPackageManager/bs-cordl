#pragma once
// IWYU pragma private; include "GlobalNamespace/StandaloneMonobehaviorExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(StandaloneMonobehaviorExtensions)
namespace GlobalNamespace {
class IStandaloneMonobehavior;
}
namespace System::Threading::Tasks {
class Task;
}
namespace System {
class Action;
}
namespace System {
template <typename TResult> class Func_1;
}
// Forward declare root types
namespace GlobalNamespace {
class StandaloneMonobehaviorExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::StandaloneMonobehaviorExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::StandaloneMonobehaviorExtensions*, "", "StandaloneMonobehaviorExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: StandaloneMonobehaviorExtensions
class CORDL_TYPE StandaloneMonobehaviorExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method Dispatch, addr 0x35cdae8, size 0xb0, virtual false, abstract: false, final false
  static inline void Dispatch(::GlobalNamespace::IStandaloneMonobehavior* standaloneMonoBehavior, ::System::Action* action);

  /// [Extension]
  /// @brief Method DispatchAsync, addr 0x35cdb98, size 0xb4, virtual false, abstract: false, final false
  static inline ::System::Threading::Tasks::Task* DispatchAsync(::GlobalNamespace::IStandaloneMonobehavior* standaloneMonoBehavior, ::System::Func_1<::System::Threading::Tasks::Task*>* action);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StandaloneMonobehaviorExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StandaloneMonobehaviorExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StandaloneMonobehaviorExtensions(StandaloneMonobehaviorExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StandaloneMonobehaviorExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StandaloneMonobehaviorExtensions(StandaloneMonobehaviorExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18761 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::StandaloneMonobehaviorExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
