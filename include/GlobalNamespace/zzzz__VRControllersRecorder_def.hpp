#pragma once
// IWYU pragma private; include "GlobalNamespace/VRControllersRecorder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Serialization/zzzz__SerializationBinder_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "UnityEngine/zzzz__Pose_def.hpp"
#include "UnityEngine/zzzz__Quaternion_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VRControllersRecorder)
namespace GlobalNamespace {
class AudioTimeSyncController;
}
namespace GlobalNamespace {
struct BeatmapEditorStartTestLevelData_RecordingData;
}
namespace GlobalNamespace {
class IConstructorStringGenerator;
}
namespace GlobalNamespace {
class PlayerVRControllersManager;
}
namespace GlobalNamespace {
class SavedData_VRControllersRecorder_KeyframeSerializable;
}
namespace GlobalNamespace {
class SmoothCameraController;
}
namespace GlobalNamespace {
class State_VRControllersRecorder___c;
}
namespace GlobalNamespace {
class VRController;
}
namespace GlobalNamespace {
class VRControllersRecorder_InitData;
}
namespace GlobalNamespace {
class VRControllersRecorder_Keyframe;
}
namespace GlobalNamespace {
struct VRControllersRecorder_Mode;
}
namespace GlobalNamespace {
class VRControllersRecorder_SavedData;
}
namespace GlobalNamespace {
class VRControllersRecorder_State;
}
namespace GlobalNamespace {
class VRControllersRecorder_TypeSerializationBinder;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::IO {
class BinaryReader;
}
namespace System::IO {
class BinaryWriter;
}
namespace System::IO {
class Stream;
}
namespace System::Runtime::Serialization::Formatters::Binary {
class BinaryFormatter;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
namespace System {
template <typename T1, typename T2, typename T3> struct ValueTuple_3;
}
namespace UnityEngine {
class AnimationClip;
}
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
struct Pose;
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
struct VRControllersRecorder_Mode;
}
namespace GlobalNamespace {
class SavedData_VRControllersRecorder_KeyframeSerializable;
}
namespace GlobalNamespace {
class State_VRControllersRecorder___c;
}
namespace GlobalNamespace {
class VRControllersRecorder;
}
namespace GlobalNamespace {
class VRControllersRecorder_InitData;
}
namespace GlobalNamespace {
class VRControllersRecorder_Keyframe;
}
namespace GlobalNamespace {
class VRControllersRecorder_SavedData;
}
namespace GlobalNamespace {
class VRControllersRecorder_State;
}
namespace GlobalNamespace {
class VRControllersRecorder_TypeSerializationBinder;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::VRControllersRecorder_Mode);
MARK_REF_T(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable*);
MARK_REF_T(::GlobalNamespace::State_VRControllersRecorder___c*);
MARK_REF_T(::GlobalNamespace::VRControllersRecorder*);
MARK_REF_T(::GlobalNamespace::VRControllersRecorder_InitData*);
MARK_REF_T(::GlobalNamespace::VRControllersRecorder_Keyframe*);
MARK_REF_T(::GlobalNamespace::VRControllersRecorder_SavedData*);
MARK_REF_T(::GlobalNamespace::VRControllersRecorder_State*);
MARK_REF_T(::GlobalNamespace::VRControllersRecorder_TypeSerializationBinder*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRControllersRecorder_Mode, "", "VRControllersRecorder/Mode");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable*, "", "VRControllersRecorder/SavedData/KeyframeSerializable");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::State_VRControllersRecorder___c*, "", "VRControllersRecorder/State/<>c");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRControllersRecorder*, "", "VRControllersRecorder");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRControllersRecorder_InitData*, "", "VRControllersRecorder/InitData");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRControllersRecorder_Keyframe*, "", "VRControllersRecorder/Keyframe");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRControllersRecorder_SavedData*, "", "VRControllersRecorder/SavedData");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRControllersRecorder_State*, "", "VRControllersRecorder/State");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::VRControllersRecorder_TypeSerializationBinder*, "", "VRControllersRecorder/TypeSerializationBinder");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: VRControllersRecorder/Mode
struct CORDL_TYPE VRControllersRecorder_Mode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __VRControllersRecorder_Mode_Unwrapped
  enum struct __VRControllersRecorder_Mode_Unwrapped : int32_t {
    __E_Record = static_cast<int32_t>(0x0),
    __E_Playback = static_cast<int32_t>(0x1),
    __E_Off = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __VRControllersRecorder_Mode_Unwrapped() const noexcept {
    return static_cast<__VRControllersRecorder_Mode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr VRControllersRecorder_Mode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr VRControllersRecorder_Mode(int32_t value__) noexcept;

  /// @brief Field Off value: I32(2)
  static ::GlobalNamespace::VRControllersRecorder_Mode const Off;

  /// @brief Field Playback value: I32(1)
  static ::GlobalNamespace::VRControllersRecorder_Mode const Playback;

  /// @brief Field Record value: I32(0)
  static ::GlobalNamespace::VRControllersRecorder_Mode const Record;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6641 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_Mode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VRControllersRecorder_Mode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object, VRControllersRecorder::Mode
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRControllersRecorder/InitData
class CORDL_TYPE VRControllersRecorder_InitData : public ::System::Object {
public:
  // Declarations
  /// @brief Field mode, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_mode, put = __cordl_internal_set_mode)) ::GlobalNamespace::VRControllersRecorder_Mode mode;

  /// @brief Field recordingRelativePath, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_recordingRelativePath, put = __cordl_internal_set_recordingRelativePath)) ::StringW recordingRelativePath;

  static inline ::GlobalNamespace::VRControllersRecorder_InitData* New_ctor(::StringW recordingRelativePath, ::GlobalNamespace::VRControllersRecorder_Mode mode);

  constexpr ::GlobalNamespace::VRControllersRecorder_Mode const& __cordl_internal_get_mode() const;

  constexpr ::GlobalNamespace::VRControllersRecorder_Mode& __cordl_internal_get_mode();

  constexpr ::StringW const& __cordl_internal_get_recordingRelativePath() const;

  constexpr ::StringW& __cordl_internal_get_recordingRelativePath();

  constexpr void __cordl_internal_set_mode(::GlobalNamespace::VRControllersRecorder_Mode value);

  constexpr void __cordl_internal_set_recordingRelativePath(::StringW value);

  /// @brief Method .ctor, addr 0x5d1b668, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW recordingRelativePath, ::GlobalNamespace::VRControllersRecorder_Mode mode);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRControllersRecorder_InitData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_InitData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRControllersRecorder_InitData(VRControllersRecorder_InitData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_InitData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRControllersRecorder_InitData(VRControllersRecorder_InitData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6637 };

  /// @brief Field recordingRelativePath, offset: 0x10, size: 0x8, def value: None
  ::StringW ___recordingRelativePath;

  /// @brief Field mode, offset: 0x18, size: 0x4, def value: None
  ::GlobalNamespace::VRControllersRecorder_Mode ___mode;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_InitData, ___recordingRelativePath) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_InitData, ___mode) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VRControllersRecorder_InitData) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Runtime.Serialization.SerializationBinder
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRControllersRecorder/TypeSerializationBinder
class CORDL_TYPE VRControllersRecorder_TypeSerializationBinder : public ::System::Runtime::Serialization::SerializationBinder {
public:
  // Declarations
  /// @brief Method BindToType, addr 0x5d1b674, size 0x7c, virtual true, abstract: false, final false
  inline ::System::Type* BindToType(::StringW assemblyName, ::StringW typeName);

  static inline ::GlobalNamespace::VRControllersRecorder_TypeSerializationBinder* New_ctor();

