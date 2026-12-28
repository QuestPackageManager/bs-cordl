#pragma once
// IWYU pragma private; include "UnityEngine/EventSystems/OVRInputModule.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__OVRInput_def.hpp"
#include "UnityEngine/EventSystems/zzzz__PointerInputModule_def.hpp"
#include "UnityEngine/zzzz__KeyCode_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(OVRInputModule)
namespace GlobalNamespace {
class OVRCursor;
}
namespace GlobalNamespace {
struct OVRInputRayData;
}
namespace GlobalNamespace {
struct OVRPlugin_Hand;
}
namespace GlobalNamespace {
class OVRRaycaster;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class HashSet_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::EventSystems {
struct OVRInputModule_InputMode;
}
namespace UnityEngine::EventSystems {
class OVRInputModule_InputSource;
}
namespace UnityEngine::EventSystems {
class OVRPointerEventData;
}
namespace UnityEngine::EventSystems {
struct PointerEventData_FramePressState;
}
namespace UnityEngine::EventSystems {
class PointerEventData;
}
namespace UnityEngine::EventSystems {
class PointerInputModule_MouseButtonEventData;
}
namespace UnityEngine::EventSystems {
class PointerInputModule_MouseState;
}
namespace UnityEngine {
class GameObject;
}
namespace UnityEngine {
class RectTransform;
}
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::EventSystems {
struct OVRInputModule_InputMode;
}
namespace UnityEngine::EventSystems {
class OVRInputModule;
}
namespace UnityEngine::EventSystems {
class OVRInputModule_InputSource;
}
// Write type traits
MARK_VAL_T(::UnityEngine::EventSystems::OVRInputModule_InputMode);
MARK_REF_T(::UnityEngine::EventSystems::OVRInputModule*);
MARK_REF_T(::UnityEngine::EventSystems::OVRInputModule_InputSource*);
DEFINE_IL2CPP_CLASS(::UnityEngine::EventSystems::OVRInputModule_InputMode, "UnityEngine.EventSystems", "OVRInputModule/InputMode");
DEFINE_IL2CPP_CLASS(::UnityEngine::EventSystems::OVRInputModule*, "UnityEngine.EventSystems", "OVRInputModule");
DEFINE_IL2CPP_CLASS(::UnityEngine::EventSystems::OVRInputModule_InputSource*, "UnityEngine.EventSystems", "OVRInputModule/InputSource");
// [Obsolete("Mode is no longer needed on input module as it handles both mouse and keyboard simultaneously.", false)]
// Dependencies
namespace UnityEngine::EventSystems {
// Is value type: true
// CS Name: UnityEngine.EventSystems.OVRInputModule/InputMode
struct CORDL_TYPE OVRInputModule_InputMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __OVRInputModule_InputMode_Unwrapped
  enum struct __OVRInputModule_InputMode_Unwrapped : int32_t {
    __E_Mouse = static_cast<int32_t>(0x0),
    __E_Buttons = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __OVRInputModule_InputMode_Unwrapped() const noexcept {
    return static_cast<__OVRInputModule_InputMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRInputModule_InputMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr OVRInputModule_InputMode(int32_t value__) noexcept;

  /// @brief Field Buttons value: I32(1)
  static ::UnityEngine::EventSystems::OVRInputModule_InputMode const Buttons;

  /// @brief Field Mouse value: I32(0)
  static ::UnityEngine::EventSystems::OVRInputModule_InputMode const Mouse;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8677 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule_InputMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::EventSystems::OVRInputModule_InputMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::EventSystems
// Dependencies
namespace UnityEngine::EventSystems {
// Is value type: false
// CS Name: UnityEngine.EventSystems.OVRInputModule/InputSource
class CORDL_TYPE OVRInputModule_InputSource {
public:
  // Declarations
  /// @brief Method GetHand, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::GlobalNamespace::OVRPlugin_Hand GetHand();

  /// @brief Method GetPointerRayTransform, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::UnityW<::UnityEngine::Transform> GetPointerRayTransform();

  /// @brief Method IsActive, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool IsActive();

  /// @brief Method IsPressed, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool IsPressed();

  /// @brief Method IsReleased, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool IsReleased();

  /// @brief Method IsValid, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool IsValid();

  /// @brief Method UpdatePointerRay, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void UpdatePointerRay(::GlobalNamespace::OVRInputRayData rayData);

  // Ctor Parameters [CppParam { name: "", ty: "OVRInputModule_InputSource", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRInputModule_InputSource(OVRInputModule_InputSource const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8678 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
} // namespace UnityEngine::EventSystems
// [HelpURL("https://developer.oculus.com/documentation/unity/unity-isdk-input-processing/")]
// Dependencies OVRInput::Button, UnityEngine.EventSystems.PointerInputModule, UnityEngine.KeyCode, UnityEngine.Vector2
namespace UnityEngine::EventSystems {
// Is value type: false
// CS Name: UnityEngine.EventSystems.OVRInputModule
class CORDL_TYPE OVRInputModule : public ::UnityEngine::EventSystems::PointerInputModule {
public:
  // Declarations
  using InputMode = ::UnityEngine::EventSystems::OVRInputModule_InputMode;

  using InputSource = ::UnityEngine::EventSystems::OVRInputModule_InputSource;

  /// @brief Field InvertSwipeXAxis, offset 0x94, size 0x1
  __declspec(property(get = __cordl_internal_get_InvertSwipeXAxis, put = __cordl_internal_set_InvertSwipeXAxis)) bool InvertSwipeXAxis;

  /// @brief Field <instance>k__BackingField, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__instance_k__BackingField, put = setStaticF__instance_k__BackingField)) ::UnityW<::UnityEngine::EventSystems::OVRInputModule> _instance_k__BackingField;

  /// @brief Field _objectsHitThisFrame, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__objectsHitThisFrame,
                      put = __cordl_internal_set__objectsHitThisFrame)) ::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::GameObject>>* _objectsHitThisFrame;

  /// @brief Field _pendingInputSources, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__pendingInputSources,
                      put = setStaticF__pendingInputSources)) ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::OVRInputModule_InputSource*>* _pendingInputSources;

