#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleValueKeywordExtension.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(StyleValueKeywordExtension)
namespace UnityEngine::UIElements {
struct StyleValueKeyword;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class StyleValueKeywordExtension;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::StyleValueKeywordExtension*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleValueKeywordExtension*, "UnityEngine.UIElements", "StyleValueKeywordExtension");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// [Extension]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.StyleValueKeywordExtension
class CORDL_TYPE StyleValueKeywordExtension : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ToUssString, addr 0x713f1e8, size 0x17c, virtual false, abstract: false, final false
  static inline ::StringW ToUssString(::UnityEngine::UIElements::StyleValueKeyword svk);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StyleValueKeywordExtension();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StyleValueKeywordExtension", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StyleValueKeywordExtension(StyleValueKeywordExtension&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StyleValueKeywordExtension", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StyleValueKeywordExtension(StyleValueKeywordExtension const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5155 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::StyleValueKeywordExtension) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