  /// @brief Method .ctor, addr 0x5d1a9d8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRControllersRecorder_TypeSerializationBinder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_TypeSerializationBinder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRControllersRecorder_TypeSerializationBinder(VRControllersRecorder_TypeSerializationBinder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_TypeSerializationBinder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRControllersRecorder_TypeSerializationBinder(VRControllersRecorder_TypeSerializationBinder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6638 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::VRControllersRecorder_TypeSerializationBinder) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRControllersRecorder/SavedData/KeyframeSerializable
class CORDL_TYPE SavedData_VRControllersRecorder_KeyframeSerializable : public ::System::Object {
public:
  // Declarations
  /// @brief Field _time, offset 0x64, size 0x4
  __declspec(property(get = __cordl_internal_get__time, put = __cordl_internal_set__time)) float_t _time;

  /// @brief Field _wRot1, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__wRot1, put = __cordl_internal_set__wRot1)) float_t _wRot1;

  /// @brief Field _wRot2, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get__wRot2, put = __cordl_internal_set__wRot2)) float_t _wRot2;

  /// @brief Field _wRot3, offset 0x60, size 0x4
  __declspec(property(get = __cordl_internal_get__wRot3, put = __cordl_internal_set__wRot3)) float_t _wRot3;

  /// @brief Field _xPos1, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__xPos1, put = __cordl_internal_set__xPos1)) float_t _xPos1;

  /// @brief Field _xPos2, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get__xPos2, put = __cordl_internal_set__xPos2)) float_t _xPos2;

  /// @brief Field _xPos3, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__xPos3, put = __cordl_internal_set__xPos3)) float_t _xPos3;

  /// @brief Field _xRot1, offset 0x34, size 0x4
  __declspec(property(get = __cordl_internal_get__xRot1, put = __cordl_internal_set__xRot1)) float_t _xRot1;

  /// @brief Field _xRot2, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__xRot2, put = __cordl_internal_set__xRot2)) float_t _xRot2;

  /// @brief Field _xRot3, offset 0x54, size 0x4
  __declspec(property(get = __cordl_internal_get__xRot3, put = __cordl_internal_set__xRot3)) float_t _xRot3;

  /// @brief Field _yPos1, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__yPos1, put = __cordl_internal_set__yPos1)) float_t _yPos1;

  /// @brief Field _yPos2, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__yPos2, put = __cordl_internal_set__yPos2)) float_t _yPos2;

  /// @brief Field _yPos3, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get__yPos3, put = __cordl_internal_set__yPos3)) float_t _yPos3;

  /// @brief Field _yRot1, offset 0x38, size 0x4
  __declspec(property(get = __cordl_internal_get__yRot1, put = __cordl_internal_set__yRot1)) float_t _yRot1;

  /// @brief Field _yRot2, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__yRot2, put = __cordl_internal_set__yRot2)) float_t _yRot2;

  /// @brief Field _yRot3, offset 0x58, size 0x4
  __declspec(property(get = __cordl_internal_get__yRot3, put = __cordl_internal_set__yRot3)) float_t _yRot3;

  /// @brief Field _zPos1, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__zPos1, put = __cordl_internal_set__zPos1)) float_t _zPos1;

  /// @brief Field _zPos2, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get__zPos2, put = __cordl_internal_set__zPos2)) float_t _zPos2;

  /// @brief Field _zPos3, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__zPos3, put = __cordl_internal_set__zPos3)) float_t _zPos3;

  /// @brief Field _zRot1, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get__zRot1, put = __cordl_internal_set__zRot1)) float_t _zRot1;

  /// @brief Field _zRot2, offset 0x4c, size 0x4
  __declspec(property(get = __cordl_internal_get__zRot2, put = __cordl_internal_set__zRot2)) float_t _zRot2;

  /// @brief Field _zRot3, offset 0x5c, size 0x4
  __declspec(property(get = __cordl_internal_get__zRot3, put = __cordl_internal_set__zRot3)) float_t _zRot3;

  static inline ::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable* New_ctor();

  constexpr float_t const& __cordl_internal_get__time() const;

  constexpr float_t& __cordl_internal_get__time();

  constexpr float_t const& __cordl_internal_get__wRot1() const;

  constexpr float_t& __cordl_internal_get__wRot1();

  constexpr float_t const& __cordl_internal_get__wRot2() const;

  constexpr float_t& __cordl_internal_get__wRot2();

  constexpr float_t const& __cordl_internal_get__wRot3() const;

  constexpr float_t& __cordl_internal_get__wRot3();

  constexpr float_t const& __cordl_internal_get__xPos1() const;

  constexpr float_t& __cordl_internal_get__xPos1();

  constexpr float_t const& __cordl_internal_get__xPos2() const;

  constexpr float_t& __cordl_internal_get__xPos2();

  constexpr float_t const& __cordl_internal_get__xPos3() const;

  constexpr float_t& __cordl_internal_get__xPos3();

  constexpr float_t const& __cordl_internal_get__xRot1() const;

  constexpr float_t& __cordl_internal_get__xRot1();

  constexpr float_t const& __cordl_internal_get__xRot2() const;

  constexpr float_t& __cordl_internal_get__xRot2();

  constexpr float_t const& __cordl_internal_get__xRot3() const;

  constexpr float_t& __cordl_internal_get__xRot3();

  constexpr float_t const& __cordl_internal_get__yPos1() const;

  constexpr float_t& __cordl_internal_get__yPos1();

  constexpr float_t const& __cordl_internal_get__yPos2() const;

  constexpr float_t& __cordl_internal_get__yPos2();

  constexpr float_t const& __cordl_internal_get__yPos3() const;

  constexpr float_t& __cordl_internal_get__yPos3();

  constexpr float_t const& __cordl_internal_get__yRot1() const;

  constexpr float_t& __cordl_internal_get__yRot1();

  constexpr float_t const& __cordl_internal_get__yRot2() const;

  constexpr float_t& __cordl_internal_get__yRot2();

  constexpr float_t const& __cordl_internal_get__yRot3() const;

  constexpr float_t& __cordl_internal_get__yRot3();

  constexpr float_t const& __cordl_internal_get__zPos1() const;

  constexpr float_t& __cordl_internal_get__zPos1();

  constexpr float_t const& __cordl_internal_get__zPos2() const;

  constexpr float_t& __cordl_internal_get__zPos2();

  constexpr float_t const& __cordl_internal_get__zPos3() const;

  constexpr float_t& __cordl_internal_get__zPos3();

  constexpr float_t const& __cordl_internal_get__zRot1() const;

  constexpr float_t& __cordl_internal_get__zRot1();

  constexpr float_t const& __cordl_internal_get__zRot2() const;

  constexpr float_t& __cordl_internal_get__zRot2();

  constexpr float_t const& __cordl_internal_get__zRot3() const;

  constexpr float_t& __cordl_internal_get__zRot3();

  constexpr void __cordl_internal_set__time(float_t value);

  constexpr void __cordl_internal_set__wRot1(float_t value);

  constexpr void __cordl_internal_set__wRot2(float_t value);

  constexpr void __cordl_internal_set__wRot3(float_t value);

  constexpr void __cordl_internal_set__xPos1(float_t value);

  constexpr void __cordl_internal_set__xPos2(float_t value);

  constexpr void __cordl_internal_set__xPos3(float_t value);

  constexpr void __cordl_internal_set__xRot1(float_t value);

  constexpr void __cordl_internal_set__xRot2(float_t value);

  constexpr void __cordl_internal_set__xRot3(float_t value);

  constexpr void __cordl_internal_set__yPos1(float_t value);

  constexpr void __cordl_internal_set__yPos2(float_t value);

