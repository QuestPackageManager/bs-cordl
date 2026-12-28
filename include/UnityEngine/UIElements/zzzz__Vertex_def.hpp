#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/Vertex.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Color32_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include "UnityEngine/zzzz__Vector4_def.hpp"
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(Vertex)
// Forward declare root types
namespace UnityEngine::UIElements {
struct Vertex;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::Vertex);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Vertex, "UnityEngine.UIElements", "Vertex");
// Dependencies UnityEngine.Color32, UnityEngine.Vector2, UnityEngine.Vector3, UnityEngine.Vector4
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.Vertex
struct CORDL_TYPE Vertex {
public:
  // Declarations
  /// @brief Field nearZ, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_nearZ, put = setStaticF_nearZ)) float_t nearZ;

  static inline float_t getStaticF_nearZ();

  static inline void setStaticF_nearZ(float_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Vertex();

  // Ctor Parameters [CppParam { name: "position", ty: "::UnityEngine::Vector3", modifiers: "", def_value: None, comment: None }, CppParam { name: "tint", ty: "::UnityEngine::Color32", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "uv", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "layoutUV", ty: "::UnityEngine::Vector2",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "xformClipPages", ty: "::UnityEngine::Color32", modifiers: "", def_value: None, comment: None }, CppParam { name: "ids", ty:
  // "::UnityEngine::Color32", modifiers: "", def_value: None, comment: None }, CppParam { name: "flags", ty: "::UnityEngine::Color32", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "opacityColorPages", ty: "::UnityEngine::Color32", modifiers: "", def_value: None, comment: None }, CppParam { name: "settingIndex", ty: "::UnityEngine::Color32", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "circle", ty: "::UnityEngine::Vector4", modifiers: "", def_value: None, comment: None }, CppParam { name: "textureId", ty: "float_t", modifiers: "",
  // def_value: None, comment: None }]
  constexpr Vertex(::UnityEngine::Vector3 position, ::UnityEngine::Color32 tint, ::UnityEngine::Vector2 uv, ::UnityEngine::Vector2 layoutUV, ::UnityEngine::Color32 xformClipPages,
                   ::UnityEngine::Color32 ids, ::UnityEngine::Color32 flags, ::UnityEngine::Color32 opacityColorPages, ::UnityEngine::Color32 settingIndex, ::UnityEngine::Vector4 circle,
                   float_t textureId) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4710 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x48 };

  /// @brief Field position, offset: 0x0, size: 0xc, def value: None
  ::UnityEngine::Vector3 position;

  /// @brief Field tint, offset: 0xc, size: 0x4, def value: None
  ::UnityEngine::Color32 tint;

  /// @brief Field uv, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::Vector2 uv;

  /// @brief Field layoutUV, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::Vector2 layoutUV;

  /// @brief Field xformClipPages, offset: 0x20, size: 0x4, def value: None
  ::UnityEngine::Color32 xformClipPages;

  /// @brief Field ids, offset: 0x24, size: 0x4, def value: None
  ::UnityEngine::Color32 ids;

  /// @brief Field flags, offset: 0x28, size: 0x4, def value: None
  ::UnityEngine::Color32 flags;

  /// @brief Field opacityColorPages, offset: 0x2c, size: 0x4, def value: None
  ::UnityEngine::Color32 opacityColorPages;

  /// @brief Field settingIndex, offset: 0x30, size: 0x4, def value: None
  ::UnityEngine::Color32 settingIndex;

  /// @brief Field circle, offset: 0x34, size: 0x10, def value: None
  ::UnityEngine::Vector4 circle;

  /// @brief Field textureId, offset: 0x44, size: 0x4, def value: None
  float_t textureId;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Vertex, position) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, tint) == 0xc, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, uv) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, layoutUV) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, xformClipPages) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, ids) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, flags) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, opacityColorPages) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, settingIndex) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, circle) == 0x34, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Vertex, textureId) == 0x44, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Vertex) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
