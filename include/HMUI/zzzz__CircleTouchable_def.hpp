#pragma once
// IWYU pragma private; include "HMUI/CircleTouchable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__Touchable_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(CircleTouchable)
namespace UnityEngine {
class Camera;
}
namespace UnityEngine {
class RectTransform;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace HMUI {
class CircleTouchable;
}
// Write type traits
MARK_REF_T(::HMUI::CircleTouchable*);
DEFINE_IL2CPP_CLASS(::HMUI::CircleTouchable*, "HMUI", "CircleTouchable");
// Dependencies HMUI.Touchable
namespace HMUI {
// Is value type: false
// CS Name: HMUI.CircleTouchable
class CORDL_TYPE CircleTouchable : public ::HMUI::Touchable {
public:
  // Declarations
  /// @brief Field _containerRect, offset 0xb0, size 0x8
  __declspec(property(get = __cordl_internal_get__containerRect, put = __cordl_internal_set__containerRect)) ::UnityW<::UnityEngine::RectTransform> _containerRect;

  /// @brief Field _maxRadius, offset 0xac, size 0x4
  __declspec(property(get = __cordl_internal_get__maxRadius, put = __cordl_internal_set__maxRadius)) float_t _maxRadius;

  /// @brief Field _minRadius, offset 0xa8, size 0x4
  __declspec(property(get = __cordl_internal_get__minRadius, put = __cordl_internal_set__minRadius)) float_t _minRadius;

  /// @brief Method DrawGizmoCircle, addr 0x5cb7148, size 0xe0, virtual false, abstract: false, final false
  inline void DrawGizmoCircle(::UnityEngine::Vector3 center, float_t radius, int32_t steps);

  static inline ::HMUI::CircleTouchable* New_ctor();

  /// @brief Method OnDrawGizmosSelected, addr 0x5cb6fb0, size 0x198, virtual false, abstract: false, final false
  inline void OnDrawGizmosSelected();

  /// @brief Method OnEnable, addr 0x5cb6e58, size 0x1c, virtual true, abstract: false, final false
  inline void OnEnable();

  /// @brief Method Raycast, addr 0x5cb6ee4, size 0xcc, virtual true, abstract: false, final false
  inline bool Raycast(::UnityEngine::Vector2 sp, ::UnityEngine::Camera* eventCamera);

  /// @brief Method UpdateCachedReferences, addr 0x5cb6e74, size 0x70, virtual false, abstract: false, final false
  inline void UpdateCachedReferences();

  constexpr ::UnityW<::UnityEngine::RectTransform> const& __cordl_internal_get__containerRect() const;

  constexpr ::UnityW<::UnityEngine::RectTransform>& __cordl_internal_get__containerRect();

  constexpr float_t const& __cordl_internal_get__maxRadius() const;

  constexpr float_t& __cordl_internal_get__maxRadius();

  constexpr float_t const& __cordl_internal_get__minRadius() const;

  constexpr float_t& __cordl_internal_get__minRadius();

  constexpr void __cordl_internal_set__containerRect(::UnityW<::UnityEngine::RectTransform> value);

  constexpr void __cordl_internal_set__maxRadius(float_t value);

  constexpr void __cordl_internal_set__minRadius(float_t value);

  /// @brief Method .ctor, addr 0x5cb7228, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CircleTouchable();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CircleTouchable", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CircleTouchable(CircleTouchable&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CircleTouchable", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CircleTouchable(CircleTouchable const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19662 };

  /// [SerializeField]
  /// @brief Field _minRadius, offset: 0xa8, size: 0x4, def value: None
  float_t ____minRadius;

  /// [SerializeField]
  /// @brief Field _maxRadius, offset: 0xac, size: 0x4, def value: None
  float_t ____maxRadius;

  /// @brief Field _containerRect, offset: 0xb0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RectTransform> ____containerRect;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::CircleTouchable, ____minRadius) == 0xa8, "Offset mismatch!");

static_assert(offsetof(::HMUI::CircleTouchable, ____maxRadius) == 0xac, "Offset mismatch!");

static_assert(offsetof(::HMUI::CircleTouchable, ____containerRect) == 0xb0, "Offset mismatch!");

static_assert(sizeof(::HMUI::CircleTouchable) == 0xb8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
