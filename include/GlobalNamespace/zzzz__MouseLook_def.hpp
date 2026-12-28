#pragma once
// IWYU pragma private; include "GlobalNamespace/MouseLook.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(MouseLook)
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace GlobalNamespace {
class MouseLook;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MouseLook*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MouseLook*, "", "MouseLook");
// Dependencies System.Object, UnityEngine.Quaternion
namespace GlobalNamespace {
// Is value type: false
// CS Name: MouseLook
class CORDL_TYPE MouseLook : public ::System::Object {
public:
  // Declarations
  /// @brief Field _cameraTargetRot, offset 0x40, size 0x10
  __declspec(property(get = __cordl_internal_get__cameraTargetRot, put = __cordl_internal_set__cameraTargetRot)) ::UnityEngine::Quaternion _cameraTargetRot;

  /// @brief Field _characterTargetRot, offset 0x30, size 0x10
  __declspec(property(get = __cordl_internal_get__characterTargetRot, put = __cordl_internal_set__characterTargetRot)) ::UnityEngine::Quaternion _characterTargetRot;

  /// @brief Field _clampVerticalRotation, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get__clampVerticalRotation, put = __cordl_internal_set__clampVerticalRotation)) bool _clampVerticalRotation;

  /// @brief Field _cursorIsLocked, offset 0x50, size 0x1
  __declspec(property(get = __cordl_internal_get__cursorIsLocked, put = __cordl_internal_set__cursorIsLocked)) bool _cursorIsLocked;

  /// @brief Field _lockCursor, offset 0x2c, size 0x1
  __declspec(property(get = __cordl_internal_get__lockCursor, put = __cordl_internal_set__lockCursor)) bool _lockCursor;

  /// @brief Field _maximumX, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__maximumX, put = __cordl_internal_set__maximumX)) float_t _maximumX;

  /// @brief Field _minimumX, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__minimumX, put = __cordl_internal_set__minimumX)) float_t _minimumX;

  /// @brief Field _smooth, offset 0x24, size 0x1
  __declspec(property(get = __cordl_internal_get__smooth, put = __cordl_internal_set__smooth)) bool _smooth;

  /// @brief Field _smoothTime, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__smoothTime, put = __cordl_internal_set__smoothTime)) float_t _smoothTime;

  /// @brief Field _xSensitivity, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__xSensitivity, put = __cordl_internal_set__xSensitivity)) float_t _xSensitivity;

  /// @brief Field _ySensitivity, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__ySensitivity, put = __cordl_internal_set__ySensitivity)) float_t _ySensitivity;

  /// @brief Method ClampRotationAroundXAxis, addr 0x5d21760, size 0x64, virtual false, abstract: false, final false
  inline ::UnityEngine::Quaternion ClampRotationAroundXAxis(::UnityEngine::Quaternion q);

  /// @brief Method GetCurrentXRotation, addr 0x5d21af4, size 0x30, virtual false, abstract: false, final false
  inline float_t GetCurrentXRotation();

  /// @brief Method GetCurrentYRotation, addr 0x5d21b24, size 0x38, virtual false, abstract: false, final false
  inline float_t GetCurrentYRotation();

  /// @brief Method Init, addr 0x5d2140c, size 0x70, virtual false, abstract: false, final false
  inline void Init(::UnityEngine::Transform* character);

  /// @brief Method InternalLockUpdate, addr 0x5d219cc, size 0x128, virtual false, abstract: false, final false
  inline void InternalLockUpdate();

  /// @brief Method LookRotation, addr 0x5d21490, size 0x2d0, virtual false, abstract: false, final false
  inline void LookRotation(::UnityEngine::Transform* character, ::UnityEngine::Transform* camera);

  static inline ::GlobalNamespace::MouseLook* New_ctor();

  /// @brief Method SetCursorLock, addr 0x5d21968, size 0x64, virtual false, abstract: false, final false
  inline void SetCursorLock(bool value);

  /// @brief Method SetRotations, addr 0x5d2147c, size 0x14, virtual false, abstract: false, final false
  inline void SetRotations(::UnityEngine::Quaternion characterRotation, ::UnityEngine::Quaternion cameraRotation);

  /// @brief Method UpdateCursorLock, addr 0x5d21958, size 0x10, virtual false, abstract: false, final false
  inline void UpdateCursorLock();

  /// @brief Method UpdateRotation, addr 0x5d217c4, size 0x194, virtual false, abstract: false, final false
  inline void UpdateRotation(::UnityEngine::Transform* character, ::UnityEngine::Transform* camera);

  constexpr ::UnityEngine::Quaternion const& __cordl_internal_get__cameraTargetRot() const;

