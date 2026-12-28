#pragma once
// IWYU pragma private; include "TMPro/TMP_SelectionCaret.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UI/zzzz__MaskableGraphic_def.hpp"
CORDL_MODULE_EXPORT(TMP_SelectionCaret)
namespace UnityEngine {
struct Rect;
}
// Forward declare root types
namespace TMPro {
class TMP_SelectionCaret;
}
// Write type traits
MARK_REF_T(::TMPro::TMP_SelectionCaret*);
DEFINE_IL2CPP_CLASS(::TMPro::TMP_SelectionCaret*, "TMPro", "TMP_SelectionCaret");
// [RequireComponent(typeof(UnityEngine.CanvasRenderer))]
// Dependencies UnityEngine.UI.MaskableGraphic
namespace TMPro {
// Is value type: false
// CS Name: TMPro.TMP_SelectionCaret
class CORDL_TYPE TMP_SelectionCaret : public ::UnityEngine::UI::MaskableGraphic {
public:
  // Declarations
  /// @brief Method Cull, addr 0x6dc819c, size 0xe0, virtual true, abstract: false, final false
  inline void Cull(::UnityEngine::Rect clipRect, bool validRect);

  static inline ::TMPro::TMP_SelectionCaret* New_ctor();

  /// @brief Method UpdateGeometry, addr 0x6dc827c, size 0x4, virtual true, abstract: false, final false
  inline void UpdateGeometry();

  /// @brief Method .ctor, addr 0x6dc8280, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TMP_SelectionCaret();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TMP_SelectionCaret", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TMP_SelectionCaret(TMP_SelectionCaret&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TMP_SelectionCaret", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TMP_SelectionCaret(TMP_SelectionCaret const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16229 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::TMPro::TMP_SelectionCaret) == 0xd8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace TMPro
