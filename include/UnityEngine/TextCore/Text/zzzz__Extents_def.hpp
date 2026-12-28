#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/Text/Extents.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(Extents)
// Forward declare root types
namespace UnityEngine::TextCore::Text {
struct Extents;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::Text::Extents);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::Text::Extents, "UnityEngine.TextCore.Text", "Extents");
// Dependencies UnityEngine.Vector2
namespace UnityEngine::TextCore::Text {
// Is value type: true
// CS Name: UnityEngine.TextCore.Text.Extents
struct CORDL_TYPE Extents {
public:
  // Declarations
  /// @brief Method ToString, addr 0x705344c, size 0x1b8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  // Ctor Parameters []
  // @brief default ctor
  constexpr Extents();

  // Ctor Parameters [CppParam { name: "min", ty: "::UnityEngine::Vector2", modifiers: "", def_value: None, comment: None }, CppParam { name: "max", ty: "::UnityEngine::Vector2", modifiers: "",
  // def_value: None, comment: None }]
  constexpr Extents(::UnityEngine::Vector2 min, ::UnityEngine::Vector2 max) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17845 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field min, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::Vector2 min;

  /// @brief Field max, offset: 0x8, size: 0x8, def value: None
  ::UnityEngine::Vector2 max;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::Text::Extents, min) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::Extents, max) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::Text::Extents) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::Text