  /// @brief Field _trackedInputSources, offset 0x100, size 0x8
  __declspec(property(get = __cordl_internal_get__trackedInputSources,
                      put = __cordl_internal_set__trackedInputSources)) ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::OVRInputModule_InputSource*>* _trackedInputSources;

  /// @brief Field activeGraphicRaycaster, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get_activeGraphicRaycaster, put = __cordl_internal_set_activeGraphicRaycaster)) ::UnityW<::GlobalNamespace::OVRRaycaster> activeGraphicRaycaster;

  __declspec(property(get = get_allowActivationOnMobileDevice, put = set_allowActivationOnMobileDevice)) bool allowActivationOnMobileDevice;

  /// @brief Field angleDragThreshold, offset 0xa0, size 0x4
  __declspec(property(get = __cordl_internal_get_angleDragThreshold, put = __cordl_internal_set_angleDragThreshold)) float_t angleDragThreshold;

  __declspec(property(get = get_cancelButton, put = set_cancelButton)) ::StringW cancelButton;

  /// @brief Field gazeClickKey, offset 0x7c, size 0x4
  __declspec(property(get = __cordl_internal_get_gazeClickKey, put = __cordl_internal_set_gazeClickKey)) ::UnityEngine::KeyCode gazeClickKey;

  __declspec(property(get = get_horizontalAxis, put = set_horizontalAxis)) ::StringW horizontalAxis;

  __declspec(property(get = get_inputActionsPerSecond, put = set_inputActionsPerSecond)) float_t inputActionsPerSecond;

  /// @brief [Obsolete("Mode is no longer needed on input module as it handles both mouse and keyboard simultaneously.", false)]
  __declspec(property(get = get_inputMode)) ::UnityEngine::EventSystems::OVRInputModule_InputMode inputMode;

  /// @brief Field joyPadClickButton, offset 0x78, size 0x4
  __declspec(property(get = __cordl_internal_get_joyPadClickButton, put = __cordl_internal_set_joyPadClickButton)) ::GlobalNamespace::OVRInput_Button joyPadClickButton;

  /// @brief Field m_AllowActivationOnMobileDevice, offset 0xec, size 0x1
  __declspec(property(get = __cordl_internal_get_m_AllowActivationOnMobileDevice, put = __cordl_internal_set_m_AllowActivationOnMobileDevice)) bool m_AllowActivationOnMobileDevice;

  /// @brief Field m_CancelButton, offset 0xe0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_CancelButton, put = __cordl_internal_set_m_CancelButton)) ::StringW m_CancelButton;

  /// @brief Field m_Cursor, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Cursor, put = __cordl_internal_set_m_Cursor)) ::UnityW<::GlobalNamespace::OVRCursor> m_Cursor;

