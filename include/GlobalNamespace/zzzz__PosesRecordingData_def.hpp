#pragma once
// IWYU pragma private; include "GlobalNamespace/PosesRecordingData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__Pose_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(PosesRecordingData)
namespace GlobalNamespace {
class PosesRecordingData_ExternalCameraCalibration;
}
namespace GlobalNamespace {
class PosesRecordingData_TransformsKeyframe;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
struct Pose;
}
// Forward declare root types
namespace GlobalNamespace {
class PosesRecordingData;
}
namespace GlobalNamespace {
class PosesRecordingData_ExternalCameraCalibration;
}
namespace GlobalNamespace {
class PosesRecordingData_TransformsKeyframe;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PosesRecordingData*);
MARK_REF_T(::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration*);
MARK_REF_T(::GlobalNamespace::PosesRecordingData_TransformsKeyframe*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PosesRecordingData*, "", "PosesRecordingData");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration*, "", "PosesRecordingData/ExternalCameraCalibration");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PosesRecordingData_TransformsKeyframe*, "", "PosesRecordingData/TransformsKeyframe");
// Dependencies System.Object, UnityEngine.Pose
namespace GlobalNamespace {
// Is value type: false
// CS Name: PosesRecordingData/TransformsKeyframe
class CORDL_TYPE PosesRecordingData_TransformsKeyframe : public ::System::Object {
public:
  // Declarations
  /// @brief Field poses, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_poses, put = __cordl_internal_set_poses)) ::ArrayW<::UnityEngine::Pose> poses;

  /// @brief Field time, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_time, put = __cordl_internal_set_time)) float_t time;

  static inline ::GlobalNamespace::PosesRecordingData_TransformsKeyframe* New_ctor(::ArrayW<::UnityEngine::Pose> poses, float_t time);

  constexpr ::ArrayW<::UnityEngine::Pose> const& __cordl_internal_get_poses() const;

  constexpr ::ArrayW<::UnityEngine::Pose>& __cordl_internal_get_poses();

  constexpr float_t const& __cordl_internal_get_time() const;

  constexpr float_t& __cordl_internal_get_time();

  constexpr void __cordl_internal_set_poses(::ArrayW<::UnityEngine::Pose> value);

  constexpr void __cordl_internal_set_time(float_t value);

  /// @brief Method .ctor, addr 0x5d24e58, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<::UnityEngine::Pose> poses, float_t time);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PosesRecordingData_TransformsKeyframe();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PosesRecordingData_TransformsKeyframe", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PosesRecordingData_TransformsKeyframe(PosesRecordingData_TransformsKeyframe&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PosesRecordingData_TransformsKeyframe", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PosesRecordingData_TransformsKeyframe(PosesRecordingData_TransformsKeyframe const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6701 };

  /// @brief Field poses, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::Pose> ___poses;

  /// @brief Field time, offset: 0x18, size: 0x4, def value: None
  float_t ___time;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PosesRecordingData_TransformsKeyframe, ___poses) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PosesRecordingData_TransformsKeyframe, ___time) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PosesRecordingData_TransformsKeyframe) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: PosesRecordingData/ExternalCameraCalibration
class CORDL_TYPE PosesRecordingData_ExternalCameraCalibration : public ::System::Object {
public:
  // Declarations
  /// @brief Field farClip, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_farClip, put = __cordl_internal_set_farClip)) float_t farClip;

  /// @brief Field fieldOfVision, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_fieldOfVision, put = __cordl_internal_set_fieldOfVision)) float_t fieldOfVision;

  /// @brief Field hmdOffset, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_hmdOffset, put = __cordl_internal_set_hmdOffset)) float_t hmdOffset;

  /// @brief Field nearClip, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get_nearClip, put = __cordl_internal_set_nearClip)) float_t nearClip;

  /// @brief Field nearOffset, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_nearOffset, put = __cordl_internal_set_nearOffset)) float_t nearOffset;

  static inline ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* New_ctor(::UnityEngine::Camera* camera);

  static inline ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* New_ctor(float_t fieldOfVision, float_t nearClip, float_t farClip, float_t hmdOffset, float_t nearOffset);

  constexpr float_t const& __cordl_internal_get_farClip() const;

  constexpr float_t& __cordl_internal_get_farClip();

  constexpr float_t const& __cordl_internal_get_fieldOfVision() const;

  constexpr float_t& __cordl_internal_get_fieldOfVision();

  constexpr float_t const& __cordl_internal_get_hmdOffset() const;

  constexpr float_t& __cordl_internal_get_hmdOffset();

  constexpr float_t const& __cordl_internal_get_nearClip() const;

  constexpr float_t& __cordl_internal_get_nearClip();

  constexpr float_t const& __cordl_internal_get_nearOffset() const;

  constexpr float_t& __cordl_internal_get_nearOffset();

  constexpr void __cordl_internal_set_farClip(float_t value);

  constexpr void __cordl_internal_set_fieldOfVision(float_t value);

  constexpr void __cordl_internal_set_hmdOffset(float_t value);

  constexpr void __cordl_internal_set_nearClip(float_t value);

  constexpr void __cordl_internal_set_nearOffset(float_t value);

