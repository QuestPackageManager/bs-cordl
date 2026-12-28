#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/VisualElementStyleSheetSet.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VisualElementStyleSheetSet)
namespace System {
template <typename T> class IEquatable_1;
}
namespace System {
class Object;
}
namespace UnityEngine::UIElements {
class StyleSheet;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct VisualElementStyleSheetSet;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::VisualElementStyleSheetSet);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::VisualElementStyleSheetSet, "UnityEngine.UIElements", "VisualElementStyleSheetSet");
// [DefaultMember("Item")]
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.VisualElementStyleSheetSet
struct CORDL_TYPE VisualElementStyleSheetSet {
public:
  // Declarations
  __declspec(property(get = get_count)) int32_t count;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UIElements::VisualElementStyleSheetSet>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UIElements::VisualElementStyleSheetSet>*();

  /// @brief Method Add, addr 0x7174830, size 0x2c, virtual false, abstract: false, final false
  inline void Add(::UnityEngine::UIElements::StyleSheet* styleSheet);

  /// @brief Method Equals, addr 0x717ce64, size 0xa8, virtual true, abstract: false, final false
  inline bool Equals(::System::Object* obj);

  /// @brief Method Equals, addr 0x717ce34, size 0x30, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UIElements::VisualElementStyleSheetSet other);

  /// @brief Method GetHashCode, addr 0x717cf0c, size 0x18, virtual true, abstract: false, final false
  inline int32_t GetHashCode();

  /// @brief Method Insert, addr 0x717cb34, size 0x1b0, virtual false, abstract: false, final false
  inline void Insert(int32_t index, ::UnityEngine::UIElements::StyleSheet* styleSheet);

  /// @brief Method Remove, addr 0x717cce4, size 0x150, virtual false, abstract: false, final false
  inline bool Remove(::UnityEngine::UIElements::StyleSheet* styleSheet);

  /// @brief Method .ctor, addr 0x717cacc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::VisualElement* element);

  /// @brief Method get_count, addr 0x717cad4, size 0x60, virtual false, abstract: false, final false
  inline int32_t get_count();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UIElements::VisualElementStyleSheetSet>"
  constexpr ::System::IEquatable_1<::UnityEngine::UIElements::VisualElementStyleSheetSet>* i___System__IEquatable_1___UnityEngine__UIElements__VisualElementStyleSheetSet_();

  // Ctor Parameters []
  // @brief default ctor
  constexpr VisualElementStyleSheetSet();

  // Ctor Parameters [CppParam { name: "m_Element", ty: "::UnityEngine::UIElements::VisualElement*", modifiers: "", def_value: None, comment: None }]
  constexpr VisualElementStyleSheetSet(::UnityEngine::UIElements::VisualElement* m_Element) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5353 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field m_Element, offset: 0x0, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* m_Element;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::VisualElementStyleSheetSet, m_Element) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::VisualElementStyleSheetSet) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
