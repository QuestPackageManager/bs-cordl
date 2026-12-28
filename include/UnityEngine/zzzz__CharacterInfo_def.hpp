#pragma once
// IWYU pragma private; include "UnityEngine/CharacterInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__FontStyle_def.hpp"
#include "UnityEngine/zzzz__Rect_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CharacterInfo)
// Forward declare root types
namespace UnityEngine {
struct CharacterInfo;
}
// Write type traits
MARK_VAL_T(::UnityEngine::CharacterInfo);
DEFINE_IL2CPP_CLASS(::UnityEngine::CharacterInfo, "UnityEngine", "CharacterInfo");
// [UsedByNativeCode]
// Dependencies UnityEngine.FontStyle, UnityEngine.Rect
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.CharacterInfo
struct CORDL_TYPE CharacterInfo {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr CharacterInfo();

  // Ctor Parameters [CppParam { name: "index", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "uv", ty: "::UnityEngine::Rect", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "vert", ty: "::UnityEngine::Rect", modifiers: "", def_value: None, comment: None }, CppParam { name: "width", ty: "float_t", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "size", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "style", ty: "::UnityEngine::FontStyle", modifiers: "", def_value: None,
  // comment: None }, CppParam { name: "flipped", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr CharacterInfo(int32_t index, ::UnityEngine::Rect uv, ::UnityEngine::Rect vert, float_t width, int32_t size, ::UnityEngine::FontStyle style, bool flipped) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23612 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x34 };

  /// @brief Field index, offset: 0x0, size: 0x4, def value: None
  int32_t index;

  /// [Obsolete("CharacterInfo.uv is deprecated. Use uvBottomLeft, uvBottomRight, uvTopRight or uvTopLeft instead.")]
  /// @brief Field uv, offset: 0x4, size: 0x10, def value: None
  ::UnityEngine::Rect uv;

  /// [Obsolete("CharacterInfo.vert is deprecated. Use minX, maxX, minY, maxY instead.")]
  /// @brief Field vert, offset: 0x14, size: 0x10, def value: None
  ::UnityEngine::Rect vert;

  /// [NativeName("advance")]
  /// [Obsolete("CharacterInfo.width is deprecated. Use advance instead.")]
  /// @brief Field width, offset: 0x24, size: 0x4, def value: None
  float_t width;

  /// @brief Field size, offset: 0x28, size: 0x4, def value: None
  int32_t size;

  /// @brief Field style, offset: 0x2c, size: 0x4, def value: None
  ::UnityEngine::FontStyle style;

  /// [Obsolete("CharacterInfo.flipped is deprecated. Use uvBottomLeft, uvBottomRight, uvTopRight or uvTopLeft instead, which will be correct regardless of orientation.")]
  /// @brief Field flipped, offset: 0x30, size: 0x1, def value: None
  bool flipped;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::CharacterInfo, index) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::CharacterInfo, uv) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::CharacterInfo, vert) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::CharacterInfo, width) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::CharacterInfo, size) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::CharacterInfo, style) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::CharacterInfo, flipped) == 0x30, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::CharacterInfo) == 0x34, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
