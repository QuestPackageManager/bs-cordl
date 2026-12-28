#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRHandSkeletonVersion.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(OVRHandSkeletonVersion)
// Forward declare root types
namespace GlobalNamespace {
struct OVRHandSkeletonVersion;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::OVRHandSkeletonVersion);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRHandSkeletonVersion, "", "OVRHandSkeletonVersion");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: OVRHandSkeletonVersion
struct CORDL_TYPE OVRHandSkeletonVersion {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __OVRHandSkeletonVersion_Unwrapped
  enum struct __OVRHandSkeletonVersion_Unwrapped : int32_t {
    __E_Uninitialized = static_cast<int32_t>(0xffffffff),
    __E_OVR = static_cast<int32_t>(0x0),
    __E_OpenXR = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __OVRHandSkeletonVersion_Unwrapped() const noexcept {
    return static_cast<__OVRHandSkeletonVersion_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRHandSkeletonVersion();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr OVRHandSkeletonVersion(int32_t value__) noexcept;

  /// @brief Field OVR value: I32(0)
  static ::GlobalNamespace::OVRHandSkeletonVersion const OVR;

  /// @brief Field OpenXR value: I32(1)
  static ::GlobalNamespace::OVRHandSkeletonVersion const OpenXR;

  /// @brief Field Uninitialized value: I32(-1)
  static ::GlobalNamespace::OVRHandSkeletonVersion const Uninitialized;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7300 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRHandSkeletonVersion, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRHandSkeletonVersion) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
