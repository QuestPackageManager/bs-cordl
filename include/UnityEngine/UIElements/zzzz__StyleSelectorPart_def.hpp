#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/StyleSelectorPart.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__StyleSelectorType_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(StyleSelectorPart)
namespace System {
class Object;
}
namespace UnityEngine::UIElements {
struct StyleSelectorType;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct StyleSelectorPart;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::StyleSelectorPart);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::StyleSelectorPart, "UnityEngine.UIElements", "StyleSelectorPart");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies UnityEngine.UIElements.StyleSelectorType
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.StyleSelectorPart
struct CORDL_TYPE StyleSelectorPart {
public:
  // Declarations
  __declspec(property(get = get_type, put = set_type)) ::UnityEngine::UIElements::StyleSelectorType type;

  __declspec(property(get = get_value, put = set_value)) ::StringW value;

  /// @brief Method CreateClass, addr 0x713ae74, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleSelectorPart CreateClass(::StringW className);

  /// @brief Method CreateId, addr 0x713ae8c, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleSelectorPart CreateId(::StringW Id);

  /// @brief Method CreatePredicate, addr 0x713aea4, size 0x18, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::StyleSelectorPart CreatePredicate(::System::Object* predicate);

  /// @brief Method ToString, addr 0x713adb0, size 0xb4, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method get_type, addr 0x71388ec, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::StyleSelectorType get_type();

  /// @brief Method get_value, addr 0x7139028, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_value();

  /// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
  /// @brief Method set_type, addr 0x713ae6c, size 0x8, virtual false, abstract: false, final false
  inline void set_type(::UnityEngine::UIElements::StyleSelectorType value);

  /// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
  /// @brief Method set_value, addr 0x713ae64, size 0x8, virtual false, abstract: false, final false
  inline void set_value(::StringW value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr StyleSelectorPart();

  // Ctor Parameters [CppParam { name: "m_Value", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_Type", ty: "::UnityEngine::UIElements::StyleSelectorType",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "tempData", ty: "::System::Object*", modifiers: "", def_value: None, comment: None }]
  constexpr StyleSelectorPart(::StringW m_Value, ::UnityEngine::UIElements::StyleSelectorType m_Type, ::System::Object* tempData) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5143 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// [SerializeField]
  /// @brief Field m_Value, offset: 0x0, size: 0x8, def value: None
  ::StringW m_Value;

  /// [SerializeField]
  /// @brief Field m_Type, offset: 0x8, size: 0x4, def value: None
  ::UnityEngine::UIElements::StyleSelectorType m_Type;

  /// @brief Field tempData, offset: 0x10, size: 0x8, def value: None
  ::System::Object* tempData;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::StyleSelectorPart, m_Value) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleSelectorPart, m_Type) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::StyleSelectorPart, tempData) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::StyleSelectorPart) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
