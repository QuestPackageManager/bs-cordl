#pragma once
// IWYU pragma private; include "UnityEngine/InputSystem/UI/ExtendedPointerEventData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/EventSystems/zzzz__PointerEventData_def.hpp"
#include "UnityEngine/InputSystem/UI/zzzz__UIPointerType_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ExtendedPointerEventData)
namespace UnityEngine::EventSystems {
class EventSystem;
}
namespace UnityEngine::InputSystem::Controls {
class TouchControl;
}
namespace UnityEngine::InputSystem::UI {
struct UIPointerType;
}
namespace UnityEngine::InputSystem {
class InputControl;
}
namespace UnityEngine::InputSystem {
class InputDevice;
}
namespace UnityEngine::InputSystem {
class Pen;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace UnityEngine::InputSystem::UI {
class ExtendedPointerEventData;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputSystem::UI::ExtendedPointerEventData*);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputSystem::UI::ExtendedPointerEventData*, "UnityEngine.InputSystem.UI", "ExtendedPointerEventData");
// Dependencies UnityEngine.EventSystems.PointerEventData, UnityEngine.InputSystem.UI.UIPointerType, UnityEngine.Quaternion, UnityEngine.Vector3
namespace UnityEngine::InputSystem::UI {
// Is value type: false
// CS Name: UnityEngine.InputSystem.UI.ExtendedPointerEventData
class CORDL_TYPE ExtendedPointerEventData : public ::UnityEngine::EventSystems::PointerEventData {
public:
  // Declarations
  /// @brief Field <control>k__BackingField, offset 0x1c0, size 0x8
  __declspec(property(get = __cordl_internal_get__control_k__BackingField, put = __cordl_internal_set__control_k__BackingField)) ::UnityEngine::InputSystem::InputControl* _control_k__BackingField;

  /// @brief Field <device>k__BackingField, offset 0x1c8, size 0x8
  __declspec(property(get = __cordl_internal_get__device_k__BackingField, put = __cordl_internal_set__device_k__BackingField)) ::UnityEngine::InputSystem::InputDevice* _device_k__BackingField;

  /// @brief Field <pointerType>k__BackingField, offset 0x1d4, size 0x4
  __declspec(property(get = __cordl_internal_get__pointerType_k__BackingField,
                      put = __cordl_internal_set__pointerType_k__BackingField)) ::UnityEngine::InputSystem::UI::UIPointerType _pointerType_k__BackingField;

  /// @brief Field <touchId>k__BackingField, offset 0x1d0, size 0x4
  __declspec(property(get = __cordl_internal_get__touchId_k__BackingField, put = __cordl_internal_set__touchId_k__BackingField)) int32_t _touchId_k__BackingField;

  /// @brief Field <trackedDeviceOrientation>k__BackingField, offset 0x1e8, size 0x10
  __declspec(property(get = __cordl_internal_get__trackedDeviceOrientation_k__BackingField,
                      put = __cordl_internal_set__trackedDeviceOrientation_k__BackingField)) ::UnityEngine::Quaternion _trackedDeviceOrientation_k__BackingField;

  /// @brief Field <trackedDevicePosition>k__BackingField, offset 0x1dc, size 0xc
  __declspec(property(get = __cordl_internal_get__trackedDevicePosition_k__BackingField,
                      put = __cordl_internal_set__trackedDevicePosition_k__BackingField)) ::UnityEngine::Vector3 _trackedDevicePosition_k__BackingField;

  /// @brief Field <uiToolkitPointerId>k__BackingField, offset 0x1d8, size 0x4
  __declspec(property(get = __cordl_internal_get__uiToolkitPointerId_k__BackingField, put = __cordl_internal_set__uiToolkitPointerId_k__BackingField)) int32_t _uiToolkitPointerId_k__BackingField;

  __declspec(property(get = get_control, put = set_control)) ::UnityEngine::InputSystem::InputControl* control;

  __declspec(property(get = get_device, put = set_device)) ::UnityEngine::InputSystem::InputDevice* device;

  __declspec(property(get = get_pointerType, put = set_pointerType)) ::UnityEngine::InputSystem::UI::UIPointerType pointerType;

