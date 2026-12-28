#pragma once
// IWYU pragma private; include "GlobalNamespace/InputActions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(InputActions)
namespace BGLib::DotnetExtension::CommandLine {
struct CommandLineParserResult;
}
namespace GlobalNamespace {
class UIKeyboardManager;
}
namespace UnityEngine::EventSystems {
class EventSystem;
}
namespace Zenject {
class SceneContext;
}
// Forward declare root types
namespace GlobalNamespace {
class InputActions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::InputActions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InputActions*, "", "InputActions");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: InputActions
class CORDL_TYPE InputActions : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _autoplayKeyEnabled, offset 0x28, size 0x1
  __declspec(property(get = __cordl_internal_get__autoplayKeyEnabled, put = __cordl_internal_set__autoplayKeyEnabled)) bool _autoplayKeyEnabled;

  /// @brief Field _keyboardManager, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__keyboardManager, put = __cordl_internal_set__keyboardManager)) ::UnityW<::GlobalNamespace::UIKeyboardManager> _keyboardManager;

  /// @brief Method HasInputFocus, addr 0x5d1c5c0, size 0x104, virtual false, abstract: false, final false
  static inline bool HasInputFocus(::UnityEngine::EventSystems::EventSystem* eventSystem, ::GlobalNamespace::UIKeyboardManager* keyboardManager);

  /// [Inject]
  /// @brief Method InstallDependencies, addr 0x5d1c258, size 0x90, virtual false, abstract: false, final false
  inline void InstallDependencies(::BGLib::DotnetExtension::CommandLine::CommandLineParserResult commandLineParserResult);

  static inline ::GlobalNamespace::InputActions* New_ctor();

  /// @brief Method ResolveGameplayCoreSceneContext, addr 0x5d1c87c, size 0x3a4, virtual false, abstract: false, final false
  static inline ::UnityW<::Zenject::SceneContext> ResolveGameplayCoreSceneContext();

  /// @brief Method ToggleAutoplay, addr 0x5d1c6c4, size 0x1b4, virtual false, abstract: false, final false
  static inline void ToggleAutoplay();

  /// @brief Method ToggleLevelFreeze, addr 0x5d1c878, size 0x4, virtual false, abstract: false, final false
  static inline void ToggleLevelFreeze();

  /// @brief Method Update, addr 0x5d1c2e8, size 0x2d8, virtual false, abstract: false, final false
  inline void Update();

  constexpr bool const& __cordl_internal_get__autoplayKeyEnabled() const;

  constexpr bool& __cordl_internal_get__autoplayKeyEnabled();

  constexpr ::UnityW<::GlobalNamespace::UIKeyboardManager> const& __cordl_internal_get__keyboardManager() const;

  constexpr ::UnityW<::GlobalNamespace::UIKeyboardManager>& __cordl_internal_get__keyboardManager();

  constexpr void __cordl_internal_set__autoplayKeyEnabled(bool value);

  constexpr void __cordl_internal_set__keyboardManager(::UnityW<::GlobalNamespace::UIKeyboardManager> value);

  /// @brief Method .ctor, addr 0x5d1cc20, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InputActions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InputActions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InputActions(InputActions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InputActions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InputActions(InputActions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6648 };

  /// @brief Field _keyboardManager, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::UIKeyboardManager> ____keyboardManager;

  /// @brief Field _autoplayKeyEnabled, offset: 0x28, size: 0x1, def value: None
  bool ____autoplayKeyEnabled;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::InputActions, ____keyboardManager) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::InputActions, ____autoplayKeyEnabled) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::InputActions) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
