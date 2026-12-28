#pragma once
// IWYU pragma private; include "GlobalNamespace/ComboController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ComboController)
namespace GlobalNamespace {
class BeatmapObjectManager;
}
namespace GlobalNamespace {
class IComboController;
}
namespace GlobalNamespace {
class NoteController;
}
namespace GlobalNamespace {
struct NoteCutInfo;
}
namespace GlobalNamespace {
class PlayerHeadAndObstacleInteraction;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Action;
}
// Forward declare root types
namespace GlobalNamespace {
class ComboController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ComboController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ComboController*, "", "ComboController");
// [AddComponentMenu("Beat Saber/Gameplay/ComboController")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: ComboController
class CORDL_TYPE ComboController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _beatmapObjectManager, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__beatmapObjectManager, put = __cordl_internal_set__beatmapObjectManager)) ::GlobalNamespace::BeatmapObjectManager* _beatmapObjectManager;

  /// @brief Field _combo, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__combo, put = __cordl_internal_set__combo)) int32_t _combo;

  /// @brief Field _maxCombo, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__maxCombo, put = __cordl_internal_set__maxCombo)) int32_t _maxCombo;

  /// @brief Field _playerHeadAndObstacleInteraction, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__playerHeadAndObstacleInteraction,
                      put = __cordl_internal_set__playerHeadAndObstacleInteraction)) ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction>
      _playerHeadAndObstacleInteraction;

  /// @brief Field comboBreakingEventHappenedEvent, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_comboBreakingEventHappenedEvent, put = __cordl_internal_set_comboBreakingEventHappenedEvent)) ::System::Action* comboBreakingEventHappenedEvent;

  /// @brief Field comboDidChangeEvent, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_comboDidChangeEvent, put = __cordl_internal_set_comboDidChangeEvent)) ::System::Action_1<int32_t>* comboDidChangeEvent;

  __declspec(property(get = get_maxCombo)) int32_t maxCombo;

  /// @brief Convert operator to "::GlobalNamespace::IComboController"
  constexpr operator ::GlobalNamespace::IComboController*() noexcept;

  /// @brief Method HandleNoteWasCut, addr 0x5e335b4, size 0xb0, virtual false, abstract: false, final false
  inline void HandleNoteWasCut(::GlobalNamespace::NoteController* noteController, /* [IsReadOnly] */ ::by_ref<::GlobalNamespace::NoteCutInfo const> noteCutInfo);

  /// @brief Method HandleNoteWasMissed, addr 0x5e33664, size 0x84, virtual false, abstract: false, final false
  inline void HandleNoteWasMissed(::GlobalNamespace::NoteController* noteController);

  /// @brief Method HandlePlayerHeadDidEnterObstacles, addr 0x5e3355c, size 0x58, virtual false, abstract: false, final false
  inline void HandlePlayerHeadDidEnterObstacles();

  static inline ::GlobalNamespace::ComboController* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e33388, size 0x1d4, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5e33234, size 0x154, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::GlobalNamespace::BeatmapObjectManager* const& __cordl_internal_get__beatmapObjectManager() const;

  constexpr ::GlobalNamespace::BeatmapObjectManager*& __cordl_internal_get__beatmapObjectManager();

  constexpr int32_t const& __cordl_internal_get__combo() const;

  constexpr int32_t& __cordl_internal_get__combo();

  constexpr int32_t const& __cordl_internal_get__maxCombo() const;

  constexpr int32_t& __cordl_internal_get__maxCombo();

  constexpr ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction> const& __cordl_internal_get__playerHeadAndObstacleInteraction() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction>& __cordl_internal_get__playerHeadAndObstacleInteraction();

  constexpr ::System::Action* const& __cordl_internal_get_comboBreakingEventHappenedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_comboBreakingEventHappenedEvent();

  constexpr ::System::Action_1<int32_t>* const& __cordl_internal_get_comboDidChangeEvent() const;

  constexpr ::System::Action_1<int32_t>*& __cordl_internal_get_comboDidChangeEvent();

  constexpr void __cordl_internal_set__beatmapObjectManager(::GlobalNamespace::BeatmapObjectManager* value);

  constexpr void __cordl_internal_set__combo(int32_t value);

  constexpr void __cordl_internal_set__maxCombo(int32_t value);

  constexpr void __cordl_internal_set__playerHeadAndObstacleInteraction(::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction> value);

  constexpr void __cordl_internal_set_comboBreakingEventHappenedEvent(::System::Action* value);

  constexpr void __cordl_internal_set_comboDidChangeEvent(::System::Action_1<int32_t>* value);

  /// @brief Method .ctor, addr 0x5e336e8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_comboBreakingEventHappenedEvent, addr 0x5e330dc, size 0xac, virtual true, abstract: false, final true
  inline void add_comboBreakingEventHappenedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method add_comboDidChangeEvent, addr 0x5e32f5c, size 0xc0, virtual true, abstract: false, final true
  inline void add_comboDidChangeEvent(::System::Action_1<int32_t>* value);

  /// @brief Method get_maxCombo, addr 0x5e32f54, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_maxCombo();

  /// @brief Convert to "::GlobalNamespace::IComboController"
  constexpr ::GlobalNamespace::IComboController* i___GlobalNamespace__IComboController() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_comboBreakingEventHappenedEvent, addr 0x5e33188, size 0xac, virtual true, abstract: false, final true
  inline void remove_comboBreakingEventHappenedEvent(::System::Action* value);

  /// [CompilerGenerated]
  /// @brief Method remove_comboDidChangeEvent, addr 0x5e3301c, size 0xc0, virtual true, abstract: false, final true
  inline void remove_comboDidChangeEvent(::System::Action_1<int32_t>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ComboController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ComboController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ComboController(ComboController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ComboController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ComboController(ComboController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6377 };

  /// [Inject]
  /// @brief Field _playerHeadAndObstacleInteraction, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerHeadAndObstacleInteraction> ____playerHeadAndObstacleInteraction;

  /// [Inject]
  /// @brief Field _beatmapObjectManager, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::BeatmapObjectManager* ____beatmapObjectManager;

  /// [CompilerGenerated]
  /// @brief Field comboDidChangeEvent, offset: 0x30, size: 0x8, def value: None
  ::System::Action_1<int32_t>* ___comboDidChangeEvent;

  /// [CompilerGenerated]
  /// @brief Field comboBreakingEventHappenedEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action* ___comboBreakingEventHappenedEvent;

  /// @brief Field _combo, offset: 0x40, size: 0x4, def value: None
  int32_t ____combo;

  /// @brief Field _maxCombo, offset: 0x44, size: 0x4, def value: None
  int32_t ____maxCombo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ComboController, ____playerHeadAndObstacleInteraction) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ComboController, ____beatmapObjectManager) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ComboController, ___comboDidChangeEvent) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ComboController, ___comboBreakingEventHappenedEvent) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ComboController, ____combo) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ComboController, ____maxCombo) == 0x44, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ComboController) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
