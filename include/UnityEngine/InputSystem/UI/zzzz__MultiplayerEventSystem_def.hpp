#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/UI/MultiplayerEventSystem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/EventSystems/zzzz__EventSystem_def.hpp"
CORDL_MODULE_EXPORT(MultiplayerEventSystem)
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace UnityEngine::InputSystem::UI {
class MultiplayerEventSystem;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::UI::MultiplayerEventSystem*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::UI::MultiplayerEventSystem*, "UnityEngine.InputSystem.UI", "MultiplayerEventSystem");
// [HelpURL("https://docs.unity3d.com/Packages/com.unity.inputsystem@1.19/manual/UISupport.html#multiplayer-uis")]
// Dependencies UnityEngine.EventSystems.EventSystem
namespace UnityEngine::InputSystem::UI {
// Is value type: false
// CS Name: UnityEngine.InputSystem.UI.MultiplayerEventSystem
class CORDL_TYPE MultiplayerEventSystem : public ::UnityEngine::EventSystems::EventSystem {
public:
  // Declarations
  /// @brief Field m_PlayerRoot, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_m_PlayerRoot, put = __cordl_internal_set_m_PlayerRoot)) ::UnityW<::UnityEngine::GameObject> m_PlayerRoot;

  __declspec(property(get = get_playerRoot, put = set_playerRoot)) ::UnityW<::UnityEngine::GameObject> playerRoot;

  /// @brief Method InitializePlayerRoot, addr 0x69eaf8c, size 0xa4, virtual false, abstract: false, final false
  inline void InitializePlayerRoot();

  static inline ::UnityEngine::InputSystem::UI::MultiplayerEventSystem* New_ctor();

  /// @brief Method OnDisable, addr 0x69eb04c, size 0x8, virtual true, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x69eb030, size 0x1c, virtual true, abstract: false, final false
  inline void OnEnable();

  /// @brief Method Update, addr 0x69eb054, size 0xf8, virtual true, abstract: false, final false
  inline void Update();

  constexpr ::UnityW<::UnityEngine::GameObject> const& __cordl_internal_get_m_PlayerRoot() const;

  constexpr ::UnityW<::UnityEngine::GameObject>& __cordl_internal_get_m_PlayerRoot();

  constexpr void __cordl_internal_set_m_PlayerRoot(::UnityW<::UnityEngine::GameObject> value);

  /// @brief Method .ctor, addr 0x69eb14c, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_playerRoot, addr 0x69eaf7c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::GameObject> get_playerRoot();

  /// @brief Method set_playerRoot, addr 0x69eaf84, size 0x8, virtual false, abstract: false, final false
  inline void set_playerRoot(::UnityEngine::GameObject* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerEventSystem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerEventSystem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerEventSystem(MultiplayerEventSystem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerEventSystem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerEventSystem(MultiplayerEventSystem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10835 };

  /// [Tooltip("If set, only process mouse and navigation events for any game objects which are children of this game object.")]
  /// [SerializeField]
  /// @brief Field m_PlayerRoot, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::UnityEngine::GameObject> ___m_PlayerRoot;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::UI::MultiplayerEventSystem, ___m_PlayerRoot) == 0x60, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::UI::MultiplayerEventSystem) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::UI
