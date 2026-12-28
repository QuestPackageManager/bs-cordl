#pragma once
// IWYU pragma private; include "UnityEngine/UILineInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(UILineInfo)
// Forward declare root types
namespace UnityEngine {
struct UILineInfo;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UILineInfo);
DEFINE_IL2CPP_CLASS(::UnityEngine::UILineInfo, "UnityEngine", "UILineInfo");
// [UsedByNativeCode]
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.UILineInfo
struct CORDL_TYPE UILineInfo {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr UILineInfo();

  // Ctor Parameters [CppParam { name: "startCharIdx", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "height", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "topY", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "leading", ty: "float_t", modifiers: "", def_value: None, comment: None
  // }]
  constexpr UILineInfo(int32_t startCharIdx, int32_t height, float_t topY, float_t leading) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23614 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field startCharIdx, offset: 0x0, size: 0x4, def value: None
  int32_t startCharIdx;

  /// @brief Field height, offset: 0x4, size: 0x4, def value: None
  int32_t height;

  /// @brief Field topY, offset: 0x8, size: 0x4, def value: None
  float_t topY;

  /// @brief Field leading, offset: 0xc, size: 0x4, def value: None
  float_t leading;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UILineInfo, startCharIdx) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UILineInfo, height) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UILineInfo, topY) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UILineInfo, leading) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UILineInfo) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