  /// @brief Field m_HorizontalAxis, offset 0xc8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_HorizontalAxis, put = __cordl_internal_set_m_HorizontalAxis)) ::StringW m_HorizontalAxis;

  /// @brief Field m_InputActionsPerSecond, offset 0xe8, size 0x4
  __declspec(property(get = __cordl_internal_get_m_InputActionsPerSecond, put = __cordl_internal_set_m_InputActionsPerSecond)) float_t m_InputActionsPerSecond;

  /// @brief Field m_LastMousePosition, offset 0xac, size 0x8
  __declspec(property(get = __cordl_internal_get_m_LastMousePosition, put = __cordl_internal_set_m_LastMousePosition)) ::UnityEngine::Vector2 m_LastMousePosition;

  /// @brief Field m_MousePosition, offset 0xb4, size 0x8
  __declspec(property(get = __cordl_internal_get_m_MousePosition, put = __cordl_internal_set_m_MousePosition)) ::UnityEngine::Vector2 m_MousePosition;

  /// @brief Field m_MouseState, offset 0xf8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_MouseState, put = __cordl_internal_set_m_MouseState)) ::UnityEngine::EventSystems::PointerInputModule_MouseState* m_MouseState;

  /// @brief Field m_NextAction, offset 0xa8, size 0x4
  __declspec(property(get = __cordl_internal_get_m_NextAction, put = __cordl_internal_set_m_NextAction)) float_t m_NextAction;

  /// @brief Field m_SpherecastRadius, offset 0xa4, size 0x4
  __declspec(property(get = __cordl_internal_get_m_SpherecastRadius, put = __cordl_internal_set_m_SpherecastRadius)) float_t m_SpherecastRadius;

  /// @brief Field m_SubmitButton, offset 0xd8, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SubmitButton, put = __cordl_internal_set_m_SubmitButton)) ::StringW m_SubmitButton;

  /// @brief Field m_VRRayPointerData, offset 0xf0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_VRRayPointerData,
                      put = __cordl_internal_set_m_VRRayPointerData)) ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::OVRPointerEventData*>* m_VRRayPointerData;

  /// @brief Field m_VerticalAxis, offset 0xd0, size 0x8
  __declspec(property(get = __cordl_internal_get_m_VerticalAxis, put = __cordl_internal_set_m_VerticalAxis)) ::StringW m_VerticalAxis;

  /// @brief Field performSphereCastForGazepointer, offset 0x80, size 0x1
  __declspec(property(get = __cordl_internal_get_performSphereCastForGazepointer, put = __cordl_internal_set_performSphereCastForGazepointer)) bool performSphereCastForGazepointer;

  /// @brief Field rayTransform, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get_rayTransform, put = __cordl_internal_set_rayTransform)) ::UnityW<::UnityEngine::Transform> rayTransform;

  /// @brief Field rightStickDeadZone, offset 0x84, size 0x4
  __declspec(property(get = __cordl_internal_get_rightStickDeadZone, put = __cordl_internal_set_rightStickDeadZone)) float_t rightStickDeadZone;

  __declspec(property(get = get_submitButton, put = set_submitButton)) ::StringW submitButton;

  /// @brief Field swipeDragScale, offset 0x90, size 0x4
  __declspec(property(get = __cordl_internal_get_swipeDragScale, put = __cordl_internal_set_swipeDragScale)) float_t swipeDragScale;

  /// @brief Field swipeDragThreshold, offset 0x8c, size 0x4
  __declspec(property(get = __cordl_internal_get_swipeDragThreshold, put = __cordl_internal_set_swipeDragThreshold)) float_t swipeDragThreshold;

  /// @brief Field useRightStickScroll, offset 0x81, size 0x1
  __declspec(property(get = __cordl_internal_get_useRightStickScroll, put = __cordl_internal_set_useRightStickScroll)) bool useRightStickScroll;

  /// @brief Field useSwipeScroll, offset 0x88, size 0x1
  __declspec(property(get = __cordl_internal_get_useSwipeScroll, put = __cordl_internal_set_useSwipeScroll)) bool useSwipeScroll;

  __declspec(property(get = get_verticalAxis, put = set_verticalAxis)) ::StringW verticalAxis;

  /// @brief Method ActivateModule, addr 0x628847c, size 0xc4, virtual true, abstract: false, final false
  inline void ActivateModule();

  /// @brief Method AllowMoveEventProcessing, addr 0x62889c0, size 0x54, virtual false, abstract: false, final false
  inline bool AllowMoveEventProcessing(float_t time);

