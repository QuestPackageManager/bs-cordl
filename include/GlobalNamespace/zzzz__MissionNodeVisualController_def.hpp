#pragma once
// IWYU pragma private; include "GlobalNamespace/MissionNodeVisualController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(MissionNodeVisualController)
namespace GlobalNamespace {
class MissionNode;
}
namespace GlobalNamespace {
class MissionToggle;
}
namespace System {
template <typename T> class Action_1;
}
// Forward declare root types
namespace GlobalNamespace {
class MissionNodeVisualController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MissionNodeVisualController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MissionNodeVisualController*, "", "MissionNodeVisualController");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MissionNodeVisualController
class CORDL_TYPE MissionNodeVisualController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _cleared, offset 0x42, size 0x1
  __declspec(property(get = __cordl_internal_get__cleared, put = __cordl_internal_set__cleared)) bool _cleared;

  /// @brief Field _interactable, offset 0x43, size 0x1
  __declspec(property(get = __cordl_internal_get__interactable, put = __cordl_internal_set__interactable)) bool _interactable;

  /// @brief Field _isInitialized, offset 0x41, size 0x1
  __declspec(property(get = __cordl_internal_get__isInitialized, put = __cordl_internal_set__isInitialized)) bool _isInitialized;

  /// @brief Field _missionNode, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__missionNode, put = __cordl_internal_set__missionNode)) ::UnityW<::GlobalNamespace::MissionNode> _missionNode;

  /// @brief Field _missionToggle, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__missionToggle, put = __cordl_internal_set__missionToggle)) ::UnityW<::GlobalNamespace::MissionToggle> _missionToggle;

  /// @brief Field _selected, offset 0x40, size 0x1
  __declspec(property(get = __cordl_internal_get__selected, put = __cordl_internal_set__selected)) bool _selected;

  __declspec(property(get = get_cleared)) bool cleared;

  __declspec(property(get = get_interactable)) bool interactable;

  __declspec(property(get = get_isInitialized)) bool isInitialized;

  __declspec(property(get = get_missionNode)) ::UnityW<::GlobalNamespace::MissionNode> missionNode;

  /// @brief Field nodeWasDisplayedEvent, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_nodeWasDisplayedEvent,
                      put = __cordl_internal_set_nodeWasDisplayedEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* nodeWasDisplayedEvent;

  /// @brief Field nodeWasSelectEvent, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_nodeWasSelectEvent,
                      put = __cordl_internal_set_nodeWasSelectEvent)) ::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* nodeWasSelectEvent;

  __declspec(property(get = get_selected)) bool selected;

  /// @brief Method Awake, addr 0x5d78ff4, size 0xa0, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method ChangeNodeSelection, addr 0x5d793a0, size 0x2c, virtual false, abstract: false, final false
  inline void ChangeNodeSelection(bool selected);

  /// @brief Method HandleMissionToggleSelectionDidChange, addr 0x5d79444, size 0x38, virtual false, abstract: false, final false
  inline void HandleMissionToggleSelectionDidChange(::GlobalNamespace::MissionToggle* toggle);

  /// @brief Method Init, addr 0x5d79160, size 0x5c, virtual false, abstract: false, final false
  inline void Init();

  static inline ::GlobalNamespace::MissionNodeVisualController* New_ctor();

  /// @brief Method OnDestroy, addr 0x5d791c4, size 0xd4, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method OnEnable, addr 0x5d78fd4, size 0x20, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method Reset, addr 0x5d791bc, size 0x8, virtual false, abstract: false, final false
  inline void Reset();

  /// @brief Method SetInteractable, addr 0x5d77f50, size 0xc, virtual false, abstract: false, final false
  inline void SetInteractable();

  /// @brief Method SetMissionCleared, addr 0x5d77740, size 0xc, virtual false, abstract: false, final false
  inline void SetMissionCleared();

  /// @brief Method SetSelected, addr 0x5d78884, size 0x28, virtual false, abstract: false, final false
  inline void SetSelected(bool value);

  /// @brief Method Setup, addr 0x5d793cc, size 0x14, virtual false, abstract: false, final false
  inline void Setup(bool cleared, bool interactable);

  /// @brief Method SetupToggle, addr 0x5d79378, size 0x28, virtual false, abstract: false, final false
  inline void SetupToggle();

  /// @brief Method Start, addr 0x5d7915c, size 0x4, virtual false, abstract: false, final false
  inline void Start();

  constexpr bool const& __cordl_internal_get__cleared() const;

  constexpr bool& __cordl_internal_get__cleared();

  constexpr bool const& __cordl_internal_get__interactable() const;

  constexpr bool& __cordl_internal_get__interactable();

  constexpr bool const& __cordl_internal_get__isInitialized() const;

  constexpr bool& __cordl_internal_get__isInitialized();

  constexpr ::UnityW<::GlobalNamespace::MissionNode> const& __cordl_internal_get__missionNode() const;

  constexpr ::UnityW<::GlobalNamespace::MissionNode>& __cordl_internal_get__missionNode();

  constexpr ::UnityW<::GlobalNamespace::MissionToggle> const& __cordl_internal_get__missionToggle() const;

  constexpr ::UnityW<::GlobalNamespace::MissionToggle>& __cordl_internal_get__missionToggle();

  constexpr bool const& __cordl_internal_get__selected() const;

  constexpr bool& __cordl_internal_get__selected();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* const& __cordl_internal_get_nodeWasDisplayedEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>*& __cordl_internal_get_nodeWasDisplayedEvent();

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* const& __cordl_internal_get_nodeWasSelectEvent() const;

  constexpr ::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>*& __cordl_internal_get_nodeWasSelectEvent();

  constexpr void __cordl_internal_set__cleared(bool value);

  constexpr void __cordl_internal_set__interactable(bool value);

  constexpr void __cordl_internal_set__isInitialized(bool value);

  constexpr void __cordl_internal_set__missionNode(::UnityW<::GlobalNamespace::MissionNode> value);

  constexpr void __cordl_internal_set__missionToggle(::UnityW<::GlobalNamespace::MissionToggle> value);

  constexpr void __cordl_internal_set__selected(bool value);

  constexpr void __cordl_internal_set_nodeWasDisplayedEvent(::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* value);

  constexpr void __cordl_internal_set_nodeWasSelectEvent(::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* value);

  /// @brief Method .ctor, addr 0x5d7947c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_nodeWasDisplayedEvent, addr 0x5d78aa4, size 0xc0, virtual false, abstract: false, final false
  inline void add_nodeWasDisplayedEvent(::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_nodeWasSelectEvent, addr 0x5d789e4, size 0xc0, virtual false, abstract: false, final false
  inline void add_nodeWasSelectEvent(::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* value);

  /// @brief Method get_cleared, addr 0x5d78fb8, size 0x8, virtual false, abstract: false, final false
  inline bool get_cleared();

  /// @brief Method get_interactable, addr 0x5d78fc0, size 0x8, virtual false, abstract: false, final false
  inline bool get_interactable();

  /// @brief Method get_isInitialized, addr 0x5d78fb0, size 0x8, virtual false, abstract: false, final false
  inline bool get_isInitialized();

  /// @brief Method get_missionNode, addr 0x5d78fa0, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::GlobalNamespace::MissionNode> get_missionNode();

  /// @brief Method get_selected, addr 0x5d78fa8, size 0x8, virtual false, abstract: false, final false
  inline bool get_selected();

  /// [CompilerGenerated]
  /// @brief Method remove_nodeWasDisplayedEvent, addr 0x5d78d9c, size 0xc0, virtual false, abstract: false, final false
  inline void remove_nodeWasDisplayedEvent(::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_nodeWasSelectEvent, addr 0x5d78cdc, size 0xc0, virtual false, abstract: false, final false
  inline void remove_nodeWasSelectEvent(::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MissionNodeVisualController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MissionNodeVisualController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MissionNodeVisualController(MissionNodeVisualController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MissionNodeVisualController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MissionNodeVisualController(MissionNodeVisualController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7000 };

  /// [SerializeField]
  /// @brief Field _missionToggle, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MissionToggle> ____missionToggle;

  /// [SerializeField]
  /// @brief Field _missionNode, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MissionNode> ____missionNode;

  /// [CompilerGenerated]
  /// @brief Field nodeWasSelectEvent, offset: 0x30, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* ___nodeWasSelectEvent;

  /// [CompilerGenerated]
  /// @brief Field nodeWasDisplayedEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::GlobalNamespace::MissionNodeVisualController>>* ___nodeWasDisplayedEvent;

  /// @brief Field _selected, offset: 0x40, size: 0x1, def value: None
  bool ____selected;

  /// @brief Field _isInitialized, offset: 0x41, size: 0x1, def value: None
  bool ____isInitialized;

  /// @brief Field _cleared, offset: 0x42, size: 0x1, def value: None
  bool ____cleared;

  /// @brief Field _interactable, offset: 0x43, size: 0x1, def value: None
  bool ____interactable;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MissionNodeVisualController, ____missionToggle) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionNodeVisualController, ____missionNode) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionNodeVisualController, ___nodeWasSelectEvent) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionNodeVisualController, ___nodeWasDisplayedEvent) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionNodeVisualController, ____selected) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionNodeVisualController, ____isInitialized) == 0x41, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionNodeVisualController, ____cleared) == 0x42, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MissionNodeVisualController, ____interactable) == 0x43, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MissionNodeVisualController) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
