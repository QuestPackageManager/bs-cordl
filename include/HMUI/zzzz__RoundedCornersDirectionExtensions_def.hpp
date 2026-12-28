#pragma once
// IWYU pragma private; include "HMUI/RoundedCornersDirectionExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(RoundedCornersDirectionExtensions)
namespace HMUI {
struct RoundedCornersDirection;
}
namespace UnityEngine {
struct Vector2;
}
namespace UnityEngine {
struct Vector4;
}
// Forward declare root types
namespace HMUI {
class RoundedCornersDirectionExtensions;
}
// Write type traits
MARK_REF_T(::HMUI::RoundedCornersDirectionExtensions*);
DEFINE_IL2CPP_CLASS(::HMUI::RoundedCornersDirectionExtensions*, "HMUI", "RoundedCornersDirectionExtensions");
// [Extension]
// Dependencies System.Object
namespace HMUI {
// Is value type: false
// CS Name: HMUI.RoundedCornersDirectionExtensions
class CORDL_TYPE RoundedCornersDirectionExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ClampRoundedCornersRadius, addr 0x5cbe228, size 0x2c, virtual false, abstract: false, final false
  static inline float_t ClampRoundedCornersRadius(::HMUI::RoundedCornersDirection direction, float_t radius, ::UnityEngine::Vector2 size);

  /// [Extension]
  /// @brief Method GetRoundedCornersMask, addr 0x5cbe184, size 0xa4, virtual false, abstract: false, final false
  static inline ::UnityEngine::Vector4 GetRoundedCornersMask(::HMUI::RoundedCornersDirection direction);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RoundedCornersDirectionExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RoundedCornersDirectionExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RoundedCornersDirectionExtensions(RoundedCornersDirectionExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RoundedCornersDirectionExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RoundedCornersDirectionExtensions(RoundedCornersDirectionExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19691 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::HMUI::RoundedCornersDirectionExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