  __declspec(property(get = get_touchId, put = set_touchId)) int32_t touchId;

  __declspec(property(get = get_trackedDeviceOrientation, put = set_trackedDeviceOrientation)) ::UnityEngine::Quaternion trackedDeviceOrientation;

  __declspec(property(get = get_trackedDevicePosition, put = set_trackedDevicePosition)) ::UnityEngine::Vector3 trackedDevicePosition;

  __declspec(property(get = get_uiToolkitPointerId, put = set_uiToolkitPointerId)) int32_t uiToolkitPointerId;

  /// @brief Method GetPenPointerId, addr 0x69e3810, size 0x224, virtual false, abstract: false, final false
  static inline int32_t GetPenPointerId(::UnityEngine::InputSystem::Pen* pen);

  /// @brief Method GetTouchPointerId, addr 0x69e3a34, size 0x104, virtual false, abstract: false, final false
  static inline int32_t GetTouchPointerId(::UnityEngine::InputSystem::Controls::TouchControl* touchControl);

  /// @brief Method MakePointerIdForTouch, addr 0x69e351c, size 0x8, virtual false, abstract: false, final false
  static inline int32_t MakePointerIdForTouch(int32_t deviceId, int32_t touchId);

  static inline ::UnityEngine::InputSystem::UI::ExtendedPointerEventData* New_ctor(::UnityEngine::EventSystems::EventSystem* eventSystem);

  /// @brief Method ReadDeviceState, addr 0x69e352c, size 0x2e4, virtual false, abstract: false, final false
  inline void ReadDeviceState();

  /// @brief Method ToString, addr 0x69e2f4c, size 0x5d0, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method TouchIdFromPointerId, addr 0x69e3524, size 0x8, virtual false, abstract: false, final false
  static inline int32_t TouchIdFromPointerId(int32_t pointerId);

  constexpr ::UnityEngine::InputSystem::InputControl* const& __cordl_internal_get__control_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::InputControl*& __cordl_internal_get__control_k__BackingField();

  constexpr ::UnityEngine::InputSystem::InputDevice* const& __cordl_internal_get__device_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::InputDevice*& __cordl_internal_get__device_k__BackingField();

  constexpr ::UnityEngine::InputSystem::UI::UIPointerType const& __cordl_internal_get__pointerType_k__BackingField() const;

  constexpr ::UnityEngine::InputSystem::UI::UIPointerType& __cordl_internal_get__pointerType_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__touchId_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__touchId_k__BackingField();

  constexpr ::UnityEngine::Quaternion const& __cordl_internal_get__trackedDeviceOrientation_k__BackingField() const;

  constexpr ::UnityEngine::Quaternion& __cordl_internal_get__trackedDeviceOrientation_k__BackingField();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__trackedDevicePosition_k__BackingField() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__trackedDevicePosition_k__BackingField();

  constexpr int32_t const& __cordl_internal_get__uiToolkitPointerId_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__uiToolkitPointerId_k__BackingField();

  constexpr void __cordl_internal_set__control_k__BackingField(::UnityEngine::InputSystem::InputControl* value);

  constexpr void __cordl_internal_set__device_k__BackingField(::UnityEngine::InputSystem::InputDevice* value);

  constexpr void __cordl_internal_set__pointerType_k__BackingField(::UnityEngine::InputSystem::UI::UIPointerType value);

  constexpr void __cordl_internal_set__touchId_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__trackedDeviceOrientation_k__BackingField(::UnityEngine::Quaternion value);

