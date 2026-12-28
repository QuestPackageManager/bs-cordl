#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRSceneObjectTransformType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(OVRSceneObjectTransformType)
namespace GlobalNamespace {
struct OVRSceneObjectTransformType_Transformation;
}
// Forward declare root types
namespace GlobalNamespace {
struct OVRSceneObjectTransformType_Transformation;
}
namespace GlobalNamespace {
class OVRSceneObjectTransformType;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::OVRSceneObjectTransformType_Transformation);
MARK_REF_T(::GlobalNamespace::OVRSceneObjectTransformType*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRSceneObjectTransformType_Transformation, "", "OVRSceneObjectTransformType/Transformation");
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRSceneObjectTransformType*, "", "OVRSceneObjectTransformType");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: OVRSceneObjectTransformType/Transformation
struct CORDL_TYPE OVRSceneObjectTransformType_Transformation {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __OVRSceneObjectTransformType_Transformation_Unwrapped
  enum struct __OVRSceneObjectTransformType_Transformation_Unwrapped : int32_t {
    __E_Volume = static_cast<int32_t>(0x0),
    __E_Plane = static_cast<int32_t>(0x1),
    __E_None = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __OVRSceneObjectTransformType_Transformation_Unwrapped() const noexcept {
    return static_cast<__OVRSceneObjectTransformType_Transformation_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRSceneObjectTransformType_Transformation();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr OVRSceneObjectTransformType_Transformation(int32_t value__) noexcept;

  /// @brief Field None value: I32(2)
  static ::GlobalNamespace::OVRSceneObjectTransformType_Transformation const None;

  /// @brief Field Plane value: I32(1)
  static ::GlobalNamespace::OVRSceneObjectTransformType_Transformation const Plane;

  /// @brief Field Volume value: I32(0)
  static ::GlobalNamespace::OVRSceneObjectTransformType_Transformation const Volume;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7807 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRSceneObjectTransformType_Transformation, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRSceneObjectTransformType_Transformation) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
// [HelpURL("https://developer.oculus.com/documentation/unity/unity-scene-use-scene-anchors/#further-scene-model-unity-components")]
// [Obsolete("OVRSceneManager and associated classes are deprecated (v65), please use MR Utility Kit instead (https://developer.oculus.com/documentation/unity/unity-mr-utility-kit-overview)")]
// Dependencies OVRSceneObjectTransformType::Transformation, UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRSceneObjectTransformType
class CORDL_TYPE OVRSceneObjectTransformType : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using Transformation = ::GlobalNamespace::OVRSceneObjectTransformType_Transformation;

  /// @brief Field TransformType, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_TransformType, put = __cordl_internal_set_TransformType)) ::GlobalNamespace::OVRSceneObjectTransformType_Transformation TransformType;

  static inline ::GlobalNamespace::OVRSceneObjectTransformType* New_ctor();

  constexpr ::GlobalNamespace::OVRSceneObjectTransformType_Transformation const& __cordl_internal_get_TransformType() const;

  constexpr ::GlobalNamespace::OVRSceneObjectTransformType_Transformation& __cordl_internal_get_TransformType();

  constexpr void __cordl_internal_set_TransformType(::GlobalNamespace::OVRSceneObjectTransformType_Transformation value);

  /// @brief Method .ctor, addr 0x630a198, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRSceneObjectTransformType();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRSceneObjectTransformType", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRSceneObjectTransformType(OVRSceneObjectTransformType&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRSceneObjectTransformType", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRSceneObjectTransformType(OVRSceneObjectTransformType const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7808 };

  /// [Tooltip("Choose the type of scene anchor (volume/plane) that may modify this transform.")]
  /// @brief Field TransformType, offset: 0x20, size: 0x4, def value: None
  ::GlobalNamespace::OVRSceneObjectTransformType_Transformation ___TransformType;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRSceneObjectTransformType, ___TransformType) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRSceneObjectTransformType) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
