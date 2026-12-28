#pragma once
// IWYU pragma private; include "VRUIControls/VRInputModule.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/EventSystems/zzzz__BaseInputModule_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(VRInputModule)
namespace BeatSaber::Haptics {
class HapticFeedbackManager;
}
namespace BeatSaber::Haptics {
class HapticPresetSO;
}
namespace GlobalNamespace {
class IVRInputModule;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T> class Comparison_1;
}
namespace UnityEngine::EventSystems {
class BaseEventData;
}
namespace UnityEngine::EventSystems {
class PointerEventData;
}
namespace UnityEngine::EventSystems {
struct RaycastResult;
}
namespace UnityEngine {
class Component;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
struct Vector2;
}
namespace VRUIControls {
class MouseButtonEventData;
}
namespace VRUIControls {
class MouseState;
}
namespace VRUIControls {
class VRPointer;
}
// Forward declare root types
namespace VRUIControls {
class VRInputModule;
}
// Write type traits
MARK_REF_T(::VRUIControls::VRInputModule*);
DEFINE_IL2CPP_CLASS(::VRUIControls::VRInputModule*, "VRUIControls", "VRInputModule");
// Dependencies UnityEngine.EventSystems.BaseInputModule
namespace VRUIControls {
// Is value type: false
// CS Name: VRUIControls.VRInputModule
class CORDL_TYPE VRInputModule : public ::UnityEngine::EventSystems::BaseInputModule {
public:
  // Declarations
  /// @brief Field _componentList, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__componentList, put = __cordl_internal_set__componentList)) ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>* _componentList;

  /// @brief Field _hapticFeedbackManager, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__hapticFeedbackManager, put = __cordl_internal_set__hapticFeedbackManager)) ::UnityW<::BeatSaber::Haptics::HapticFeedbackManager>
      _hapticFeedbackManager;

  /// @brief Field _mouseState, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__mouseState, put = __cordl_internal_set__mouseState)) ::VRUIControls::MouseState* _mouseState;