  /// @brief Method Awake, addr 0x6287da8, size 0x234, virtual true, abstract: false, final false
  inline void Awake();

  /// @brief Method ClearSelection, addr 0x6288544, size 0x26c, virtual false, abstract: false, final false
  inline void ClearSelection();

  /// @brief Method CopyFromTo, addr 0x6289be0, size 0x80, virtual false, abstract: false, final false
  inline void CopyFromTo(::UnityEngine::EventSystems::OVRPointerEventData* from, ::UnityEngine::EventSystems::OVRPointerEventData* to);

  /// @brief Method CopyFromTo, addr 0x6289c60, size 0x70, virtual false, abstract: false, final false
  inline void CopyFromTo(::UnityEngine::EventSystems::PointerEventData* from, ::UnityEngine::EventSystems::PointerEventData* to);

  /// @brief Method DeactivateModule, addr 0x6288540, size 0x4, virtual true, abstract: false, final false
  inline void DeactivateModule();

  /// @brief Method GetCanvasPointerData, addr 0x628b4dc, size 0x390, virtual false, abstract: false, final false
  inline ::UnityEngine::EventSystems::PointerInputModule_MouseState* GetCanvasPointerData();

  /// @brief Method GetExtraScrollDelta, addr 0x628a930, size 0x98, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 GetExtraScrollDelta();

  /// @brief Method GetGazeButtonState, addr 0x628bf98, size 0x190, virtual true, abstract: false, final false
  inline ::UnityEngine::EventSystems::PointerEventData_FramePressState GetGazeButtonState();

  /// @brief Method GetMouseStateFromInputSource, addr 0x6289f8c, size 0x9a4, virtual true, abstract: false, final false
  inline ::UnityEngine::EventSystems::PointerInputModule_MouseState* GetMouseStateFromInputSource(::UnityEngine::EventSystems::OVRInputModule_InputSource* inputSource, int32_t id);

  /// @brief Method GetMouseStateFromRaycast, addr 0x628adc8, size 0x714, virtual true, abstract: false, final false
  inline ::UnityEngine::EventSystems::PointerInputModule_MouseState* GetMouseStateFromRaycast(::UnityEngine::Transform* rayOrigin);

  /// @brief Method GetPointerData, addr 0x6289cd0, size 0x10c, virtual false, abstract: false, final false
  inline bool GetPointerData(int32_t id, ::by_ref<::UnityEngine::EventSystems::OVRPointerEventData*> data, bool create);

  /// @brief Method GetRawMoveVector, addr 0x6288a14, size 0xb0, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 GetRawMoveVector();

  /// @brief Method GetRectTransformNormal, addr 0x6289ddc, size 0x1b0, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector3 GetRectTransformNormal(::UnityEngine::RectTransform* rectTransform);

  /// @brief Method IsModuleSupported, addr 0x62882b8, size 0x18, virtual true, abstract: false, final false
  inline bool IsModuleSupported();

  /// @brief Method IsPointerMoving, addr 0x6289b98, size 0x48, virtual false, abstract: false, final false
  static inline bool IsPointerMoving(::UnityEngine::EventSystems::PointerEventData* pointerEvent);

  static inline ::UnityEngine::EventSystems::OVRInputModule* New_ctor();

  /// @brief Method OnDestroy, addr 0x628c2fc, size 0xd4, virtual true, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Process, addr 0x628995c, size 0x23c, virtual true, abstract: false, final false
  inline void Process();

  /// @brief Method ProcessDrag, addr 0x628bc10, size 0x388, virtual true, abstract: false, final false
  inline void ProcessDrag(::UnityEngine::EventSystems::PointerEventData* pointerEvent);

  /// @brief Method ProcessMouseEvent, addr 0x628959c, size 0x318, virtual false, abstract: false, final false
  inline void ProcessMouseEvent(::UnityEngine::EventSystems::PointerInputModule_MouseState* mouseData);

  /// @brief Method ProcessMousePress, addr 0x6288e54, size 0x748, virtual false, abstract: false, final false
  inline void ProcessMousePress(::UnityEngine::EventSystems::PointerInputModule_MouseButtonEventData* data);

  /// @brief Method SendMoveEventToSelectedObject, addr 0x6288ac4, size 0x234, virtual false, abstract: false, final false
  inline bool SendMoveEventToSelectedObject();

  /// @brief Method SendSubmitEventToSelectedObject, addr 0x62887b0, size 0x210, virtual false, abstract: false, final false
  inline bool SendSubmitEventToSelectedObject();

