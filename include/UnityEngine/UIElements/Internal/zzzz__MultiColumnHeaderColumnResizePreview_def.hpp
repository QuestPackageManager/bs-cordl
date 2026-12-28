#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/Internal/MultiColumnHeaderColumnResizePreview.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__VisualElement_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(MultiColumnHeaderColumnResizePreview)
// Forward declare root types
namespace UnityEngine::UIElements::Internal {
class MultiColumnHeaderColumnResizePreview;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizePreview*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizePreview*, "UnityEngine.UIElements.Internal", "MultiColumnHeaderColumnResizePreview");
// Dependencies UnityEngine.UIElements.VisualElement
namespace UnityEngine::UIElements::Internal {
// Is value type: false
// CS Name: UnityEngine.UIElements.Internal.MultiColumnHeaderColumnResizePreview
class CORDL_TYPE MultiColumnHeaderColumnResizePreview : public ::UnityEngine::UIElements::VisualElement {
public:
  // Declarations
  /// @brief Field ussClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_ussClassName, put = setStaticF_ussClassName)) ::StringW ussClassName;

  /// @brief Field visualUssClassName, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_visualUssClassName, put = setStaticF_visualUssClassName)) ::StringW visualUssClassName;

  static inline ::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizePreview* New_ctor();

  /// @brief Method .ctor, addr 0x71f98f0, size 0x100, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::StringW getStaticF_ussClassName();

  static inline ::StringW getStaticF_visualUssClassName();

  static inline void setStaticF_ussClassName(::StringW value);

  static inline void setStaticF_visualUssClassName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiColumnHeaderColumnResizePreview();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnHeaderColumnResizePreview", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiColumnHeaderColumnResizePreview(MultiColumnHeaderColumnResizePreview&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiColumnHeaderColumnResizePreview", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiColumnHeaderColumnResizePreview(MultiColumnHeaderColumnResizePreview const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5630 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::Internal::MultiColumnHeaderColumnResizePreview) == 0x2c8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Internal