  /// @brief Field _pointerData, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__pointerData,
                      put = __cordl_internal_set__pointerData)) ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::PointerEventData*>* _pointerData;

  /// @brief Field _raycastComparer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__raycastComparer, put = setStaticF__raycastComparer)) ::System::Comparison_1<::UnityEngine::EventSystems::RaycastResult>* _raycastComparer;

  /// @brief Field _rumblePreset, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__rumblePreset, put = __cordl_internal_set__rumblePreset)) ::UnityW<::BeatSaber::Haptics::HapticPresetSO> _rumblePreset;

  /// @brief Field <useMouseForPressInput>k__BackingField, offset 0x70, size 0x1
  __declspec(property(get = __cordl_internal_get__useMouseForPressInput_k__BackingField,
                      put = __cordl_internal_set__useMouseForPressInput_k__BackingField)) bool _useMouseForPressInput_k__BackingField;

  /// @brief Field _vrPointer, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__vrPointer, put = __cordl_internal_set__vrPointer)) ::UnityW<::VRUIControls::VRPointer> _vrPointer;

  /// @brief Field onProcessMousePressEvent, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get_onProcessMousePressEvent,
                      put = __cordl_internal_set_onProcessMousePressEvent)) ::System::Action_1<::UnityW<::UnityEngine::GameObject>>* onProcessMousePressEvent;

  /// @brief Field pointerDidClickEvent, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get_pointerDidClickEvent,
                      put = __cordl_internal_set_pointerDidClickEvent)) ::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* pointerDidClickEvent;

  __declspec(property(get = get_useMouseForPressInput, put = set_useMouseForPressInput)) bool useMouseForPressInput;

  /// @brief Convert operator to "::GlobalNamespace::IVRInputModule"
  constexpr operator ::GlobalNamespace::IVRInputModule*() noexcept;

  /// @brief Method ClearSelection, addr 0x5db00e4, size 0x1d4, virtual false, abstract: false, final false
  inline void ClearSelection();

  /// @brief Method DeselectIfSelectionChanged, addr 0x5db1808, size 0xfc, virtual false, abstract: false, final false
  inline void DeselectIfSelectionChanged(::UnityEngine::GameObject* currentOverGo, ::UnityEngine::EventSystems::BaseEventData* pointerEvent);

  /// @brief Method GetLastPointerEventData, addr 0x5db069c, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::EventSystems::PointerEventData* GetLastPointerEventData(int32_t id);

  /// @brief Method GetMousePointerEventData, addr 0x5db03c4, size 0x2d8, virtual true, abstract: false, final false
  inline ::VRUIControls::MouseState* GetMousePointerEventData(int32_t id);

  /// @brief Method GetPointerData, addr 0x5db02b8, size 0x10c, virtual false, abstract: false, final false
  inline bool GetPointerData(int32_t id, ::by_ref<::UnityEngine::EventSystems::PointerEventData*> data, bool create);

  /// @brief Method HandlePointerExitAndEnter, addr 0x5db0844, size 0x998, virtual false, abstract: false, final false
  inline void HandlePointerExitAndEnter(::UnityEngine::EventSystems::PointerEventData* currentPointerData, ::UnityEngine::GameObject* newEnterTarget);

  /// @brief Method IsPointerOverGameObject, addr 0x5db14ec, size 0xa4, virtual true, abstract: false, final false
  inline bool IsPointerOverGameObject(int32_t pointerId);

  static inline ::VRUIControls::VRInputModule* New_ctor();

  /// @brief Method OnDisable, addr 0x5db00c0, size 0x24, virtual true, abstract: false, final false
  inline void OnDisable();

  /// @brief Method Process, addr 0x5db1904, size 0x234, virtual true, abstract: false, final false
  inline void Process();

  /// @brief Method ProcessDrag, addr 0x5db11dc, size 0x310, virtual true, abstract: false, final false
  inline void ProcessDrag(::UnityEngine::EventSystems::PointerEventData* pointerEvent);

  /// @brief Method ProcessMousePress, addr 0x5db1b38, size 0x7c0, virtual false, abstract: false, final false
  inline void ProcessMousePress(::VRUIControls::MouseButtonEventData* data);

  /// @brief Method ProcessMove, addr 0x5db06e8, size 0x15c, virtual true, abstract: false, final false
  inline void ProcessMove(::UnityEngine::EventSystems::PointerEventData* pointerEvent);

  /// @brief Method RaycastComparer, addr 0x5db2454, size 0x450, virtual false, abstract: false, final false
  static inline int32_t RaycastComparer(::UnityEngine::EventSystems::RaycastResult lhs, ::UnityEngine::EventSystems::RaycastResult rhs);

  /// @brief Method SendUpdateEventToSelectedObject, addr 0x5db22f8, size 0x15c, virtual false, abstract: false, final false
  inline bool SendUpdateEventToSelectedObject();

  /// @brief Method ShouldStartDrag, addr 0x5db06b8, size 0x30, virtual false, abstract: false, final false
  inline bool ShouldStartDrag(::UnityEngine::Vector2 pressPos, ::UnityEngine::Vector2 currentPos, float_t threshold, bool useDragThreshold);

  /// @brief Method ToString, addr 0x5db1590, size 0x278, virtual true, abstract: false, final false
  inline ::StringW ToString();

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>* const& __cordl_internal_get__componentList() const;

  constexpr ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>*& __cordl_internal_get__componentList();

  constexpr ::UnityW<::BeatSaber::Haptics::HapticFeedbackManager> const& __cordl_internal_get__hapticFeedbackManager() const;

  constexpr ::UnityW<::BeatSaber::Haptics::HapticFeedbackManager>& __cordl_internal_get__hapticFeedbackManager();

  constexpr ::VRUIControls::MouseState* const& __cordl_internal_get__mouseState() const;

  constexpr ::VRUIControls::MouseState*& __cordl_internal_get__mouseState();

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::PointerEventData*>* const& __cordl_internal_get__pointerData() const;

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::PointerEventData*>*& __cordl_internal_get__pointerData();

  constexpr ::UnityW<::BeatSaber::Haptics::HapticPresetSO> const& __cordl_internal_get__rumblePreset() const;

  constexpr ::UnityW<::BeatSaber::Haptics::HapticPresetSO>& __cordl_internal_get__rumblePreset();

  constexpr bool const& __cordl_internal_get__useMouseForPressInput_k__BackingField() const;

  constexpr bool& __cordl_internal_get__useMouseForPressInput_k__BackingField();

  constexpr ::UnityW<::VRUIControls::VRPointer> const& __cordl_internal_get__vrPointer() const;

  constexpr ::UnityW<::VRUIControls::VRPointer>& __cordl_internal_get__vrPointer();

  constexpr ::System::Action_1<::UnityW<::UnityEngine::GameObject>>* const& __cordl_internal_get_onProcessMousePressEvent() const;

  constexpr ::System::Action_1<::UnityW<::UnityEngine::GameObject>>*& __cordl_internal_get_onProcessMousePressEvent();

  constexpr ::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* const& __cordl_internal_get_pointerDidClickEvent() const;

  constexpr ::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>*& __cordl_internal_get_pointerDidClickEvent();

  constexpr void __cordl_internal_set__componentList(::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>* value);

  constexpr void __cordl_internal_set__hapticFeedbackManager(::UnityW<::BeatSaber::Haptics::HapticFeedbackManager> value);

  constexpr void __cordl_internal_set__mouseState(::VRUIControls::MouseState* value);

  constexpr void __cordl_internal_set__pointerData(::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::PointerEventData*>* value);

  constexpr void __cordl_internal_set__rumblePreset(::UnityW<::BeatSaber::Haptics::HapticPresetSO> value);

  constexpr void __cordl_internal_set__useMouseForPressInput_k__BackingField(bool value);

  constexpr void __cordl_internal_set__vrPointer(::UnityW<::VRUIControls::VRPointer> value);

  constexpr void __cordl_internal_set_onProcessMousePressEvent(::System::Action_1<::UnityW<::UnityEngine::GameObject>>* value);

  constexpr void __cordl_internal_set_pointerDidClickEvent(::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* value);

  /// @brief Method .ctor, addr 0x5db28a4, size 0x11c, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_onProcessMousePressEvent, addr 0x5dafdc0, size 0xc0, virtual true, abstract: false, final true
  inline void add_onProcessMousePressEvent(::System::Action_1<::UnityW<::UnityEngine::GameObject>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_pointerDidClickEvent, addr 0x5daff40, size 0xc0, virtual true, abstract: false, final true
  inline void add_pointerDidClickEvent(::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* value);

  static inline ::System::Comparison_1<::UnityEngine::EventSystems::RaycastResult>* getStaticF__raycastComparer();

  /// [CompilerGenerated]
  /// @brief Method get_useMouseForPressInput, addr 0x5dafdb0, size 0x8, virtual false, abstract: false, final false
  inline bool get_useMouseForPressInput();

  /// @brief Convert to "::GlobalNamespace::IVRInputModule"
  constexpr ::GlobalNamespace::IVRInputModule* i___GlobalNamespace__IVRInputModule() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_onProcessMousePressEvent, addr 0x5dafe80, size 0xc0, virtual true, abstract: false, final true
  inline void remove_onProcessMousePressEvent(::System::Action_1<::UnityW<::UnityEngine::GameObject>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_pointerDidClickEvent, addr 0x5db0000, size 0xc0, virtual true, abstract: false, final true
  inline void remove_pointerDidClickEvent(::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* value);

  static inline void setStaticF__raycastComparer(::System::Comparison_1<::UnityEngine::EventSystems::RaycastResult>* value);

  /// [CompilerGenerated]
  /// @brief Method set_useMouseForPressInput, addr 0x5dafdb8, size 0x8, virtual false, abstract: false, final false
  inline void set_useMouseForPressInput(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRInputModule();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRInputModule", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRInputModule(VRInputModule&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRInputModule", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRInputModule(VRInputModule const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7155 };

  /// @brief Field kMinPressValue offset 0xffffffff size 0x4
  static constexpr float_t kMinPressValue{ static_cast<float_t>(0.9f) };

  /// @brief Field kMouseLeftId offset 0xffffffff size 0x4
  static constexpr int32_t kMouseLeftId{ static_cast<int32_t>(0xffffffff) };

  /// [SerializeField]
  /// @brief Field _vrPointer, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::VRUIControls::VRPointer> ____vrPointer;

  /// [SerializeField]
  /// @brief Field _rumblePreset, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::BeatSaber::Haptics::HapticPresetSO> ____rumblePreset;

  /// [Inject]
  /// @brief Field _hapticFeedbackManager, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::BeatSaber::Haptics::HapticFeedbackManager> ____hapticFeedbackManager;

  /// [CompilerGenerated]
  /// @brief Field <useMouseForPressInput>k__BackingField, offset: 0x70, size: 0x1, def value: None
  bool ____useMouseForPressInput_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field onProcessMousePressEvent, offset: 0x78, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::UnityEngine::GameObject>>* ___onProcessMousePressEvent;

  /// [CompilerGenerated]
  /// @brief Field pointerDidClickEvent, offset: 0x80, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::EventSystems::PointerEventData*>* ___pointerDidClickEvent;

  /// @brief Field _pointerData, offset: 0x88, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::PointerEventData*>* ____pointerData;

  /// @brief Field _componentList, offset: 0x90, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Component>>* ____componentList;

  /// @brief Field _mouseState, offset: 0x98, size: 0x8, def value: None
  ::VRUIControls::MouseState* ____mouseState;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::VRUIControls::VRInputModule, ____vrPointer) == 0x58, "Offset mismatch!");

static_assert(offsetof(::VRUIControls::VRInputModule, ____rumblePreset) == 0x60, "Offset mismatch!");

static_assert(offsetof(::VRUIControls::VRInputModule, ____hapticFeedbackManager) == 0x68, "Offset mismatch!");

static_assert(offsetof(::VRUIControls::VRInputModule, ____useMouseForPressInput_k__BackingField) == 0x70, "Offset mismatch!");

static_assert(offsetof(::VRUIControls::VRInputModule, ___onProcessMousePressEvent) == 0x78, "Offset mismatch!");

static_assert(offsetof(::VRUIControls::VRInputModule, ___pointerDidClickEvent) == 0x80, "Offset mismatch!");

static_assert(offsetof(::VRUIControls::VRInputModule, ____pointerData) == 0x88, "Offset mismatch!");

static_assert(offsetof(::VRUIControls::VRInputModule, ____componentList) == 0x90, "Offset mismatch!");

static_assert(offsetof(::VRUIControls::VRInputModule, ____mouseState) == 0x98, "Offset mismatch!");

static_assert(sizeof(::VRUIControls::VRInputModule) == 0xa0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace VRUIControls
