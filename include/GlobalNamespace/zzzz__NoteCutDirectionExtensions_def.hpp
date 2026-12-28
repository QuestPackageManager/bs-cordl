#pragma once
// IWYU pragma private; include "GlobalNamespace/NoteCutDirectionExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(NoteCutDirectionExtensions)
namespace GlobalNamespace {
struct NoteCutDirection;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector2Int;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class NoteCutDirectionExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoteCutDirectionExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteCutDirectionExtensions*, "", "NoteCutDirectionExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoteCutDirectionExtensions
class CORDL_TYPE NoteCutDirectionExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method Direction, addr 0x34effbc, size 0x2c, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector2 Direction(::GlobalNamespace::NoteCutDirection cutDirection);

  /// [Extension]
  /// @brief Method DirectionSign, addr 0x34eff58, size 0x64, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector2Int DirectionSign(::GlobalNamespace::NoteCutDirection cutDirection);

  /// [Extension]
  /// @brief Method IsMainDirection, addr 0x34f004c, size 0xc, virtual false, abstract: false, final false
  static inline bool IsMainDirection(::GlobalNamespace::NoteCutDirection cutDirection);

  /// [Extension]
  /// @brief Method IsOnSamePlane, addr 0x34f0114, size 0xc8, virtual false, abstract: false, final false
  static inline bool IsOnSamePlane(::GlobalNamespace::NoteCutDirection noteCutDirection1, ::GlobalNamespace::NoteCutDirection noteCutDirection2);

  /// @brief Method MainNoteCutDirectionFromCutDirAngle, addr 0x34f0058, size 0x88, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::NoteCutDirection MainNoteCutDirectionFromCutDirAngle(float_t angle);

  /// [Extension]
  /// @brief Method Mirrored, addr 0x34f00e0, size 0x1c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::NoteCutDirection Mirrored(::GlobalNamespace::NoteCutDirection cutDirection);

  /// @brief Method NoteCutDirectionFromDirection, addr 0x34f01dc, size 0x1fc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::NoteCutDirection NoteCutDirectionFromDirection(::UnityEngine::Vector3 direction);

  /// [Extension]
  /// @brief Method Opposite, addr 0x34f00fc, size 0x18, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::NoteCutDirection Opposite(::GlobalNamespace::NoteCutDirection cutDirection);

  /// [Extension]
  /// @brief Method Rotation, addr 0x34f0004, size 0x48, virtual false, abstract: false, final false
  static inline ::UnityEngine::Quaternion Rotation(::GlobalNamespace::NoteCutDirection cutDirection, float_t offset);

  /// [Extension]
  /// @brief Method RotationAngle, addr 0x34effe8, size 0x1c, virtual false, abstract: false, final false
  static inline float_t RotationAngle(::GlobalNamespace::NoteCutDirection cutDirection);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteCutDirectionExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoteCutDirectionExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoteCutDirectionExtensions(NoteCutDirectionExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoteCutDirectionExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoteCutDirectionExtensions(NoteCutDirectionExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21896 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::NoteCutDirectionExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