  /// @brief Method SendUpdateEventToSelectedObject, addr 0x6288cf8, size 0x15c, virtual false, abstract: false, final false
  inline bool SendUpdateEventToSelectedObject();

  /// @brief Method ShouldActivateModule, addr 0x62882d0, size 0x1ac, virtual true, abstract: false, final false
  inline bool ShouldActivateModule();

  /// @brief Method ShouldStartDrag, addr 0x628b86c, size 0x318, virtual false, abstract: false, final false
  inline bool ShouldStartDrag(::UnityEngine::EventSystems::PointerEventData* pointerEvent);

  /// @brief Method SwipeAdjustedPosition, addr 0x628bb84, size 0x8c, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector2 SwipeAdjustedPosition(::UnityEngine::Vector2 originalPosition, ::UnityEngine::EventSystems::PointerEventData* pointerEvent);

  /// @brief Method TrackInputSource, addr 0x6287fdc, size 0x250, virtual false, abstract: false, final false
  static inline void TrackInputSource(::UnityEngine::EventSystems::OVRInputModule_InputSource* hand);

  /// @brief Method UntrackInputSource, addr 0x628c128, size 0x1d4, virtual false, abstract: false, final false
  static inline void UntrackInputSource(::UnityEngine::EventSystems::OVRInputModule_InputSource* hand);

  /// @brief Method UpdateModule, addr 0x6288294, size 0x24, virtual true, abstract: false, final false
  inline void UpdateModule();

  /// @brief Method UseMouse, addr 0x62898b4, size 0xa8, virtual false, abstract: false, final false
  static inline bool UseMouse(bool pressed, bool released, ::UnityEngine::EventSystems::PointerEventData* pointerData);

  constexpr bool const& __cordl_internal_get_InvertSwipeXAxis() const;

  constexpr bool& __cordl_internal_get_InvertSwipeXAxis();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::GameObject>>* const& __cordl_internal_get__objectsHitThisFrame() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::GameObject>>*& __cordl_internal_get__objectsHitThisFrame();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::OVRInputModule_InputSource*>* const& __cordl_internal_get__trackedInputSources() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::OVRInputModule_InputSource*>*& __cordl_internal_get__trackedInputSources();

  constexpr ::UnityW<::GlobalNamespace::OVRRaycaster> const& __cordl_internal_get_activeGraphicRaycaster() const;

  constexpr ::UnityW<::GlobalNamespace::OVRRaycaster>& __cordl_internal_get_activeGraphicRaycaster();

  constexpr float_t const& __cordl_internal_get_angleDragThreshold() const;

  constexpr float_t& __cordl_internal_get_angleDragThreshold();

  constexpr ::UnityEngine::KeyCode const& __cordl_internal_get_gazeClickKey() const;

  constexpr ::UnityEngine::KeyCode& __cordl_internal_get_gazeClickKey();

  constexpr ::GlobalNamespace::OVRInput_Button const& __cordl_internal_get_joyPadClickButton() const;

  constexpr ::GlobalNamespace::OVRInput_Button& __cordl_internal_get_joyPadClickButton();

  constexpr bool const& __cordl_internal_get_m_AllowActivationOnMobileDevice() const;

  constexpr bool& __cordl_internal_get_m_AllowActivationOnMobileDevice();

  constexpr ::StringW const& __cordl_internal_get_m_CancelButton() const;

  constexpr ::StringW& __cordl_internal_get_m_CancelButton();

  constexpr ::UnityW<::GlobalNamespace::OVRCursor> const& __cordl_internal_get_m_Cursor() const;

  constexpr ::UnityW<::GlobalNamespace::OVRCursor>& __cordl_internal_get_m_Cursor();

  constexpr ::StringW const& __cordl_internal_get_m_HorizontalAxis() const;

  constexpr ::StringW& __cordl_internal_get_m_HorizontalAxis();

  constexpr float_t const& __cordl_internal_get_m_InputActionsPerSecond() const;

  constexpr float_t& __cordl_internal_get_m_InputActionsPerSecond();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_m_LastMousePosition() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_m_LastMousePosition();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_m_MousePosition() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_m_MousePosition();

  constexpr ::UnityEngine::EventSystems::PointerInputModule_MouseState* const& __cordl_internal_get_m_MouseState() const;

  constexpr ::UnityEngine::EventSystems::PointerInputModule_MouseState*& __cordl_internal_get_m_MouseState();