  constexpr void __cordl_internal_set__yPos3(float_t value);

  constexpr void __cordl_internal_set__yRot1(float_t value);

  constexpr void __cordl_internal_set__yRot2(float_t value);

  constexpr void __cordl_internal_set__yRot3(float_t value);

  constexpr void __cordl_internal_set__zPos1(float_t value);

  constexpr void __cordl_internal_set__zPos2(float_t value);

  constexpr void __cordl_internal_set__zPos3(float_t value);

  constexpr void __cordl_internal_set__zRot1(float_t value);

  constexpr void __cordl_internal_set__zRot2(float_t value);

  constexpr void __cordl_internal_set__zRot3(float_t value);

  /// @brief Method .ctor, addr 0x5d1b6f0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SavedData_VRControllersRecorder_KeyframeSerializable();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SavedData_VRControllersRecorder_KeyframeSerializable", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SavedData_VRControllersRecorder_KeyframeSerializable(SavedData_VRControllersRecorder_KeyframeSerializable&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SavedData_VRControllersRecorder_KeyframeSerializable", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SavedData_VRControllersRecorder_KeyframeSerializable(SavedData_VRControllersRecorder_KeyframeSerializable const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6639 };

  /// @brief Field _xPos1, offset: 0x10, size: 0x4, def value: None
  float_t ____xPos1;

  /// @brief Field _yPos1, offset: 0x14, size: 0x4, def value: None
  float_t ____yPos1;

  /// @brief Field _zPos1, offset: 0x18, size: 0x4, def value: None
  float_t ____zPos1;

  /// @brief Field _xPos2, offset: 0x1c, size: 0x4, def value: None
  float_t ____xPos2;

  /// @brief Field _yPos2, offset: 0x20, size: 0x4, def value: None
  float_t ____yPos2;

  /// @brief Field _zPos2, offset: 0x24, size: 0x4, def value: None
  float_t ____zPos2;

  /// @brief Field _xPos3, offset: 0x28, size: 0x4, def value: None
  float_t ____xPos3;

  /// @brief Field _yPos3, offset: 0x2c, size: 0x4, def value: None
  float_t ____yPos3;

  /// @brief Field _zPos3, offset: 0x30, size: 0x4, def value: None
  float_t ____zPos3;

  /// @brief Field _xRot1, offset: 0x34, size: 0x4, def value: None
  float_t ____xRot1;

  /// @brief Field _yRot1, offset: 0x38, size: 0x4, def value: None
  float_t ____yRot1;

  /// @brief Field _zRot1, offset: 0x3c, size: 0x4, def value: None
  float_t ____zRot1;

  /// @brief Field _wRot1, offset: 0x40, size: 0x4, def value: None
  float_t ____wRot1;

  /// @brief Field _xRot2, offset: 0x44, size: 0x4, def value: None
  float_t ____xRot2;

  /// @brief Field _yRot2, offset: 0x48, size: 0x4, def value: None
  float_t ____yRot2;

  /// @brief Field _zRot2, offset: 0x4c, size: 0x4, def value: None
  float_t ____zRot2;

  /// @brief Field _wRot2, offset: 0x50, size: 0x4, def value: None
  float_t ____wRot2;

  /// @brief Field _xRot3, offset: 0x54, size: 0x4, def value: None
  float_t ____xRot3;

  /// @brief Field _yRot3, offset: 0x58, size: 0x4, def value: None
  float_t ____yRot3;

  /// @brief Field _zRot3, offset: 0x5c, size: 0x4, def value: None
  float_t ____zRot3;

  /// @brief Field _wRot3, offset: 0x60, size: 0x4, def value: None
  float_t ____wRot3;

  /// @brief Field _time, offset: 0x64, size: 0x4, def value: None
  float_t ____time;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____xPos1) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____yPos1) == 0x14, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____zPos1) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____xPos2) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____yPos2) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____zPos2) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____xPos3) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____yPos3) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____zPos3) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____xRot1) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____yRot1) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____zRot1) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____wRot1) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____xRot2) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____yRot2) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____zRot2) == 0x4c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____wRot2) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____xRot3) == 0x54, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____yRot3) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____zRot3) == 0x5c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____wRot3) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable, ____time) == 0x64, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object, VRControllersRecorder::SavedData::KeyframeSerializable
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRControllersRecorder/SavedData
class CORDL_TYPE VRControllersRecorder_SavedData : public ::System::Object {
public:
  // Declarations
  using KeyframeSerializable = ::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable;

  /// @brief Field _keyframes, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__keyframes, put = __cordl_internal_set__keyframes)) ::ArrayW<::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable*> _keyframes;

  static inline ::GlobalNamespace::VRControllersRecorder_SavedData* New_ctor();

  constexpr ::ArrayW<::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable*> const& __cordl_internal_get__keyframes() const;

  constexpr ::ArrayW<::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable*>& __cordl_internal_get__keyframes();

  constexpr void __cordl_internal_set__keyframes(::ArrayW<::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable*> value);

  /// @brief Method .ctor, addr 0x5d19f34, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRControllersRecorder_SavedData();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_SavedData", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRControllersRecorder_SavedData(VRControllersRecorder_SavedData&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_SavedData", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRControllersRecorder_SavedData(VRControllersRecorder_SavedData const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6640 };