  constexpr void __cordl_internal_set__trackedDevicePosition_k__BackingField(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__uiToolkitPointerId_k__BackingField(int32_t value);

  /// @brief Method .ctor, addr 0x69e2eac, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::EventSystems::EventSystem* eventSystem);

  /// [CompilerGenerated]
  /// @brief Method get_control, addr 0x69e2eb4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputControl* get_control();

  /// [CompilerGenerated]
  /// @brief Method get_device, addr 0x69e2ec4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::InputDevice* get_device();

  /// [CompilerGenerated]
  /// @brief Method get_pointerType, addr 0x69e2ee4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::InputSystem::UI::UIPointerType get_pointerType();

  /// [CompilerGenerated]
  /// @brief Method get_touchId, addr 0x69e2ed4, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_touchId();

  /// [CompilerGenerated]
  /// @brief Method get_trackedDeviceOrientation, addr 0x69e2f24, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion get_trackedDeviceOrientation();

  /// [CompilerGenerated]
  /// @brief Method get_trackedDevicePosition, addr 0x69e2f04, size 0x10, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_trackedDevicePosition();

  /// [CompilerGenerated]
  /// @brief Method get_uiToolkitPointerId, addr 0x69e2ef4, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_uiToolkitPointerId();

  /// [CompilerGenerated]
  /// @brief Method set_control, addr 0x69e2ebc, size 0x8, virtual false, abstract: false, final false
  inline void set_control(::UnityEngine::InputSystem::InputControl* value);

  /// [CompilerGenerated]
  /// @brief Method set_device, addr 0x69e2ecc, size 0x8, virtual false, abstract: false, final false
  inline void set_device(::UnityEngine::InputSystem::InputDevice* value);

  /// [CompilerGenerated]
  /// @brief Method set_pointerType, addr 0x69e2eec, size 0x8, virtual false, abstract: false, final false
  inline void set_pointerType(::UnityEngine::InputSystem::UI::UIPointerType value);

  /// [CompilerGenerated]
  /// @brief Method set_touchId, addr 0x69e2edc, size 0x8, virtual false, abstract: false, final false
  inline void set_touchId(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_trackedDeviceOrientation, addr 0x69e2f38, size 0x14, virtual false, abstract: false, final false
  inline void set_trackedDeviceOrientation(::UnityEngine::Quaternion value);

  /// [CompilerGenerated]
  /// @brief Method set_trackedDevicePosition, addr 0x69e2f14, size 0x10, virtual false, abstract: false, final false
  inline void set_trackedDevicePosition(::UnityEngine::Vector3 value);

  /// [CompilerGenerated]
  /// @brief Method set_uiToolkitPointerId, addr 0x69e2efc, size 0x8, virtual false, abstract: false, final false
  inline void set_uiToolkitPointerId(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ExtendedPointerEventData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ExtendedPointerEventData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ExtendedPointerEventData(ExtendedPointerEventData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ExtendedPointerEventData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ExtendedPointerEventData(ExtendedPointerEventData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10827 };

  /// [CompilerGenerated]
  /// @brief Field <control>k__BackingField, offset: 0x1c0, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputControl* ____control_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <device>k__BackingField, offset: 0x1c8, size: 0x8, def value: None
  ::UnityEngine::InputSystem::InputDevice* ____device_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <touchId>k__BackingField, offset: 0x1d0, size: 0x4, def value: None
  int32_t ____touchId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <pointerType>k__BackingField, offset: 0x1d4, size: 0x4, def value: None
  ::UnityEngine::InputSystem::UI::UIPointerType ____pointerType_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <uiToolkitPointerId>k__BackingField, offset: 0x1d8, size: 0x4, def value: None
  int32_t ____uiToolkitPointerId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <trackedDevicePosition>k__BackingField, offset: 0x1dc, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____trackedDevicePosition_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <trackedDeviceOrientation>k__BackingField, offset: 0x1e8, size: 0x10, def value: None
  ::UnityEngine::Quaternion ____trackedDeviceOrientation_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputSystem::UI::ExtendedPointerEventData, ____control_k__BackingField) == 0x1c0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::UI::ExtendedPointerEventData, ____device_k__BackingField) == 0x1c8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::UI::ExtendedPointerEventData, ____touchId_k__BackingField) == 0x1d0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::UI::ExtendedPointerEventData, ____pointerType_k__BackingField) == 0x1d4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::UI::ExtendedPointerEventData, ____uiToolkitPointerId_k__BackingField) == 0x1d8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::UI::ExtendedPointerEventData, ____trackedDevicePosition_k__BackingField) == 0x1dc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputSystem::UI::ExtendedPointerEventData, ____trackedDeviceOrientation_k__BackingField) == 0x1e8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputSystem::UI::ExtendedPointerEventData) == 0x1f8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputSystem::UI