  constexpr float_t const& __cordl_internal_get_m_NextAction() const;

  constexpr float_t& __cordl_internal_get_m_NextAction();

  constexpr float_t const& __cordl_internal_get_m_SpherecastRadius() const;

  constexpr float_t& __cordl_internal_get_m_SpherecastRadius();

  constexpr ::StringW const& __cordl_internal_get_m_SubmitButton() const;

  constexpr ::StringW& __cordl_internal_get_m_SubmitButton();

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::OVRPointerEventData*>* const& __cordl_internal_get_m_VRRayPointerData() const;

  constexpr ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::OVRPointerEventData*>*& __cordl_internal_get_m_VRRayPointerData();

  constexpr ::StringW const& __cordl_internal_get_m_VerticalAxis() const;

  constexpr ::StringW& __cordl_internal_get_m_VerticalAxis();

  constexpr bool const& __cordl_internal_get_performSphereCastForGazepointer() const;

  constexpr bool& __cordl_internal_get_performSphereCastForGazepointer();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get_rayTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get_rayTransform();

  constexpr float_t const& __cordl_internal_get_rightStickDeadZone() const;

  constexpr float_t& __cordl_internal_get_rightStickDeadZone();

  constexpr float_t const& __cordl_internal_get_swipeDragScale() const;

  constexpr float_t& __cordl_internal_get_swipeDragScale();

  constexpr float_t const& __cordl_internal_get_swipeDragThreshold() const;

  constexpr float_t& __cordl_internal_get_swipeDragThreshold();

  constexpr bool const& __cordl_internal_get_useRightStickScroll() const;

  constexpr bool& __cordl_internal_get_useRightStickScroll();

  constexpr bool const& __cordl_internal_get_useSwipeScroll() const;

  constexpr bool& __cordl_internal_get_useSwipeScroll();

  constexpr void __cordl_internal_set_InvertSwipeXAxis(bool value);

  constexpr void __cordl_internal_set__objectsHitThisFrame(::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::GameObject>>* value);

  constexpr void __cordl_internal_set__trackedInputSources(::System::Collections::Generic::List_1<::UnityEngine::EventSystems::OVRInputModule_InputSource*>* value);

  constexpr void __cordl_internal_set_activeGraphicRaycaster(::UnityW<::GlobalNamespace::OVRRaycaster> value);

  constexpr void __cordl_internal_set_angleDragThreshold(float_t value);

  constexpr void __cordl_internal_set_gazeClickKey(::UnityEngine::KeyCode value);

  constexpr void __cordl_internal_set_joyPadClickButton(::GlobalNamespace::OVRInput_Button value);

  constexpr void __cordl_internal_set_m_AllowActivationOnMobileDevice(bool value);

  constexpr void __cordl_internal_set_m_CancelButton(::StringW value);

  constexpr void __cordl_internal_set_m_Cursor(::UnityW<::GlobalNamespace::OVRCursor> value);

  constexpr void __cordl_internal_set_m_HorizontalAxis(::StringW value);

  constexpr void __cordl_internal_set_m_InputActionsPerSecond(float_t value);