  /// @brief Field _keyframes, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable*> ____keyframes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_SavedData, ____keyframes) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VRControllersRecorder_SavedData) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object, UnityEngine.Quaternion, UnityEngine.Vector3
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRControllersRecorder/Keyframe
class CORDL_TYPE VRControllersRecorder_Keyframe : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_headPose)) ::UnityEngine::Pose headPose;

  __declspec(property(get = get_leftControllerPose)) ::UnityEngine::Pose leftControllerPose;

  /// @brief Field pos1, offset 0x10, size 0xc
  __declspec(property(get = __cordl_internal_get_pos1, put = __cordl_internal_set_pos1)) ::UnityEngine::Vector3 pos1;

  /// @brief Field pos2, offset 0x1c, size 0xc
  __declspec(property(get = __cordl_internal_get_pos2, put = __cordl_internal_set_pos2)) ::UnityEngine::Vector3 pos2;

  /// @brief Field pos3, offset 0x28, size 0xc
  __declspec(property(get = __cordl_internal_get_pos3, put = __cordl_internal_set_pos3)) ::UnityEngine::Vector3 pos3;

  __declspec(property(get = get_rightControllerPose)) ::UnityEngine::Pose rightControllerPose;

  /// @brief Field rot1, offset 0x34, size 0x10
  __declspec(property(get = __cordl_internal_get_rot1, put = __cordl_internal_set_rot1)) ::UnityEngine::Quaternion rot1;

  /// @brief Field rot2, offset 0x44, size 0x10
  __declspec(property(get = __cordl_internal_get_rot2, put = __cordl_internal_set_rot2)) ::UnityEngine::Quaternion rot2;

  /// @brief Field rot3, offset 0x54, size 0x10
  __declspec(property(get = __cordl_internal_get_rot3, put = __cordl_internal_set_rot3)) ::UnityEngine::Quaternion rot3;

  /// @brief Field time, offset 0x64, size 0x4
  __declspec(property(get = __cordl_internal_get_time, put = __cordl_internal_set_time)) float_t time;

  /// @brief Convert operator to "::GlobalNamespace::IConstructorStringGenerator"
  constexpr operator ::GlobalNamespace::IConstructorStringGenerator*() noexcept;

  /// @brief Convert operator to "::System::IEquatable_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>"
  constexpr operator ::System::IEquatable_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>*() noexcept;

  /// @brief Method Equals, addr 0x5d1bdcc, size 0xac, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x5d1bc64, size 0x168, virtual true, abstract: false, final true
  inline bool Equals(::GlobalNamespace::VRControllersRecorder_Keyframe* other);

  /// @brief Method FromSerializable, addr 0x5d1b7bc, size 0x9c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::VRControllersRecorder_Keyframe* FromSerializable(::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable* ks);

  /// @brief Method GetHashCode, addr 0x5d1be78, size 0x124, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  static inline ::GlobalNamespace::VRControllersRecorder_Keyframe* New_ctor(::UnityEngine::Pose leftController, ::UnityEngine::Pose rightController, ::UnityEngine::Pose head, float_t time);

  static inline ::GlobalNamespace::VRControllersRecorder_Keyframe* New_ctor(::UnityEngine::Vector3 pos1, ::UnityEngine::Vector3 pos2, ::UnityEngine::Vector3 pos3, ::UnityEngine::Quaternion rot1,
                                                                            ::UnityEngine::Quaternion rot2, ::UnityEngine::Quaternion rot3, float_t time);

  /// @brief Method ReadFrom, addr 0x5d1b908, size 0x164, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::VRControllersRecorder_Keyframe* ReadFrom(::System::IO::BinaryReader* reader);

  /// @brief Method ToConstructorString, addr 0x5d1ba6c, size 0x1f8, virtual true, abstract: false, final true
  inline ::StringW ToConstructorString();

  /// @brief Method ToSerializable, addr 0x5d19f38, size 0x84, virtual false, abstract: false, final false
  inline ::GlobalNamespace::SavedData_VRControllersRecorder_KeyframeSerializable* ToSerializable();

  /// @brief Method WriteTo, addr 0x5d1b858, size 0xb0, virtual false, abstract: false, final false
  inline void WriteTo(::System::IO::BinaryWriter* writer);

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_pos1() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_pos1();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_pos2() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_pos2();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_pos3() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_pos3();

  constexpr ::UnityEngine::Quaternion const& __cordl_internal_get_rot1() const;

  constexpr ::UnityEngine::Quaternion& __cordl_internal_get_rot1();

  constexpr ::UnityEngine::Quaternion const& __cordl_internal_get_rot2() const;

  constexpr ::UnityEngine::Quaternion& __cordl_internal_get_rot2();

  constexpr ::UnityEngine::Quaternion const& __cordl_internal_get_rot3() const;

  constexpr ::UnityEngine::Quaternion& __cordl_internal_get_rot3();

  constexpr float_t const& __cordl_internal_get_time() const;

  constexpr float_t& __cordl_internal_get_time();

  constexpr void __cordl_internal_set_pos1(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_pos2(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_pos3(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set_rot1(::UnityEngine::Quaternion value);

  constexpr void __cordl_internal_set_rot2(::UnityEngine::Quaternion value);

  constexpr void __cordl_internal_set_rot3(::UnityEngine::Quaternion value);

  constexpr void __cordl_internal_set_time(float_t value);

  /// @brief Method .ctor, addr 0x5d19ab0, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Pose leftController, ::UnityEngine::Pose rightController, ::UnityEngine::Pose head, float_t time);

  /// @brief Method .ctor, addr 0x5d1b778, size 0x44, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Vector3 pos1, ::UnityEngine::Vector3 pos2, ::UnityEngine::Vector3 pos3, ::UnityEngine::Quaternion rot1, ::UnityEngine::Quaternion rot2,
                    ::UnityEngine::Quaternion rot3, float_t time);

  /// @brief Method get_headPose, addr 0x5d1b74c, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityEngine::Pose get_headPose();

  /// @brief Method get_leftControllerPose, addr 0x5d1b6f4, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityEngine::Pose get_leftControllerPose();

  /// @brief Method get_rightControllerPose, addr 0x5d1b720, size 0x2c, virtual false, abstract: false, final false
  inline ::UnityEngine::Pose get_rightControllerPose();

  /// @brief Convert to "::GlobalNamespace::IConstructorStringGenerator"
  constexpr ::GlobalNamespace::IConstructorStringGenerator* i___GlobalNamespace__IConstructorStringGenerator() noexcept;

  /// @brief Convert to "::System::IEquatable_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>"
  constexpr ::System::IEquatable_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* i___System__IEquatable_1___GlobalNamespace__VRControllersRecorder_Keyframe__() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRControllersRecorder_Keyframe();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_Keyframe", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRControllersRecorder_Keyframe(VRControllersRecorder_Keyframe&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_Keyframe", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRControllersRecorder_Keyframe(VRControllersRecorder_Keyframe const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6642 };

  /// @brief Field pos1, offset: 0x10, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___pos1;

  /// @brief Field pos2, offset: 0x1c, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___pos2;

  /// @brief Field pos3, offset: 0x28, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___pos3;

  /// @brief Field rot1, offset: 0x34, size: 0x10, def value: None
  ::UnityEngine::Quaternion ___rot1;

  /// @brief Field rot2, offset: 0x44, size: 0x10, def value: None
  ::UnityEngine::Quaternion ___rot2;

  /// @brief Field rot3, offset: 0x54, size: 0x10, def value: None
  ::UnityEngine::Quaternion ___rot3;

  /// @brief Field time, offset: 0x64, size: 0x4, def value: None
  float_t ___time;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_Keyframe, ___pos1) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_Keyframe, ___pos2) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_Keyframe, ___pos3) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_Keyframe, ___rot1) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_Keyframe, ___rot2) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_Keyframe, ___rot3) == 0x54, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_Keyframe, ___time) == 0x64, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VRControllersRecorder_Keyframe) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [CompilerGenerated]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRControllersRecorder/State/<>c
