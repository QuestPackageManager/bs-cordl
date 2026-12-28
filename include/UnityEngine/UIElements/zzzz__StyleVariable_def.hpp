#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleVariable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__StyleValueHandle_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(StyleVariable)
namespace UnityEngine::UIElements {
class StyleSheet;
}
namespace UnityEngine::UIElements {
struct StyleValueHandle;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct StyleVariable;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::StyleVariable);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleVariable, "UnityEngine.UIElements", "StyleVariable");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies UnityEngine.UIElements.StyleValueHandle
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.StyleVariable
struct CORDL_TYPE StyleVariable {
public:
  // Declarations
  /// @brief Method GetHashCode, addr 0x713f370, size 0x78, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method .ctor, addr 0x713f364, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW name, ::UnityEngine::UIElements::StyleSheet* sheet, ::ArrayW<::UnityEngine::UIElements::StyleValueHandle> handles);

  // Ctor Parameters []
  // @brief default ctor
  constexpr StyleVariable();

  // Ctor Parameters [CppParam { name: "name", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "sheet", ty: "::UnityW<::UnityEngine::UIElements::StyleSheet>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "handles", ty: "::ArrayW<::UnityEngine::UIElements::StyleValueHandle>", modifiers: "", def_value: None, comment: None }]
  constexpr StyleVariable(::StringW name, ::UnityW<::UnityEngine::UIElements::StyleSheet> sheet, ::ArrayW<::UnityEngine::UIElements::StyleValueHandle> handles) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5157 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field name, offset: 0x0, size: 0x8, def value: None
  ::StringW name;

  /// @brief Field sheet, offset: 0x8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UIElements::StyleSheet> sheet;

  /// @brief Field handles, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::UIElements::StyleValueHandle> handles;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::StyleVariable, name) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleVariable, sheet) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleVariable, handles) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::StyleVariable) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