  constexpr void __cordl_internal_set_m_LastMousePosition(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_m_MousePosition(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_m_MouseState(::UnityEngine::EventSystems::PointerInputModule_MouseState* value);

  constexpr void __cordl_internal_set_m_NextAction(float_t value);

  constexpr void __cordl_internal_set_m_SpherecastRadius(float_t value);

  constexpr void __cordl_internal_set_m_SubmitButton(::StringW value);

  constexpr void __cordl_internal_set_m_VRRayPointerData(::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::OVRPointerEventData*>* value);

  constexpr void __cordl_internal_set_m_VerticalAxis(::StringW value);

  constexpr void __cordl_internal_set_performSphereCastForGazepointer(bool value);

  constexpr void __cordl_internal_set_rayTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set_rightStickDeadZone(float_t value);

  constexpr void __cordl_internal_set_swipeDragScale(float_t value);

  constexpr void __cordl_internal_set_swipeDragThreshold(float_t value);

  constexpr void __cordl_internal_set_useRightStickScroll(bool value);

  constexpr void __cordl_internal_set_useSwipeScroll(bool value);

  /// @brief Method .ctor, addr 0x6287b90, size 0x218, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityW<::UnityEngine::EventSystems::OVRInputModule> getStaticF__instance_k__BackingField();

  static inline ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::OVRInputModule_InputSource*>* getStaticF__pendingInputSources();

  /// @brief Method get_allowActivationOnMobileDevice, addr 0x6288234, size 0x8, virtual false, abstract: false, final false
  inline bool get_allowActivationOnMobileDevice();

  /// @brief Method get_cancelButton, addr 0x6288284, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_cancelButton();

  /// @brief Method get_horizontalAxis, addr 0x6288254, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_horizontalAxis();

  /// @brief Method get_inputActionsPerSecond, addr 0x6288244, size 0x8, virtual false, abstract: false, final false
  inline float_t get_inputActionsPerSecond();

  /// @brief Method get_inputMode, addr 0x628822c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::EventSystems::OVRInputModule_InputMode get_inputMode();

  /// [CompilerGenerated]
  /// @brief Method get_instance, addr 0x628c3d0, size 0x5c, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::EventSystems::OVRInputModule> get_instance();

  /// @brief Method get_submitButton, addr 0x6288274, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_submitButton();

  /// @brief Method get_verticalAxis, addr 0x6288264, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_verticalAxis();

  static inline void setStaticF__instance_k__BackingField(::UnityW<::UnityEngine::EventSystems::OVRInputModule> value);

  static inline void setStaticF__pendingInputSources(::System::Collections::Generic::List_1<::UnityEngine::EventSystems::OVRInputModule_InputSource*>* value);

  /// @brief Method set_allowActivationOnMobileDevice, addr 0x628823c, size 0x8, virtual false, abstract: false, final false
  inline void set_allowActivationOnMobileDevice(bool value);

  /// @brief Method set_cancelButton, addr 0x628828c, size 0x8, virtual false, abstract: false, final false
  inline void set_cancelButton(::StringW value);

  /// @brief Method set_horizontalAxis, addr 0x628825c, size 0x8, virtual false, abstract: false, final false
  inline void set_horizontalAxis(::StringW value);

  /// @brief Method set_inputActionsPerSecond, addr 0x628824c, size 0x8, virtual false, abstract: false, final false
  inline void set_inputActionsPerSecond(float_t value);

  /// [CompilerGenerated]
  /// @brief Method set_instance, addr 0x628c42c, size 0x60, virtual false, abstract: false, final false
  static inline void set_instance(::UnityEngine::EventSystems::OVRInputModule* value);

  /// @brief Method set_submitButton, addr 0x628827c, size 0x8, virtual false, abstract: false, final false
  inline void set_submitButton(::StringW value);

  /// @brief Method set_verticalAxis, addr 0x628826c, size 0x8, virtual false, abstract: false, final false
  inline void set_verticalAxis(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRInputModule();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRInputModule", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRInputModule(OVRInputModule&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRInputModule", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRInputModule(OVRInputModule const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8679 };

  /// [Tooltip("Object which points with Z axis. E.g. CentreEyeAnchor from OVRCameraRig")]
  /// @brief Field rayTransform, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ___rayTransform;

  /// @brief Field m_Cursor, offset: 0x70, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::OVRCursor> ___m_Cursor;

  /// [Tooltip("Gamepad button to act as gaze click")]
  /// @brief Field joyPadClickButton, offset: 0x78, size: 0x4, def value: None
  ::GlobalNamespace::OVRInput_Button ___joyPadClickButton;

  /// [Tooltip("Keyboard button to act as gaze click")]
  /// @brief Field gazeClickKey, offset: 0x7c, size: 0x4, def value: None
  ::UnityEngine::KeyCode ___gazeClickKey;

  /// [Header("Physics")]
  /// [Tooltip("Perform an sphere cast to determine correct depth for gaze pointer")]
  /// @brief Field performSphereCastForGazepointer, offset: 0x80, size: 0x1, def value: None
  bool ___performSphereCastForGazepointer;

  /// [Header("Gamepad Stick Scroll")]
  /// [Tooltip("Enable scrolling with the right stick on a gamepad")]
  /// @brief Field useRightStickScroll, offset: 0x81, size: 0x1, def value: None
  bool ___useRightStickScroll;

  /// [Tooltip("Deadzone for right stick to prevent accidental scrolling")]
  /// @brief Field rightStickDeadZone, offset: 0x84, size: 0x4, def value: None
  float_t ___rightStickDeadZone;

  /// [Header("Touchpad Swipe Scroll")]
  /// [Tooltip("Enable scrolling by swiping the touchpad")]
  /// @brief Field useSwipeScroll, offset: 0x88, size: 0x1, def value: None
  bool ___useSwipeScroll;

  /// [Tooltip("Minimum trackpad movement in pixels to start swiping")]
  /// @brief Field swipeDragThreshold, offset: 0x8c, size: 0x4, def value: None
  float_t ___swipeDragThreshold;

  /// [Tooltip("Distance scrolled when swipe scroll occurs")]
  /// @brief Field swipeDragScale, offset: 0x90, size: 0x4, def value: None
  float_t ___swipeDragScale;

  /// [Tooltip("Invert X axis on touchpad")]
  /// @brief Field InvertSwipeXAxis, offset: 0x94, size: 0x1, def value: None
  bool ___InvertSwipeXAxis;

  /// @brief Field activeGraphicRaycaster, offset: 0x98, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::OVRRaycaster> ___activeGraphicRaycaster;

  /// [Header("Dragging")]
  /// [Tooltip("Minimum pointer movement in degrees to start dragging")]
  /// @brief Field angleDragThreshold, offset: 0xa0, size: 0x4, def value: None
  float_t ___angleDragThreshold;

  /// [SerializeField]
  /// @brief Field m_SpherecastRadius, offset: 0xa4, size: 0x4, def value: None
  float_t ___m_SpherecastRadius;

  /// @brief Field m_NextAction, offset: 0xa8, size: 0x4, def value: None
  float_t ___m_NextAction;

  /// @brief Field m_LastMousePosition, offset: 0xac, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___m_LastMousePosition;

  /// @brief Field m_MousePosition, offset: 0xb4, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___m_MousePosition;

  /// @brief Field _objectsHitThisFrame, offset: 0xc0, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityW<::UnityEngine::GameObject>>* ____objectsHitThisFrame;

  /// [Header("Standalone Input Module")]
  /// [SerializeField]
  /// @brief Field m_HorizontalAxis, offset: 0xc8, size: 0x8, def value: None
  ::StringW ___m_HorizontalAxis;

  /// [SerializeField]
  /// @brief Field m_VerticalAxis, offset: 0xd0, size: 0x8, def value: None
  ::StringW ___m_VerticalAxis;

  /// [SerializeField]
  /// @brief Field m_SubmitButton, offset: 0xd8, size: 0x8, def value: None
  ::StringW ___m_SubmitButton;

  /// [SerializeField]
  /// @brief Field m_CancelButton, offset: 0xe0, size: 0x8, def value: None
  ::StringW ___m_CancelButton;

  /// [SerializeField]
  /// @brief Field m_InputActionsPerSecond, offset: 0xe8, size: 0x4, def value: None
  float_t ___m_InputActionsPerSecond;

  /// [SerializeField]
  /// @brief Field m_AllowActivationOnMobileDevice, offset: 0xec, size: 0x1, def value: None
  bool ___m_AllowActivationOnMobileDevice;

  /// @brief Field m_VRRayPointerData, offset: 0xf0, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<int32_t, ::UnityEngine::EventSystems::OVRPointerEventData*>* ___m_VRRayPointerData;

  /// @brief Field m_MouseState, offset: 0xf8, size: 0x8, def value: None
  ::UnityEngine::EventSystems::PointerInputModule_MouseState* ___m_MouseState;

  /// @brief Field _trackedInputSources, offset: 0x100, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::EventSystems::OVRInputModule_InputSource*>* ____trackedInputSources;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___rayTransform) == 0x68, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_Cursor) == 0x70, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___joyPadClickButton) == 0x78, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___gazeClickKey) == 0x7c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___performSphereCastForGazepointer) == 0x80, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___useRightStickScroll) == 0x81, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___rightStickDeadZone) == 0x84, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___useSwipeScroll) == 0x88, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___swipeDragThreshold) == 0x8c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___swipeDragScale) == 0x90, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___InvertSwipeXAxis) == 0x94, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___activeGraphicRaycaster) == 0x98, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___angleDragThreshold) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_SpherecastRadius) == 0xa4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_NextAction) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_LastMousePosition) == 0xac, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_MousePosition) == 0xb4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ____objectsHitThisFrame) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_HorizontalAxis) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_VerticalAxis) == 0xd0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_SubmitButton) == 0xd8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_CancelButton) == 0xe0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_InputActionsPerSecond) == 0xe8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_AllowActivationOnMobileDevice) == 0xec, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_VRRayPointerData) == 0xf0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ___m_MouseState) == 0xf8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::EventSystems::OVRInputModule, ____trackedInputSources) == 0x100, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::EventSystems::OVRInputModule) == 0x108, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::EventSystems