class CORDL_TYPE State_VRControllersRecorder___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::GlobalNamespace::State_VRControllersRecorder___c* __9;

  /// @brief Field <>9__12_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__12_0, put = setStaticF___9__12_0)) ::System::Action_2<::System::IO::BinaryWriter*, ::GlobalNamespace::VRControllersRecorder_Keyframe*>* __9__12_0;

  static inline ::GlobalNamespace::State_VRControllersRecorder___c* New_ctor();

  /// @brief Method <WriteTo>b__12_0, addr 0x5d1c22c, size 0x14, virtual false, abstract: false, final false
  inline void _WriteTo_b__12_0(::System::IO::BinaryWriter* binaryWriter, ::GlobalNamespace::VRControllersRecorder_Keyframe* keyframe);

  /// @brief Method .ctor, addr 0x5d1c228, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::GlobalNamespace::State_VRControllersRecorder___c* getStaticF___9();

  static inline ::System::Action_2<::System::IO::BinaryWriter*, ::GlobalNamespace::VRControllersRecorder_Keyframe*>* getStaticF___9__12_0();

  static inline void setStaticF___9(::GlobalNamespace::State_VRControllersRecorder___c* value);

  static inline void setStaticF___9__12_0(::System::Action_2<::System::IO::BinaryWriter*, ::GlobalNamespace::VRControllersRecorder_Keyframe*>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr State_VRControllersRecorder___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "State_VRControllersRecorder___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  State_VRControllersRecorder___c(State_VRControllersRecorder___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "State_VRControllersRecorder___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  State_VRControllersRecorder___c(State_VRControllersRecorder___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6643 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::State_VRControllersRecorder___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies System.Object, UnityEngine.Pose
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRControllersRecorder/State
class CORDL_TYPE VRControllersRecorder_State : public ::System::Object {
public:
  // Declarations
  using __c = ::GlobalNamespace::State_VRControllersRecorder___c;

  /// @brief Field _keyframes, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__keyframes,
                      put = __cordl_internal_set__keyframes)) ::System::Collections::Generic::List_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* _keyframes;

  /// @brief Field _version, offset 0x50, size 0x4
  __declspec(property(get = __cordl_internal_get__version, put = __cordl_internal_set__version)) uint32_t _version;

  __declspec(property(get = get_keyframes)) ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* keyframes;

  /// @brief Field leftControllerOffset, offset 0x18, size 0x1c
  __declspec(property(get = __cordl_internal_get_leftControllerOffset, put = __cordl_internal_set_leftControllerOffset)) ::UnityEngine::Pose leftControllerOffset;

  /// @brief Field rightControllerOffset, offset 0x34, size 0x1c
  __declspec(property(get = __cordl_internal_get_rightControllerOffset, put = __cordl_internal_set_rightControllerOffset)) ::UnityEngine::Pose rightControllerOffset;

  __declspec(property(get = get_version)) uint32_t version;

  /// @brief Method AddKeyframe, addr 0x5d19b24, size 0xb4, virtual false, abstract: false, final false
  inline void AddKeyframe(::GlobalNamespace::VRControllersRecorder_Keyframe* keyframe);

  /// @brief Method FromSavedData, addr 0x5d1a60c, size 0x1c0, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::VRControllersRecorder_State* FromSavedData(::GlobalNamespace::VRControllersRecorder_SavedData* data, ::UnityEngine::Pose leftControllerOffset,
                                                                              ::UnityEngine::Pose rightControllerOffset);

  static inline ::GlobalNamespace::VRControllersRecorder_State* New_ctor();

  static inline ::GlobalNamespace::VRControllersRecorder_State* New_ctor(::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* keyframes,
                                                                         ::UnityEngine::Pose leftControllerOffset, ::UnityEngine::Pose rightControllerOffset);

  static inline ::GlobalNamespace::VRControllersRecorder_State* New_ctor(::System::Collections::Generic::List_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* keyframes,
                                                                         ::UnityEngine::Pose leftControllerOffset, ::UnityEngine::Pose rightControllerOffset);

  static inline ::GlobalNamespace::VRControllersRecorder_State* New_ctor(::System::Collections::Generic::List_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* keyframes,
                                                                         ::UnityEngine::Pose leftControllerOffset, ::UnityEngine::Pose rightControllerOffset, uint32_t version);

  /// @brief Method ReadFrom, addr 0x5d1a7cc, size 0x170, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::VRControllersRecorder_State* ReadFrom(::System::IO::BinaryReader* reader);

  /// @brief Method Upgrade, addr 0x5d1c120, size 0xb4, virtual false, abstract: false, final false
  inline ::GlobalNamespace::VRControllersRecorder_State* Upgrade(::UnityEngine::Pose newLeftControllerOffset, ::UnityEngine::Pose newRightControllerOffset);

  /// @brief Method WriteTo, addr 0x5d19ffc, size 0x160, virtual false, abstract: false, final false
  inline void WriteTo(::System::IO::BinaryWriter* writer);

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* const& __cordl_internal_get__keyframes() const;

  constexpr ::System::Collections::Generic::List_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>*& __cordl_internal_get__keyframes();

  constexpr uint32_t const& __cordl_internal_get__version() const;

  constexpr uint32_t& __cordl_internal_get__version();

  constexpr ::UnityEngine::Pose const& __cordl_internal_get_leftControllerOffset() const;

  constexpr ::UnityEngine::Pose& __cordl_internal_get_leftControllerOffset();

  constexpr ::UnityEngine::Pose const& __cordl_internal_get_rightControllerOffset() const;

  constexpr ::UnityEngine::Pose& __cordl_internal_get_rightControllerOffset();

  constexpr void __cordl_internal_set__keyframes(::System::Collections::Generic::List_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* value);

  constexpr void __cordl_internal_set__version(uint32_t value);

  constexpr void __cordl_internal_set_leftControllerOffset(::UnityEngine::Pose value);

  constexpr void __cordl_internal_set_rightControllerOffset(::UnityEngine::Pose value);

  /// @brief Method .ctor, addr 0x5d18904, size 0x74, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x5d1bf9c, size 0xe4, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::Generic::IEnumerable_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* keyframes, ::UnityEngine::Pose leftControllerOffset,
                    ::UnityEngine::Pose rightControllerOffset);

  /// @brief Method .ctor, addr 0x5d1c0b8, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::Generic::List_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* keyframes, ::UnityEngine::Pose leftControllerOffset,
                    ::UnityEngine::Pose rightControllerOffset);

  /// @brief Method .ctor, addr 0x5d1c080, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(::System::Collections::Generic::List_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* keyframes, ::UnityEngine::Pose leftControllerOffset,
                    ::UnityEngine::Pose rightControllerOffset, uint32_t version);

  /// @brief Method get_keyframes, addr 0x5d1c110, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* get_keyframes();

  /// @brief Method get_version, addr 0x5d1c118, size 0x8, virtual false, abstract: false, final false
  inline uint32_t get_version();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRControllersRecorder_State();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_State", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRControllersRecorder_State(VRControllersRecorder_State&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder_State", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRControllersRecorder_State(VRControllersRecorder_State const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6644 };

  /// @brief Field _keyframes, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* ____keyframes;

  /// @brief Field leftControllerOffset, offset: 0x18, size: 0x1c, def value: None
  ::UnityEngine::Pose ___leftControllerOffset;

  /// @brief Field rightControllerOffset, offset: 0x34, size: 0x1c, def value: None
  ::UnityEngine::Pose ___rightControllerOffset;

  /// @brief Field _version, offset: 0x50, size: 0x4, def value: None
  uint32_t ____version;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_State, ____keyframes) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_State, ___leftControllerOffset) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_State, ___rightControllerOffset) == 0x34, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder_State, ____version) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VRControllersRecorder_State) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// Dependencies UnityEngine.MonoBehaviour, UnityEngine.Vector3, VRControllersRecorder::Mode
namespace GlobalNamespace {
// Is value type: false
// CS Name: VRControllersRecorder
class CORDL_TYPE VRControllersRecorder : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using InitData = ::GlobalNamespace::VRControllersRecorder_InitData;

  using Keyframe = ::GlobalNamespace::VRControllersRecorder_Keyframe;

  using Mode = ::GlobalNamespace::VRControllersRecorder_Mode;

  using SavedData = ::GlobalNamespace::VRControllersRecorder_SavedData;

  using State = ::GlobalNamespace::VRControllersRecorder_State;

  using TypeSerializationBinder = ::GlobalNamespace::VRControllersRecorder_TypeSerializationBinder;

  /// @brief Field _adjustSabersPositionBasedOnHeadPosition, offset 0x22, size 0x1
  __declspec(property(get = __cordl_internal_get__adjustSabersPositionBasedOnHeadPosition,
                      put = __cordl_internal_set__adjustSabersPositionBasedOnHeadPosition)) bool _adjustSabersPositionBasedOnHeadPosition;

  /// @brief Field _audioTimeSyncController, offset 0x90, size 0x8
  __declspec(property(get = __cordl_internal_get__audioTimeSyncController, put = __cordl_internal_set__audioTimeSyncController)) ::UnityW<::GlobalNamespace::AudioTimeSyncController>
      _audioTimeSyncController;

  /// @brief Field _cameraFOV, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get__cameraFOV, put = __cordl_internal_set__cameraFOV)) float_t _cameraFOV;

  /// @brief Field _changeToNonVRCamera, offset 0x21, size 0x1
  __declspec(property(get = __cordl_internal_get__changeToNonVRCamera, put = __cordl_internal_set__changeToNonVRCamera)) bool _changeToNonVRCamera;

  /// @brief Field _controller0, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__controller0, put = __cordl_internal_set__controller0)) ::UnityW<::GlobalNamespace::VRController> _controller0;

