#pragma once
// IWYU pragma private; include "GlobalNamespace/BezierPath.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BezierPath)
namespace GlobalNamespace {
struct BezierPath_ControlMode;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
class Action;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
struct BezierPath_ControlMode;
}
namespace GlobalNamespace {
class BezierPath;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::BezierPath_ControlMode);
MARK_REF_T(::GlobalNamespace::BezierPath*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BezierPath_ControlMode, "", "BezierPath/ControlMode");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BezierPath*, "", "BezierPath");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: BezierPath/ControlMode
struct CORDL_TYPE BezierPath_ControlMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __BezierPath_ControlMode_Unwrapped
  enum struct __BezierPath_ControlMode_Unwrapped : int32_t {
    __E_Aligned = static_cast<int32_t>(0x0),
    __E_Mirrored = static_cast<int32_t>(0x1),
    __E_Free = static_cast<int32_t>(0x2),
    __E_Automatic = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __BezierPath_ControlMode_Unwrapped() const noexcept {
    return static_cast<__BezierPath_ControlMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr BezierPath_ControlMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr BezierPath_ControlMode(int32_t value__) noexcept;

  /// @brief Field Aligned value: I32(0)
  static ::GlobalNamespace::BezierPath_ControlMode const Aligned;

  /// @brief Field Automatic value: I32(3)
  static ::GlobalNamespace::BezierPath_ControlMode const Automatic;

  /// @brief Field Free value: I32(2)
  static ::GlobalNamespace::BezierPath_ControlMode const Free;

  /// @brief Field Mirrored value: I32(1)
  static ::GlobalNamespace::BezierPath_ControlMode const Mirrored;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6793 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BezierPath_ControlMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BezierPath_ControlMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [DefaultMember("Item")]
// Dependencies BezierPath::ControlMode, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: BezierPath
class CORDL_TYPE BezierPath : public ::System::Object {
public:
  // Declarations
  using ControlMode = ::GlobalNamespace::BezierPath_ControlMode;

  __declspec(property(get = get_Item)) ::UnityEngine::Vector3 Item[];

  /// @brief Field _controlMode, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__controlMode, put = __cordl_internal_set__controlMode)) ::GlobalNamespace::BezierPath_ControlMode _controlMode;

  /// @brief Field _neighbourDistances, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__neighbourDistances, put = __cordl_internal_set__neighbourDistances)) ::ArrayW<float_t> _neighbourDistances;

  /// @brief Field _perAnchorNormalsAngle, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__perAnchorNormalsAngle, put = __cordl_internal_set__perAnchorNormalsAngle)) ::System::Collections::Generic::List_1<float_t>* _perAnchorNormalsAngle;

  /// @brief Field _points, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__points, put = __cordl_internal_set__points)) ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* _points;

  __declspec(property(get = get_anchorPointsCount)) int32_t anchorPointsCount;

  /// @brief Field bezierPathWasModifiedEvent, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_bezierPathWasModifiedEvent, put = __cordl_internal_set_bezierPathWasModifiedEvent)) ::System::Action* bezierPathWasModifiedEvent;

  __declspec(property(get = get_controlPointMode, put = set_controlPointMode)) ::GlobalNamespace::BezierPath_ControlMode controlPointMode;

  __declspec(property(get = get_pointsCount)) int32_t pointsCount;

  __declspec(property(get = get_segmentsCount)) int32_t segmentsCount;

  /// @brief Method AddSegmentToEnd, addr 0x5d3e68c, size 0x530, virtual false, abstract: false, final false
  inline void AddSegmentToEnd(::UnityEngine::Vector3 anchorPos);

  /// @brief Method AutoSetAllAffectedControlPoints, addr 0x5d3ef6c, size 0x9c, virtual false, abstract: false, final false
  inline void AutoSetAllAffectedControlPoints(int32_t updatedAnchorIndex);

  /// @brief Method AutoSetAllControlPoints, addr 0x5d3d7f0, size 0x88, virtual false, abstract: false, final false
  inline void AutoSetAllControlPoints();

  /// @brief Method AutoSetAnchorControlPoints, addr 0x5d3f3d4, size 0x500, virtual false, abstract: false, final false
  inline void AutoSetAnchorControlPoints(int32_t anchorIndex);

  /// @brief Method AutoSetStartAndEndControls, addr 0x5d3f8d4, size 0x294, virtual false, abstract: false, final false
  inline void AutoSetStartAndEndControls();

  /// @brief Method GetAnchorNormalAngle, addr 0x5d3f1a8, size 0x70, virtual false, abstract: false, final false
  inline float_t GetAnchorNormalAngle(int32_t anchorIndex);

  /// @brief Method GetPoint, addr 0x5d3ef08, size 0x64, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 GetPoint(int32_t i);

  /// @brief Method GetPointsInSegment, addr 0x5d3f0a0, size 0x108, virtual false, abstract: false, final false
  inline void GetPointsInSegment(int32_t segmentIndex, ::by_ref<::UnityEngine::Vector3> p0, ::by_ref<::UnityEngine::Vector3> p1, ::by_ref<::UnityEngine::Vector3> p2,
                                 ::by_ref<::UnityEngine::Vector3> p3);

  /// @brief Method GetPointsInSegment, addr 0x5d3f008, size 0x98, virtual false, abstract: false, final false
  inline void GetPointsInSegment(int32_t segmentIndex, ::by_ref<::ArrayW<::UnityEngine::Vector3>> points);

  /// @brief Method LoopIndex, addr 0x5d3f36c, size 0x68, virtual false, abstract: false, final false
  inline int32_t LoopIndex(int32_t i);

  static inline ::GlobalNamespace::BezierPath* New_ctor(::UnityEngine::Vector3 centre, bool initTwoSegments);

  /// @brief Method NotifyPathModified, addr 0x5d3d878, size 0x1c, virtual false, abstract: false, final false
  inline void NotifyPathModified();

  /// @brief Method SetAnchorNormalAngle, addr 0x5d3f218, size 0x154, virtual false, abstract: false, final false
  inline void SetAnchorNormalAngle(int32_t anchorIndex, float_t angle);

  /// @brief Method SetPoint, addr 0x5d3ee40, size 0xc4, virtual false, abstract: false, final false
  inline void SetPoint(int32_t i, ::UnityEngine::Vector3 localPosition, bool suppressPathModified);

  /// @brief Method UpdateByAnchorPoints, addr 0x5d3e070, size 0x61c, virtual false, abstract: false, final false
  inline void UpdateByAnchorPoints(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector3>* points);

  /// @brief Method UpdateControlPoints, addr 0x5d3ebbc, size 0x284, virtual false, abstract: false, final false
  inline void UpdateControlPoints(::System::Collections::Generic::IReadOnlyList_1<::UnityEngine::Vector3>* points);

  constexpr ::GlobalNamespace::BezierPath_ControlMode const& __cordl_internal_get__controlMode() const;

  constexpr ::GlobalNamespace::BezierPath_ControlMode& __cordl_internal_get__controlMode();

  constexpr ::ArrayW<float_t> const& __cordl_internal_get__neighbourDistances() const;

  constexpr ::ArrayW<float_t>& __cordl_internal_get__neighbourDistances();

  constexpr ::System::Collections::Generic::List_1<float_t>* const& __cordl_internal_get__perAnchorNormalsAngle() const;

  constexpr ::System::Collections::Generic::List_1<float_t>*& __cordl_internal_get__perAnchorNormalsAngle();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* const& __cordl_internal_get__points() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*& __cordl_internal_get__points();

  constexpr ::System::Action* const& __cordl_internal_get_bezierPathWasModifiedEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_bezierPathWasModifiedEvent();

  constexpr void __cordl_internal_set__controlMode(::GlobalNamespace::BezierPath_ControlMode value);

  constexpr void __cordl_internal_set__neighbourDistances(::ArrayW<float_t> value);

  constexpr void __cordl_internal_set__perAnchorNormalsAngle(::System::Collections::Generic::List_1<float_t>* value);

  constexpr void __cordl_internal_set__points(::System::Collections::Generic::List_1<::UnityEngine::Vector3>* value);

  constexpr void __cordl_internal_set_bezierPathWasModifiedEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x5d3db10, size 0x560, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Vector3 centre, bool initTwoSegments);

  /// [CompilerGenerated]
  /// @brief Method add_bezierPathWasModifiedEvent, addr 0x5d3d894, size 0xac, virtual false, abstract: false, final false
  inline void add_bezierPathWasModifiedEvent(::System::Action* value);

  /// @brief Method get_Item, addr 0x5d3ef04, size 0x4, virtual false, abstract: false, final false
  inline ::UnityEngine::Vector3 get_Item(int32_t i);

  /// @brief Method get_anchorPointsCount, addr 0x5d3da3c, size 0x6c, virtual false, abstract: false, final false
  inline int32_t get_anchorPointsCount();

  /// @brief Method get_controlPointMode, addr 0x5d3d79c, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::BezierPath_ControlMode get_controlPointMode();

  /// @brief Method get_pointsCount, addr 0x5d3d9ec, size 0x50, virtual false, abstract: false, final false
  inline int32_t get_pointsCount();

  /// @brief Method get_segmentsCount, addr 0x5d3daa8, size 0x68, virtual false, abstract: false, final false
  inline int32_t get_segmentsCount();

  /// [CompilerGenerated]
  /// @brief Method remove_bezierPathWasModifiedEvent, addr 0x5d3d940, size 0xac, virtual false, abstract: false, final false
  inline void remove_bezierPathWasModifiedEvent(::System::Action* value);

  /// @brief Method set_controlPointMode, addr 0x5d3d7a4, size 0x4c, virtual false, abstract: false, final false
  inline void set_controlPointMode(::GlobalNamespace::BezierPath_ControlMode value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BezierPath();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BezierPath", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BezierPath(BezierPath&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BezierPath", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BezierPath(BezierPath const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6794 };

  /// @brief Field kAutoControlLength offset 0xffffffff size 0x4
  static constexpr float_t kAutoControlLength{ static_cast<float_t>(0.3f) };

  /// [CompilerGenerated]
  /// @brief Field bezierPathWasModifiedEvent, offset: 0x10, size: 0x8, def value: None
  ::System::Action* ___bezierPathWasModifiedEvent;

  /// @brief Field _points, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::Vector3>* ____points;

  /// @brief Field _controlMode, offset: 0x20, size: 0x4, def value: None
  ::GlobalNamespace::BezierPath_ControlMode ____controlMode;

  /// @brief Field _perAnchorNormalsAngle, offset: 0x28, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<float_t>* ____perAnchorNormalsAngle;

  /// @brief Field _neighbourDistances, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<float_t> ____neighbourDistances;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BezierPath, ___bezierPathWasModifiedEvent) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BezierPath, ____points) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BezierPath, ____controlMode) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BezierPath, ____perAnchorNormalsAngle) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BezierPath, ____neighbourDistances) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BezierPath) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
