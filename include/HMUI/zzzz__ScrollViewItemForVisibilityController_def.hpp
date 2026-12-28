#pragma once
// IWYU pragma private; include "HMUI/ScrollViewItemForVisibilityController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(ScrollViewItemForVisibilityController)
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace HMUI {
class ScrollViewItemForVisibilityController;
}
// Write type traits
MARK_REF_T(::HMUI::ScrollViewItemForVisibilityController*);
DEFINE_IL2CPP_CLASS(::HMUI::ScrollViewItemForVisibilityController*, "HMUI", "ScrollViewItemForVisibilityController");
// [RequireComponent(typeof(UnityEngine.RectTransform))]
// Dependencies UnityEngine.MonoBehaviour
namespace HMUI {
// Is value type: false
// CS Name: HMUI.ScrollViewItemForVisibilityController
class CORDL_TYPE ScrollViewItemForVisibilityController : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Method GetWorldCorners, addr 0x5cc0ba8, size 0x6c, virtual false, abstract: false, final false
  inline void GetWorldCorners(::ArrayW<::UnityEngine::Vector3> fourCornersArray);

  static inline ::HMUI::ScrollViewItemForVisibilityController* New_ctor();

  /// @brief Method .ctor, addr 0x5cc0c14, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScrollViewItemForVisibilityController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScrollViewItemForVisibilityController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScrollViewItemForVisibilityController(ScrollViewItemForVisibilityController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScrollViewItemForVisibilityController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScrollViewItemForVisibilityController(ScrollViewItemForVisibilityController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19704 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::HMUI::ScrollViewItemForVisibilityController) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