  /// @brief Field _controller0Transform, offset 0xa8, size 0x8
  __declspec(property(get = __cordl_internal_get__controller0Transform, put = __cordl_internal_set__controller0Transform)) ::UnityW<::UnityEngine::Transform> _controller0Transform;

  /// @brief Field _controller1, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__controller1, put = __cordl_internal_set__controller1)) ::UnityW<::GlobalNamespace::VRController> _controller1;

  /// @brief Field _controller1Transform, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__controller1Transform, put = __cordl_internal_set__controller1Transform)) ::UnityW<::UnityEngine::Transform> _controller1Transform;

  /// @brief Field _controllersSmooth, offset 0x48, size 0x4
  __declspec(property(get = __cordl_internal_get__controllersSmooth, put = __cordl_internal_set__controllersSmooth)) float_t _controllersSmooth;

  /// @brief Field _controllersTimeOffset, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get__controllersTimeOffset, put = __cordl_internal_set__controllersTimeOffset)) float_t _controllersTimeOffset;

  /// @brief Field _dontMoveHead, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get__dontMoveHead, put = __cordl_internal_set__dontMoveHead)) bool _dontMoveHead;

  /// @brief Field _hasController0, offset 0xb9, size 0x1
  __declspec(property(get = __cordl_internal_get__hasController0, put = __cordl_internal_set__hasController0)) bool _hasController0;

  /// @brief Field _hasController1, offset 0xba, size 0x1
  __declspec(property(get = __cordl_internal_get__hasController1, put = __cordl_internal_set__hasController1)) bool _hasController1;

  /// @brief Field _hasHead, offset 0xb8, size 0x1
  __declspec(property(get = __cordl_internal_get__hasHead, put = __cordl_internal_set__hasHead)) bool _hasHead;

  /// @brief Field _hasStarted, offset 0xcc, size 0x1
  __declspec(property(get = __cordl_internal_get__hasStarted, put = __cordl_internal_set__hasStarted)) bool _hasStarted;

  /// @brief Field _headPositionOffset, offset 0x30, size 0xc
  __declspec(property(get = __cordl_internal_get__headPositionOffset, put = __cordl_internal_set__headPositionOffset)) ::UnityEngine::Vector3 _headPositionOffset;

  /// @brief Field _headRotationOffset, offset 0x24, size 0xc
  __declspec(property(get = __cordl_internal_get__headRotationOffset, put = __cordl_internal_set__headRotationOffset)) ::UnityEngine::Vector3 _headRotationOffset;

  /// @brief Field _headSmooth, offset 0x3c, size 0x4
  __declspec(property(get = __cordl_internal_get__headSmooth, put = __cordl_internal_set__headSmooth)) float_t _headSmooth;

  /// @brief Field _headTransform, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__headTransform, put = __cordl_internal_set__headTransform)) ::UnityW<::UnityEngine::Transform> _headTransform;

  /// @brief Field _keyframeIndex, offset 0xc8, size 0x4
  __declspec(property(get = __cordl_internal_get__keyframeIndex, put = __cordl_internal_set__keyframeIndex)) int32_t _keyframeIndex;

  /// @brief Field _mode, offset 0xa0, size 0x4
  __declspec(property(get = __cordl_internal_get__mode, put = __cordl_internal_set__mode)) ::GlobalNamespace::VRControllersRecorder_Mode _mode;

  /// @brief Field _originTransform, offset 0x78, size 0x8
  __declspec(property(get = __cordl_internal_get__originTransform, put = __cordl_internal_set__originTransform)) ::UnityW<::UnityEngine::Transform> _originTransform;

  /// @brief Field _playerVRControllersManager, offset 0x80, size 0x8
  __declspec(property(get = __cordl_internal_get__playerVRControllersManager, put = __cordl_internal_set__playerVRControllersManager)) ::UnityW<::GlobalNamespace::PlayerVRControllersManager>
      _playerVRControllersManager;

  /// @brief Field _recorderCamera, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__recorderCamera, put = __cordl_internal_set__recorderCamera)) ::UnityW<::UnityEngine::Camera> _recorderCamera;

  /// @brief Field _recordingRelativePath, offset 0x98, size 0x8
  __declspec(property(get = __cordl_internal_get__recordingRelativePath, put = __cordl_internal_set__recordingRelativePath)) ::StringW _recordingRelativePath;

  /// @brief Field _smoothCameraController, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__smoothCameraController, put = __cordl_internal_set__smoothCameraController)) ::UnityW<::GlobalNamespace::SmoothCameraController>
      _smoothCameraController;

  /// @brief Field _spawnRotationTransform, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__spawnRotationTransform, put = __cordl_internal_set__spawnRotationTransform)) ::UnityW<::UnityEngine::Transform> _spawnRotationTransform;

  /// @brief Field _state, offset 0xc0, size 0x8
  __declspec(property(get = __cordl_internal_get__state, put = __cordl_internal_set__state)) ::GlobalNamespace::VRControllersRecorder_State* _state;

  __declspec(property(get = get_changeToNonVRCamera, put = set_changeToNonVRCamera)) bool changeToNonVRCamera;

  /// @brief [TupleElementNames(new[] { "headPose", "leftHandPose", "rightHandPose" })]
  __declspec(property(get = get_currentPoses)) ::System::ValueTuple_3<::UnityEngine::Pose, ::UnityEngine::Pose, ::UnityEngine::Pose> currentPoses;

  __declspec(property(get = get_path)) ::StringW path;

  /// @brief Method CheckNodes, addr 0x5d182e4, size 0x268, virtual false, abstract: false, final false
  inline void CheckNodes();

  /// @brief Method CreateAnimationClipFromRecording, addr 0x5d1aa0c, size 0xbf0, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::AnimationClip> CreateAnimationClipFromRecording(::StringW recordingFilePath);

  /// @brief Method GetBinaryFormatter, addr 0x5d1a93c, size 0x9c, virtual false, abstract: false, final false
  static inline ::System::Runtime::Serialization::Formatters::Binary::BinaryFormatter* GetBinaryFormatter();

  /// @brief Method GetSavedData, addr 0x5d19d00, size 0x234, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::VRControllersRecorder_SavedData* GetSavedData(::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::VRControllersRecorder_Keyframe*>* keyframes);

  /// @brief Method HandleControllerAnchorUpdate, addr 0x5d18978, size 0x1b4, virtual false, abstract: false, final false
  inline void HandleControllerAnchorUpdate(::GlobalNamespace::VRController* controller, ::UnityEngine::Pose poseOffset);

  /// [Inject]
  /// @brief Method InjectDependencies, addr 0x5d17c04, size 0x34, virtual false, abstract: false, final false
  inline void InjectDependencies(::GlobalNamespace::AudioTimeSyncController* audioTimeSyncController, ::GlobalNamespace::VRControllersRecorder_InitData* initData);

  /// @brief Method LateUpdate, addr 0x5d19cc0, size 0x10, virtual false, abstract: false, final false
  inline void LateUpdate();

  /// @brief Method Load, addr 0x5d1854c, size 0x3b8, virtual false, abstract: false, final false
  inline bool Load();

  /// @brief Method LoadSavedData, addr 0x5d1a57c, size 0x90, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::VRControllersRecorder_SavedData* LoadSavedData(::System::IO::Stream* dataStream);

  /// @brief Method LoadState, addr 0x5d1a1a8, size 0x98, virtual false, abstract: false, final false
  inline ::GlobalNamespace::VRControllersRecorder_State* LoadState(::System::IO::Stream* stream);