  /// @brief Method .ctor, addr 0x5d2290c, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Camera* camera);

  /// @brief Method .ctor, addr 0x5d25010, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(float_t fieldOfVision, float_t nearClip, float_t farClip, float_t hmdOffset, float_t nearOffset);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PosesRecordingData_ExternalCameraCalibration();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PosesRecordingData_ExternalCameraCalibration", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PosesRecordingData_ExternalCameraCalibration(PosesRecordingData_ExternalCameraCalibration&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PosesRecordingData_ExternalCameraCalibration", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PosesRecordingData_ExternalCameraCalibration(PosesRecordingData_ExternalCameraCalibration const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6702 };

  /// @brief Field fieldOfVision, offset: 0x10, size: 0x4, def value: None
  float_t ___fieldOfVision;

  /// @brief Field nearClip, offset: 0x14, size: 0x4, def value: None
  float_t ___nearClip;

  /// @brief Field farClip, offset: 0x18, size: 0x4, def value: None
  float_t ___farClip;

  /// @brief Field hmdOffset, offset: 0x1c, size: 0x4, def value: None
  float_t ___hmdOffset;

  /// @brief Field nearOffset, offset: 0x20, size: 0x4, def value: None
  float_t ___nearOffset;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration, ___fieldOfVision) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration, ___nearClip) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration, ___farClip) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration, ___hmdOffset) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration, ___nearOffset) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: PosesRecordingData
class CORDL_TYPE PosesRecordingData : public ::System::Object {
public:
  // Declarations
  using ExternalCameraCalibration = ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration;

  using TransformsKeyframe = ::GlobalNamespace::PosesRecordingData_TransformsKeyframe;

  /// @brief Field externalCameraCalibration, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_externalCameraCalibration,
                      put = __cordl_internal_set_externalCameraCalibration)) ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* externalCameraCalibration;

  /// @brief Field keyframes, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_keyframes,
                      put = __cordl_internal_set_keyframes)) ::System::Collections::Generic::List_1<::GlobalNamespace::PosesRecordingData_TransformsKeyframe*>* keyframes;

  /// @brief Field objectIds, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_objectIds, put = __cordl_internal_set_objectIds)) ::ArrayW<::StringW> objectIds;

  /// @brief Method AddKeyframe, addr 0x5d24e64, size 0xb4, virtual false, abstract: false, final false
  inline void AddKeyframe(::GlobalNamespace::PosesRecordingData_TransformsKeyframe* keyframe);

  /// @brief Method Contains, addr 0x5d228a8, size 0x5c, virtual false, abstract: false, final false
  inline bool Contains(::StringW objectId);

  static inline ::GlobalNamespace::PosesRecordingData* New_ctor(::ArrayW<::StringW> objectIds, ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* externalCameraCalibration);

  static inline ::GlobalNamespace::PosesRecordingData* New_ctor(::ArrayW<::StringW> objectIds,
                                                                ::System::Collections::Generic::List_1<::GlobalNamespace::PosesRecordingData_TransformsKeyframe*>* keyframes,
                                                                ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* externalCameraCalibration);

  /// @brief Method ObjectIndex, addr 0x5d24fb4, size 0x5c, virtual false, abstract: false, final false
  inline int32_t ObjectIndex(::StringW objectId);

  constexpr ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* const& __cordl_internal_get_externalCameraCalibration() const;

  constexpr ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration*& __cordl_internal_get_externalCameraCalibration();

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::PosesRecordingData_TransformsKeyframe*>* const& __cordl_internal_get_keyframes() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::PosesRecordingData_TransformsKeyframe*>*& __cordl_internal_get_keyframes();

  constexpr ::ArrayW<::StringW> const& __cordl_internal_get_objectIds() const;

  constexpr ::ArrayW<::StringW>& __cordl_internal_get_objectIds();

  constexpr void __cordl_internal_set_externalCameraCalibration(::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* value);

  constexpr void __cordl_internal_set_keyframes(::System::Collections::Generic::List_1<::GlobalNamespace::PosesRecordingData_TransformsKeyframe*>* value);

  constexpr void __cordl_internal_set_objectIds(::ArrayW<::StringW> value);

  /// @brief Method .ctor, addr 0x5d24dd0, size 0x88, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<::StringW> objectIds, ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* externalCameraCalibration);

  /// @brief Method .ctor, addr 0x5d24fa8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<::StringW> objectIds, ::System::Collections::Generic::List_1<::GlobalNamespace::PosesRecordingData_TransformsKeyframe*>* keyframes,
                    ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* externalCameraCalibration);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PosesRecordingData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PosesRecordingData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PosesRecordingData(PosesRecordingData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PosesRecordingData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PosesRecordingData(PosesRecordingData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6703 };

  /// @brief Field objectIds, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::StringW> ___objectIds;

  /// @brief Field keyframes, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::PosesRecordingData_TransformsKeyframe*>* ___keyframes;

  /// @brief Field externalCameraCalibration, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::PosesRecordingData_ExternalCameraCalibration* ___externalCameraCalibration;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PosesRecordingData, ___objectIds) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PosesRecordingData, ___keyframes) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PosesRecordingData, ___externalCameraCalibration) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PosesRecordingData) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
