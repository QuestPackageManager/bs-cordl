#pragma once
// IWYU pragma private; include "GlobalNamespace/Saber.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(Saber)
namespace GlobalNamespace {
class SaberMovementData;
}
namespace GlobalNamespace {
class SaberTypeObject;
}
namespace GlobalNamespace {
struct SaberType;
}
namespace GlobalNamespace {
class TimeHelper;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class Saber;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::Saber*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::Saber*, "", "Saber");
// [AddComponentMenu("Beat Saber/Gameplay/Saber")]
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: Saber
class CORDL_TYPE Saber : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _handlePos, offset 0x68, size 0xc
  __declspec(property(get = __cordl_internal_get__handlePos, put = __cordl_internal_set__handlePos)) ::UnityEngine::Vector3 _handlePos;

  /// @brief Field _handleTransform, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__handleTransform, put = __cordl_internal_set__handleTransform)) ::UnityW<::UnityEngine::Transform> _handleTransform;

  /// @brief Field _movementData, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__movementData, put = __cordl_internal_set__movementData)) ::GlobalNamespace::SaberMovementData* _movementData;

  /// @brief Field _saberBladeBottomPos, offset 0x5c, size 0xc
  __declspec(property(get = __cordl_internal_get__saberBladeBottomPos, put = __cordl_internal_set__saberBladeBottomPos)) ::UnityEngine::Vector3 _saberBladeBottomPos;

  /// @brief Field _saberBladeBottomTransform, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__saberBladeBottomTransform, put = __cordl_internal_set__saberBladeBottomTransform)) ::UnityW<::UnityEngine::Transform> _saberBladeBottomTransform;

  /// @brief Field _saberBladeTopPos, offset 0x50, size 0xc
  __declspec(property(get = __cordl_internal_get__saberBladeTopPos, put = __cordl_internal_set__saberBladeTopPos)) ::UnityEngine::Vector3 _saberBladeTopPos;

  /// @brief Field _saberBladeTopTransform, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__saberBladeTopTransform, put = __cordl_internal_set__saberBladeTopTransform)) ::UnityW<::UnityEngine::Transform> _saberBladeTopTransform;

  /// @brief Field _saberType, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__saberType, put = __cordl_internal_set__saberType)) ::UnityW<::GlobalNamespace::SaberTypeObject> _saberType;

  /// @brief Field _timeHelper, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__timeHelper, put = __cordl_internal_set__timeHelper)) ::UnityW<::GlobalNamespace::TimeHelper> _timeHelper;

  __declspec(property(get = get_bladeSpeed)) float_t bladeSpeed;

  __declspec(property(get = get_bladeSpeedForLogic)) float_t bladeSpeedForLogic;

  __declspec(property(get = get_handlePos)) ::UnityEngine::Vector3 handlePos;

  __declspec(property(get = get_movementDataForLogic)) ::GlobalNamespace::SaberMovementData* movementDataForLogic;

  __declspec(property(get = get_movementDataForVisualEffects)) ::GlobalNamespace::SaberMovementData* movementDataForVisualEffects;

  __declspec(property(get = get_saberBladeBottomPos)) ::UnityEngine::Vector3 saberBladeBottomPos;

  __declspec(property(get = get_saberBladeBottomPosForLogic)) ::UnityEngine::Vector3 saberBladeBottomPosForLogic;

  __declspec(property(get = get_saberBladeBottomPosForVisualEffects)) ::UnityEngine::Vector3 saberBladeBottomPosForVisualEffects;

  __declspec(property(get = get_saberBladeTopPos)) ::UnityEngine::Vector3 saberBladeTopPos;

  __declspec(property(get = get_saberBladeTopPosForLogic)) ::UnityEngine::Vector3 saberBladeTopPosForLogic;

  __declspec(property(get = get_saberBladeTopPosForVisualEffects)) ::UnityEngine::Vector3 saberBladeTopPosForVisualEffects;

  __declspec(property(get = get_saberType)) ::GlobalNamespace::SaberType saberType;

  /// @brief Method ManualUpdate, addr 0x5e2f888, size 0xac, virtual false, abstract: false, final false
  inline void ManualUpdate();

  static inline ::GlobalNamespace::Saber* New_ctor();

  /// @brief Method OverridePositionAndRotation, addr 0x5e2f934, size 0x78, virtual false, abstract: false, final false
  inline void OverridePositionAndRotation(::UnityEngine::Vector3 pos, ::UnityEngine::Quaternion rot);

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__handlePos() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__handlePos();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__handleTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__handleTransform();

  constexpr ::GlobalNamespace::SaberMovementData* const& __cordl_internal_get__movementData() const;

  constexpr ::GlobalNamespace::SaberMovementData*& __cordl_internal_get__movementData();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__saberBladeBottomPos() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__saberBladeBottomPos();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__saberBladeBottomTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__saberBladeBottomTransform();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__saberBladeTopPos() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__saberBladeTopPos();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__saberBladeTopTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__saberBladeTopTransform();

  constexpr ::UnityW<::GlobalNamespace::SaberTypeObject> const& __cordl_internal_get__saberType() const;

  constexpr ::UnityW<::GlobalNamespace::SaberTypeObject>& __cordl_internal_get__saberType();

  constexpr ::UnityW<::GlobalNamespace::TimeHelper> const& __cordl_internal_get__timeHelper() const;

  constexpr ::UnityW<::GlobalNamespace::TimeHelper>& __cordl_internal_get__timeHelper();

  constexpr void __cordl_internal_set__handlePos(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__handleTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__movementData(::GlobalNamespace::SaberMovementData* value);

  constexpr void __cordl_internal_set__saberBladeBottomPos(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__saberBladeBottomTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__saberBladeTopPos(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__saberBladeTopTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__saberType(::UnityW<::GlobalNamespace::SaberTypeObject> value);

  constexpr void __cordl_internal_set__timeHelper(::UnityW<::GlobalNamespace::TimeHelper> value);

  /// @brief Method .ctor, addr 0x5e2f9ac, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_bladeSpeed, addr 0x5e2f860, size 0x18, virtual false, abstract: false, final false
  inline float_t get_bladeSpeed();

  /// @brief Method get_bladeSpeedForLogic, addr 0x5e2f848, size 0x18, virtual false, abstract: false, final false
  inline float_t get_bladeSpeedForLogic();

  /// @brief Method get_handlePos, addr 0x5e2f7f4, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_handlePos();

  /// @brief Method get_movementDataForLogic, addr 0x5e2f878, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::SaberMovementData* get_movementDataForLogic();

  /// @brief Method get_movementDataForVisualEffects, addr 0x5e2f880, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::SaberMovementData* get_movementDataForVisualEffects();

  /// @brief Method get_saberBladeBottomPos, addr 0x5e2f80c, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_saberBladeBottomPos();

  /// @brief Method get_saberBladeBottomPosForLogic, addr 0x5e2f824, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_saberBladeBottomPosForLogic();

  /// @brief Method get_saberBladeBottomPosForVisualEffects, addr 0x5e2f83c, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_saberBladeBottomPosForVisualEffects();

  /// @brief Method get_saberBladeTopPos, addr 0x5e2f800, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_saberBladeTopPos();

  /// @brief Method get_saberBladeTopPosForLogic, addr 0x5e2f818, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_saberBladeTopPosForLogic();

  /// @brief Method get_saberBladeTopPosForVisualEffects, addr 0x5e2f830, size 0xc, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_saberBladeTopPosForVisualEffects();

  /// @brief Method get_saberType, addr 0x5e2f7dc, size 0x18, virtual false, abstract: false, final false
  inline ::GlobalNamespace::SaberType get_saberType();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Saber();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Saber", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Saber(Saber&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Saber", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Saber(Saber const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6352 };

  /// [Inject]
  /// @brief Field _timeHelper, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::TimeHelper> ____timeHelper;

  /// [SerializeField]
  /// @brief Field _saberBladeTopTransform, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____saberBladeTopTransform;

  /// [SerializeField]
  /// @brief Field _saberBladeBottomTransform, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____saberBladeBottomTransform;

  /// [SerializeField]
  /// @brief Field _handleTransform, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____handleTransform;

  /// [SerializeField]
  /// @brief Field _saberType, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SaberTypeObject> ____saberType;

  /// @brief Field _movementData, offset: 0x48, size: 0x8, def value: None
  ::GlobalNamespace::SaberMovementData* ____movementData;

  /// @brief Field _saberBladeTopPos, offset: 0x50, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____saberBladeTopPos;

  /// @brief Field _saberBladeBottomPos, offset: 0x5c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____saberBladeBottomPos;

  /// @brief Field _handlePos, offset: 0x68, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____handlePos;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::Saber, ____timeHelper) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Saber, ____saberBladeTopTransform) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Saber, ____saberBladeBottomTransform) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Saber, ____handleTransform) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Saber, ____saberType) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Saber, ____movementData) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Saber, ____saberBladeTopPos) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Saber, ____saberBladeBottomPos) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Saber, ____handlePos) == 0x68, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::Saber) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