  /// @brief Method LoadState, addr 0x5d1a290, size 0x268, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::VRControllersRecorder_State* LoadState(::System::IO::Stream* stream, ::UnityEngine::Pose leftControllerOffset, ::UnityEngine::Pose rightControllerOffset);

  /// @brief Method LoadStateWithDefaultOffset, addr 0x5d1a4f8, size 0x84, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::VRControllersRecorder_State* LoadStateWithDefaultOffset(::System::IO::Stream* stream);

  static inline ::GlobalNamespace::VRControllersRecorder* New_ctor();

  /// @brief Method OnDestroy, addr 0x5d18b2c, size 0xec, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method PlaybackTick, addr 0x5d18fa8, size 0x70c, virtual false, abstract: false, final false
  inline void PlaybackTick();

  /// @brief Method ReadHeader, addr 0x5d1a15c, size 0x4c, virtual false, abstract: false, final false
  static inline uint32_t ReadHeader(::System::IO::BinaryReader* reader);

  /// @brief Method RecordTick, addr 0x5d197d4, size 0x2dc, virtual false, abstract: false, final false
  inline void RecordTick();

  /// @brief Method Save, addr 0x5d18c18, size 0x314, virtual false, abstract: false, final false
  inline void Save();

  /// @brief Method SerializeSavedData, addr 0x5d1a9dc, size 0x30, virtual false, abstract: false, final false
  static inline void SerializeSavedData(::System::IO::Stream* dataStream, ::GlobalNamespace::VRControllersRecorder_SavedData* savedData);

  /// @brief Method SetBeatmapEditorPlaybackSettings, addr 0x5d18f2c, size 0x7c, virtual false, abstract: false, final false
  inline void SetBeatmapEditorPlaybackSettings(::GlobalNamespace::BeatmapEditorStartTestLevelData_RecordingData recordingData);

  /// @brief Method SetPositionAndRotation, addr 0x5d196b4, size 0x120, virtual false, abstract: false, final false
  inline void SetPositionAndRotation(::UnityEngine::Transform* transf, ::UnityEngine::Vector3 targetPos, ::UnityEngine::Quaternion targetRot, float_t t);

  /// @brief Method Start, addr 0x5d17db0, size 0x534, virtual false, abstract: false, final false
  inline void Start();

  /// @brief Method Update, addr 0x5d19bd8, size 0xe8, virtual false, abstract: false, final false
  inline void Update();

  /// @brief Method WriteHeader, addr 0x5d19fbc, size 0x40, virtual false, abstract: false, final false
  static inline void WriteHeader(::System::IO::BinaryWriter* writer);

  /// @brief Method WriteTo, addr 0x5d19cd0, size 0x30, virtual false, abstract: false, final false
  static inline void WriteTo(::System::IO::BinaryWriter* writer, ::GlobalNamespace::VRControllersRecorder_State* state);

  constexpr bool const& __cordl_internal_get__adjustSabersPositionBasedOnHeadPosition() const;

  constexpr bool& __cordl_internal_get__adjustSabersPositionBasedOnHeadPosition();

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController> const& __cordl_internal_get__audioTimeSyncController() const;

  constexpr ::UnityW<::GlobalNamespace::AudioTimeSyncController>& __cordl_internal_get__audioTimeSyncController();

  constexpr float_t const& __cordl_internal_get__cameraFOV() const;

  constexpr float_t& __cordl_internal_get__cameraFOV();

  constexpr bool const& __cordl_internal_get__changeToNonVRCamera() const;

  constexpr bool& __cordl_internal_get__changeToNonVRCamera();

  constexpr ::UnityW<::GlobalNamespace::VRController> const& __cordl_internal_get__controller0() const;

  constexpr ::UnityW<::GlobalNamespace::VRController>& __cordl_internal_get__controller0();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__controller0Transform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__controller0Transform();

  constexpr ::UnityW<::GlobalNamespace::VRController> const& __cordl_internal_get__controller1() const;

  constexpr ::UnityW<::GlobalNamespace::VRController>& __cordl_internal_get__controller1();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__controller1Transform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__controller1Transform();

  constexpr float_t const& __cordl_internal_get__controllersSmooth() const;

  constexpr float_t& __cordl_internal_get__controllersSmooth();

  constexpr float_t const& __cordl_internal_get__controllersTimeOffset() const;

  constexpr float_t& __cordl_internal_get__controllersTimeOffset();

  constexpr bool const& __cordl_internal_get__dontMoveHead() const;

  constexpr bool& __cordl_internal_get__dontMoveHead();

  constexpr bool const& __cordl_internal_get__hasController0() const;

  constexpr bool& __cordl_internal_get__hasController0();

  constexpr bool const& __cordl_internal_get__hasController1() const;

  constexpr bool& __cordl_internal_get__hasController1();

  constexpr bool const& __cordl_internal_get__hasHead() const;

  constexpr bool& __cordl_internal_get__hasHead();

  constexpr bool const& __cordl_internal_get__hasStarted() const;

  constexpr bool& __cordl_internal_get__hasStarted();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__headPositionOffset() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__headPositionOffset();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get__headRotationOffset() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get__headRotationOffset();

  constexpr float_t const& __cordl_internal_get__headSmooth() const;

  constexpr float_t& __cordl_internal_get__headSmooth();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__headTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__headTransform();

  constexpr int32_t const& __cordl_internal_get__keyframeIndex() const;

  constexpr int32_t& __cordl_internal_get__keyframeIndex();

  constexpr ::GlobalNamespace::VRControllersRecorder_Mode const& __cordl_internal_get__mode() const;

  constexpr ::GlobalNamespace::VRControllersRecorder_Mode& __cordl_internal_get__mode();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__originTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__originTransform();

  constexpr ::UnityW<::GlobalNamespace::PlayerVRControllersManager> const& __cordl_internal_get__playerVRControllersManager() const;

  constexpr ::UnityW<::GlobalNamespace::PlayerVRControllersManager>& __cordl_internal_get__playerVRControllersManager();

  constexpr ::UnityW<::UnityEngine::Camera> const& __cordl_internal_get__recorderCamera() const;

  constexpr ::UnityW<::UnityEngine::Camera>& __cordl_internal_get__recorderCamera();

  constexpr ::StringW const& __cordl_internal_get__recordingRelativePath() const;

  constexpr ::StringW& __cordl_internal_get__recordingRelativePath();

  constexpr ::UnityW<::GlobalNamespace::SmoothCameraController> const& __cordl_internal_get__smoothCameraController() const;

  constexpr ::UnityW<::GlobalNamespace::SmoothCameraController>& __cordl_internal_get__smoothCameraController();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__spawnRotationTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__spawnRotationTransform();

  constexpr ::GlobalNamespace::VRControllersRecorder_State* const& __cordl_internal_get__state() const;

  constexpr ::GlobalNamespace::VRControllersRecorder_State*& __cordl_internal_get__state();

  constexpr void __cordl_internal_set__adjustSabersPositionBasedOnHeadPosition(bool value);

  constexpr void __cordl_internal_set__audioTimeSyncController(::UnityW<::GlobalNamespace::AudioTimeSyncController> value);

  constexpr void __cordl_internal_set__cameraFOV(float_t value);

  constexpr void __cordl_internal_set__changeToNonVRCamera(bool value);

  constexpr void __cordl_internal_set__controller0(::UnityW<::GlobalNamespace::VRController> value);

  constexpr void __cordl_internal_set__controller0Transform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__controller1(::UnityW<::GlobalNamespace::VRController> value);

  constexpr void __cordl_internal_set__controller1Transform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__controllersSmooth(float_t value);

  constexpr void __cordl_internal_set__controllersTimeOffset(float_t value);

