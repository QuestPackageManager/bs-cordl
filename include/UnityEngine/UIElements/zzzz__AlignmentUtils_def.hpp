#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/AlignmentUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(AlignmentUtils)
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class AlignmentUtils;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::AlignmentUtils*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::AlignmentUtils*, "UnityEngine.UIElements", "AlignmentUtils");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.AlignmentUtils
class CORDL_TYPE AlignmentUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method CeilToPixelGrid, addr 0x70a76ac, size 0x14, virtual false, abstract: false, final false
  static inline float_t CeilToPixelGrid(float_t v, float_t pixelsPerPoint, float_t offset);

  /// [Extension]
  /// @brief Method RoundToPanelPixelSize, addr 0x70a76c0, size 0x48, virtual false, abstract: false, final false
  static inline float_t RoundToPanelPixelSize(::UnityEngine::UIElements::VisualElement* ve, float_t v);

  /// @brief Method RoundToPixelGrid, addr 0x70a7690, size 0x1c, virtual false, abstract: false, final false
  static inline float_t RoundToPixelGrid(float_t v, float_t pixelsPerPoint, float_t offset);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AlignmentUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AlignmentUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AlignmentUtils(AlignmentUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AlignmentUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AlignmentUtils(AlignmentUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3996 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::AlignmentUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
