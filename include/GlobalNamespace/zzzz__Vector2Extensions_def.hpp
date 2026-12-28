#pragma once
// IWYU pragma private; include "GlobalNamespace/Vector2Extensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(Vector2Extensions)
namespace UnityEngine {
struct Rect;
}
namespace UnityEngine {
struct Vector2;
}
// Forward declare root types
namespace GlobalNamespace {
class Vector2Extensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::Vector2Extensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::Vector2Extensions*, "", "Vector2Extensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: Vector2Extensions
class CORDL_TYPE Vector2Extensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method Clamp, addr 0x35c0824, size 0x24, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector2 Clamp(::UnityEngine::Vector2 value, ::UnityEngine::Vector2 min, ::UnityEngine::Vector2 max);

  /// [Extension]
  /// @brief Method Clamp, addr 0x35c0848, size 0xa8, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector2 Clamp(::UnityEngine::Vector2 value, ::UnityEngine::Rect within);

  /// [Extension]
  /// @brief Method Cross, addr 0x35c08f0, size 0x10, virtual false, abstract: false, final false
  static inline float_t Cross(::UnityEngine::Vector2 a, ::UnityEngine::Vector2 b);

  /// [Extension]
  /// @brief Method SignedAngleToLine, addr 0x35c0664, size 0x1c0, virtual false, abstract: false, final false
  static inline float_t SignedAngleToLine(::UnityEngine::Vector2 vec, ::UnityEngine::Vector2 line);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Vector2Extensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Vector2Extensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Vector2Extensions(Vector2Extensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Vector2Extensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Vector2Extensions(Vector2Extensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21381 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::Vector2Extensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