  constexpr void __cordl_internal_set__dontMoveHead(bool value);

  constexpr void __cordl_internal_set__hasController0(bool value);

  constexpr void __cordl_internal_set__hasController1(bool value);

  constexpr void __cordl_internal_set__hasHead(bool value);

  constexpr void __cordl_internal_set__hasStarted(bool value);

  constexpr void __cordl_internal_set__headPositionOffset(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__headRotationOffset(::UnityEngine::Vector3 value);

  constexpr void __cordl_internal_set__headSmooth(float_t value);

  constexpr void __cordl_internal_set__headTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__keyframeIndex(int32_t value);

  constexpr void __cordl_internal_set__mode(::GlobalNamespace::VRControllersRecorder_Mode value);

  constexpr void __cordl_internal_set__originTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__playerVRControllersManager(::UnityW<::GlobalNamespace::PlayerVRControllersManager> value);

  constexpr void __cordl_internal_set__recorderCamera(::UnityW<::UnityEngine::Camera> value);

  constexpr void __cordl_internal_set__recordingRelativePath(::StringW value);

  constexpr void __cordl_internal_set__smoothCameraController(::UnityW<::GlobalNamespace::SmoothCameraController> value);

  constexpr void __cordl_internal_set__spawnRotationTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__state(::GlobalNamespace::VRControllersRecorder_State* value);

  /// @brief Method .ctor, addr 0x5d1b5fc, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_changeToNonVRCamera, addr 0x5d17da8, size 0x8, virtual false, abstract: false, final false
  inline bool get_changeToNonVRCamera();

  /// @brief Method get_currentPoses, addr 0x5d17c38, size 0x168, virtual false, abstract: false, final false
  inline ::System::ValueTuple_3<::UnityEngine::Pose, ::UnityEngine::Pose, ::UnityEngine::Pose> get_currentPoses();

  /// @brief Method get_path, addr 0x5d1a240, size 0x50, virtual false, abstract: false, final false
  inline ::StringW get_path();

  /// @brief Method set_changeToNonVRCamera, addr 0x5d17da0, size 0x8, virtual false, abstract: false, final false
  inline void set_changeToNonVRCamera(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VRControllersRecorder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VRControllersRecorder(VRControllersRecorder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VRControllersRecorder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VRControllersRecorder(VRControllersRecorder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6645 };

  /// @brief Field kHeaderChar offset 0xffffffff size 0x2
  static constexpr char16_t kHeaderChar{ u'v' };

  /// @brief Field kRecorderVersion offset 0xffffffff size 0x4
  static constexpr uint32_t kRecorderVersion{ static_cast<uint32_t>(0x1u) };

  /// @brief Field kSavedDataRecorderVersion offset 0xffffffff size 0x4
  static constexpr uint32_t kSavedDataRecorderVersion{ static_cast<uint32_t>(0x0u) };

  /// @brief Field kSavedDataWithOffsetRecorderVersion offset 0xffffffff size 0x4
  static constexpr uint32_t kSavedDataWithOffsetRecorderVersion{ static_cast<uint32_t>(0x1u) };

  /// [SerializeField]
  /// @brief Field _dontMoveHead, offset: 0x20, size: 0x1, def value: None
  bool ____dontMoveHead;

  /// [SerializeField]
  /// @brief Field _changeToNonVRCamera, offset: 0x21, size: 0x1, def value: None
  bool ____changeToNonVRCamera;

  /// [SerializeField]
  /// @brief Field _adjustSabersPositionBasedOnHeadPosition, offset: 0x22, size: 0x1, def value: None
  bool ____adjustSabersPositionBasedOnHeadPosition;

  /// [SerializeField]
  /// @brief Field _headRotationOffset, offset: 0x24, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____headRotationOffset;

  /// [SerializeField]
  /// @brief Field _headPositionOffset, offset: 0x30, size: 0xc, def value: None
  ::UnityEngine::Vector3 ____headPositionOffset;

  /// [SerializeField]
  /// @brief Field _headSmooth, offset: 0x3c, size: 0x4, def value: None
  float_t ____headSmooth;

  /// [SerializeField]
  /// @brief Field _cameraFOV, offset: 0x40, size: 0x4, def value: None
  float_t ____cameraFOV;

  /// [SerializeField]
  /// @brief Field _controllersTimeOffset, offset: 0x44, size: 0x4, def value: None
  float_t ____controllersTimeOffset;

  /// [SerializeField]
  /// @brief Field _controllersSmooth, offset: 0x48, size: 0x4, def value: None
  float_t ____controllersSmooth;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _controller0, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::VRController> ____controller0;

  /// [SerializeField]
  /// @brief Field _controller1, offset: 0x58, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::VRController> ____controller1;

  /// [SerializeField]
  /// @brief Field _headTransform, offset: 0x60, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____headTransform;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _recorderCamera, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Camera> ____recorderCamera;

  /// [SerializeField]
  /// @brief Field _spawnRotationTransform, offset: 0x70, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____spawnRotationTransform;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _originTransform, offset: 0x78, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____originTransform;

  /// [Inject]
  /// @brief Field _playerVRControllersManager, offset: 0x80, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::PlayerVRControllersManager> ____playerVRControllersManager;

  /// [Inject]
  /// @brief Field _smoothCameraController, offset: 0x88, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::SmoothCameraController> ____smoothCameraController;

  /// @brief Field _audioTimeSyncController, offset: 0x90, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::AudioTimeSyncController> ____audioTimeSyncController;

  /// @brief Field _recordingRelativePath, offset: 0x98, size: 0x8, def value: None
  ::StringW ____recordingRelativePath;

  /// @brief Field _mode, offset: 0xa0, size: 0x4, def value: None
  ::GlobalNamespace::VRControllersRecorder_Mode ____mode;

  /// @brief Field _controller0Transform, offset: 0xa8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____controller0Transform;

  /// @brief Field _controller1Transform, offset: 0xb0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____controller1Transform;

  /// @brief Field _hasHead, offset: 0xb8, size: 0x1, def value: None
  bool ____hasHead;

  /// @brief Field _hasController0, offset: 0xb9, size: 0x1, def value: None
  bool ____hasController0;

  /// @brief Field _hasController1, offset: 0xba, size: 0x1, def value: None
  bool ____hasController1;

  /// @brief Field _state, offset: 0xc0, size: 0x8, def value: None
  ::GlobalNamespace::VRControllersRecorder_State* ____state;

  /// @brief Field _keyframeIndex, offset: 0xc8, size: 0x4, def value: None
  int32_t ____keyframeIndex;

  /// @brief Field _hasStarted, offset: 0xcc, size: 0x1, def value: None
  bool ____hasStarted;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____dontMoveHead) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____changeToNonVRCamera) == 0x21, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____adjustSabersPositionBasedOnHeadPosition) == 0x22, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____headRotationOffset) == 0x24, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____headPositionOffset) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____headSmooth) == 0x3c, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____cameraFOV) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____controllersTimeOffset) == 0x44, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____controllersSmooth) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____controller0) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____controller1) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____headTransform) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____recorderCamera) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____spawnRotationTransform) == 0x70, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____originTransform) == 0x78, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____playerVRControllersManager) == 0x80, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____smoothCameraController) == 0x88, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____audioTimeSyncController) == 0x90, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____recordingRelativePath) == 0x98, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____mode) == 0xa0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____controller0Transform) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____controller1Transform) == 0xb0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____hasHead) == 0xb8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____hasController0) == 0xb9, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____hasController1) == 0xba, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____state) == 0xc0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____keyframeIndex) == 0xc8, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::VRControllersRecorder, ____hasStarted) == 0xcc, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::VRControllersRecorder) == 0xd0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
