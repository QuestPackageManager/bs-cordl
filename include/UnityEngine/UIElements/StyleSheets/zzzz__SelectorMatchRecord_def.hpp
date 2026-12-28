#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleSheets/SelectorMatchRecord.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SelectorMatchRecord)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::UIElements {
class StyleComplexSelector;
}
namespace UnityEngine::UIElements {
class StyleSheet;
}
// Forward declare root types
namespace UnityEngine::UIElements::StyleSheets {
struct SelectorMatchRecord;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord, "UnityEngine.UIElements.StyleSheets", "SelectorMatchRecord");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies
namespace UnityEngine::UIElements::StyleSheets {
// Is value type: true
// CS Name: UnityEngine.UIElements.StyleSheets.SelectorMatchRecord
struct CORDL_TYPE SelectorMatchRecord {
public:
  // Declarations
  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>*();

  /// @brief Method Compare, addr 0x71ed3d4, size 0xa8, virtual false, abstract: false, final false
  static inline int32_t Compare(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord a, ::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord b);

  /// @brief Method Equals, addr 0x71ed518, size 0x94, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x71ed47c, size 0x9c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord other);

  /// @brief Method GetHashCode, addr 0x71ed5ac, size 0x88, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method .ctor, addr 0x71ed3c0, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::StyleSheet* sheet, int32_t styleSheetIndexInStack);

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>"
  constexpr ::System::IEquatable_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* i___System__IEquatable_1___UnityEngine__UIElements__StyleSheets__SelectorMatchRecord_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr SelectorMatchRecord();

  // Ctor Parameters [CppParam { name: "sheet", ty: "::UnityW<::UnityEngine::UIElements::StyleSheet>", modifiers: "", def_value: None, comment: None }, CppParam { name: "styleSheetIndexInStack", ty:
  // "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "complexSelector", ty: "::UnityEngine::UIElements::StyleComplexSelector*", modifiers: "", def_value: None, comment:
  // None }]
  constexpr SelectorMatchRecord(::UnityW<::UnityEngine::UIElements::StyleSheet> sheet, int32_t styleSheetIndexInStack, ::UnityEngine::UIElements::StyleComplexSelector* complexSelector) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5580 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field sheet, offset: 0x0, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UIElements::StyleSheet> sheet;

  /// @brief Field styleSheetIndexInStack, offset: 0x8, size: 0x4, def value: None
  int32_t styleSheetIndexInStack;

  /// @brief Field complexSelector, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::StyleComplexSelector* complexSelector;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord, sheet) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord, styleSheetIndexInStack) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord, complexSelector) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::StyleSheets
