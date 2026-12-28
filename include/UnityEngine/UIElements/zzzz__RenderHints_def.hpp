#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/RenderHints.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RenderHints)
// Forward declare root types
namespace UnityEngine::UIElements {
struct RenderHints;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::RenderHints);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::RenderHints, "UnityEngine.UIElements", "RenderHints");
// [Flags]
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.RenderHints
struct CORDL_TYPE RenderHints {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RenderHints_Unwrapped
  enum struct __RenderHints_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_GroupTransform = static_cast<int32_t>(0x1),
    __E_BoneTransform = static_cast<int32_t>(0x2),
    __E_ClipWithScissors = static_cast<int32_t>(0x4),
    __E_MaskContainer = static_cast<int32_t>(0x8),
    __E_DynamicColor = static_cast<int32_t>(0x10),
    __E_DynamicPostProcessing = static_cast<int32_t>(0x20),
    __E_LargePixelCoverage = static_cast<int32_t>(0x40),
    __E_DirtyOffset = static_cast<int32_t>(0x7),
    __E_DirtyGroupTransform = static_cast<int32_t>(0x80),
    __E_DirtyBoneTransform = static_cast<int32_t>(0x100),
    __E_DirtyClipWithScissors = static_cast<int32_t>(0x200),
    __E_DirtyMaskContainer = static_cast<int32_t>(0x400),
    __E_DirtyDynamicColor = static_cast<int32_t>(0x800),
    __E_DirtyDynamicPostProcessing = static_cast<int32_t>(0x1000),
    __E_DirtyLargePixelCoverage = static_cast<int32_t>(0x2000),
    __E_DirtyAll = static_cast<int32_t>(0x3f80),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RenderHints_Unwrapped() const noexcept {
    return static_cast<__RenderHints_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RenderHints();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RenderHints(int32_t value__) noexcept;

  /// @brief Field BoneTransform value: I32(2)
  static ::UnityEngine::UIElements::RenderHints const BoneTransform;

  /// @brief Field ClipWithScissors value: I32(4)
  static ::UnityEngine::UIElements::RenderHints const ClipWithScissors;

  /// @brief Field DirtyAll value: I32(16256)
  static ::UnityEngine::UIElements::RenderHints const DirtyAll;

  /// @brief Field DirtyBoneTransform value: I32(256)
  static ::UnityEngine::UIElements::RenderHints const DirtyBoneTransform;

  /// @brief Field DirtyClipWithScissors value: I32(512)
  static ::UnityEngine::UIElements::RenderHints const DirtyClipWithScissors;

  /// @brief Field DirtyDynamicColor value: I32(2048)
  static ::UnityEngine::UIElements::RenderHints const DirtyDynamicColor;

  /// @brief Field DirtyDynamicPostProcessing value: I32(4096)
  static ::UnityEngine::UIElements::RenderHints const DirtyDynamicPostProcessing;

  /// @brief Field DirtyGroupTransform value: I32(128)
  static ::UnityEngine::UIElements::RenderHints const DirtyGroupTransform;

  /// @brief Field DirtyLargePixelCoverage value: I32(8192)
  static ::UnityEngine::UIElements::RenderHints const DirtyLargePixelCoverage;

  /// @brief Field DirtyMaskContainer value: I32(1024)
  static ::UnityEngine::UIElements::RenderHints const DirtyMaskContainer;

  /// @brief Field DirtyOffset value: I32(7)
  static ::UnityEngine::UIElements::RenderHints const DirtyOffset;

  /// @brief Field DynamicColor value: I32(16)
  static ::UnityEngine::UIElements::RenderHints const DynamicColor;

  /// @brief Field DynamicPostProcessing value: I32(32)
  static ::UnityEngine::UIElements::RenderHints const DynamicPostProcessing;

  /// @brief Field GroupTransform value: I32(1)
  static ::UnityEngine::UIElements::RenderHints const GroupTransform;

  /// @brief Field LargePixelCoverage value: I32(64)
  static ::UnityEngine::UIElements::RenderHints const LargePixelCoverage;

  /// @brief Field MaskContainer value: I32(8)
  static ::UnityEngine::UIElements::RenderHints const MaskContainer;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::UIElements::RenderHints const None;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4680 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::RenderHints, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::RenderHints) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
