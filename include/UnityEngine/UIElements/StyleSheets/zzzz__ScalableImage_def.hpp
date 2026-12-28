#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleSheets/ScalableImage.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(ScalableImage)
namespace UnityEngine {
class Texture2D;
}
// Forward declare root types
namespace UnityEngine::UIElements::StyleSheets {
struct ScalableImage;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::StyleSheets::ScalableImage);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleSheets::ScalableImage, "UnityEngine.UIElements.StyleSheets", "ScalableImage");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies
namespace UnityEngine::UIElements::StyleSheets {
// Is value type: true
// CS Name: UnityEngine.UIElements.StyleSheets.ScalableImage
struct CORDL_TYPE ScalableImage {
public:
  // Declarations
  /// @brief Method ToString, addr 0x71e7ef8, size 0x16c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ScalableImage();

  // Ctor Parameters [CppParam { name: "normalImage", ty: "::UnityW<::UnityEngine::Texture2D>", modifiers: "", def_value: None, comment: None }, CppParam { name: "highResolutionImage", ty:
  // "::UnityW<::UnityEngine::Texture2D>", modifiers: "", def_value: None, comment: None }]
  constexpr ScalableImage(::UnityW<::UnityEngine::Texture2D> normalImage, ::UnityW<::UnityEngine::Texture2D> highResolutionImage) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5574 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field normalImage, offset: 0x0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Texture2D> normalImage;

  /// @brief Field highResolutionImage, offset: 0x8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Texture2D> highResolutionImage;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::StyleSheets::ScalableImage, normalImage) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleSheets::ScalableImage, highResolutionImage) == 0x8, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::StyleSheets::ScalableImage) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::StyleSheets