  constexpr ::UnityEngine::Quaternion& __cordl_internal_get__cameraTargetRot();

  constexpr ::UnityEngine::Quaternion const& __cordl_internal_get__characterTargetRot() const;

  constexpr ::UnityEngine::Quaternion& __cordl_internal_get__characterTargetRot();

  constexpr bool const& __cordl_internal_get__clampVerticalRotation() const;

  constexpr bool& __cordl_internal_get__clampVerticalRotation();

  constexpr bool const& __cordl_internal_get__cursorIsLocked() const;

  constexpr bool& __cordl_internal_get__cursorIsLocked();

  constexpr bool const& __cordl_internal_get__lockCursor() const;

  constexpr bool& __cordl_internal_get__lockCursor();

  constexpr float_t const& __cordl_internal_get__maximumX() const;

  constexpr float_t& __cordl_internal_get__maximumX();

  constexpr float_t const& __cordl_internal_get__minimumX() const;

  constexpr float_t& __cordl_internal_get__minimumX();

  constexpr bool const& __cordl_internal_get__smooth() const;

  constexpr bool& __cordl_internal_get__smooth();

  constexpr float_t const& __cordl_internal_get__smoothTime() const;

  constexpr float_t& __cordl_internal_get__smoothTime();

  constexpr float_t const& __cordl_internal_get__xSensitivity() const;

  constexpr float_t& __cordl_internal_get__xSensitivity();

  constexpr float_t const& __cordl_internal_get__ySensitivity() const;

  constexpr float_t& __cordl_internal_get__ySensitivity();

  constexpr void __cordl_internal_set__cameraTargetRot(::UnityEngine::Quaternion value);

  constexpr void __cordl_internal_set__characterTargetRot(::UnityEngine::Quaternion value);

  constexpr void __cordl_internal_set__clampVerticalRotation(bool value);

  constexpr void __cordl_internal_set__cursorIsLocked(bool value);

  constexpr void __cordl_internal_set__lockCursor(bool value);

  constexpr void __cordl_internal_set__maximumX(float_t value);

  constexpr void __cordl_internal_set__minimumX(float_t value);

  constexpr void __cordl_internal_set__smooth(bool value);

  constexpr void __cordl_internal_set__smoothTime(float_t value);

  constexpr void __cordl_internal_set__xSensitivity(float_t value);

  constexpr void __cordl_internal_set__ySensitivity(float_t value);

  /// @brief Method .ctor, addr 0x5d21b5c, size 0x30, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MouseLook();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MouseLook", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MouseLook(MouseLook&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MouseLook", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MouseLook(MouseLook const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6681 };

  /// [SerializeField]
  /// @brief Field _xSensitivity, offset: 0x10, size: 0x4, def value: None
  float_t ____xSensitivity;

  /// [SerializeField]
  /// @brief Field _ySensitivity, offset: 0x14, size: 0x4, def value: None
  float_t ____ySensitivity;

  /// [SerializeField]
  /// @brief Field _clampVerticalRotation, offset: 0x18, size: 0x1, def value: None
  bool ____clampVerticalRotation;

  /// [SerializeField]
  /// @brief Field _minimumX, offset: 0x1c, size: 0x4, def value: None
  float_t ____minimumX;

  /// [SerializeField]
  /// @brief Field _maximumX, offset: 0x20, size: 0x4, def value: None
  float_t ____maximumX;

  /// [SerializeField]
  /// @brief Field _smooth, offset: 0x24, size: 0x1, def value: None
  bool ____smooth;

  /// [SerializeField]
  /// @brief Field _smoothTime, offset: 0x28, size: 0x4, def value: None
  float_t ____smoothTime;

  /// [SerializeField]
  /// @brief Field _lockCursor, offset: 0x2c, size: 0x1, def value: None
  bool ____lockCursor;

  /// @brief Field _characterTargetRot, offset: 0x30, size: 0x10, def value: None
  ::UnityEngine::Quaternion ____characterTargetRot;

  /// @brief Field _cameraTargetRot, offset: 0x40, size: 0x10, def value: None
  ::UnityEngine::Quaternion ____cameraTargetRot;

  /// @brief Field _cursorIsLocked, offset: 0x50, size: 0x1, def value: None
  bool ____cursorIsLocked;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MouseLook, ____xSensitivity) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____ySensitivity) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____clampVerticalRotation) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____minimumX) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____maximumX) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____smooth) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____smoothTime) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____lockCursor) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____characterTargetRot) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____cameraTargetRot) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MouseLook, ____cursorIsLocked) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MouseLook) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
