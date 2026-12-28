#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/VisualTreeStyleUpdaterTraversal.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/StyleSheets/zzzz__HierarchyTraversal_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(VisualTreeStyleUpdaterTraversal)
namespace System::Collections::Generic {
template <typename T> class HashSet_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class Comparison_1;
}
namespace UnityEngine::UIElements::StyleSheets {
struct MatchResultInfo;
}
namespace UnityEngine::UIElements::StyleSheets {
struct SelectorMatchRecord;
}
namespace UnityEngine::UIElements::StyleSheets {
struct StylePropertyId;
}
namespace UnityEngine::UIElements::StyleSheets {
class StylePropertyReader;
}
namespace UnityEngine::UIElements {
class BaseVisualElementPanel;
}
namespace UnityEngine::UIElements {
struct ComputedStyle;
}
namespace UnityEngine::UIElements {
class StyleMatchingContext;
}
namespace UnityEngine::UIElements {
class StyleRule;
}
namespace UnityEngine::UIElements {
class StyleSheet;
}
namespace UnityEngine::UIElements {
class StyleVariableContext;
}
namespace UnityEngine::UIElements {
struct VersionChangeType;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
namespace UnityEngine::UIElements {
class VisualTreeStyleUpdaterTraversal___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class VisualTreeStyleUpdaterTraversal;
}
namespace UnityEngine::UIElements {
class VisualTreeStyleUpdaterTraversal___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal*);
MARK_REF_T(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal*, "UnityEngine.UIElements", "VisualTreeStyleUpdaterTraversal");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal___c*, "UnityEngine.UIElements", "VisualTreeStyleUpdaterTraversal/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.VisualTreeStyleUpdaterTraversal/<>c
class CORDL_TYPE VisualTreeStyleUpdaterTraversal___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal___c* __9;

  /// @brief Field <>9__28_0, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9__28_0, put = setStaticF___9__28_0)) ::System::Comparison_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* __9__28_0;

  static inline ::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal___c* New_ctor();

  /// @brief Method <ProcessMatchedRules>b__28_0, addr 0x71829c4, size 0x44, virtual false, abstract: false, final false
  inline int32_t _ProcessMatchedRules_b__28_0(::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord a, ::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord b);

  /// @brief Method .ctor, addr 0x71829c0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal___c* getStaticF___9();

  static inline ::System::Comparison_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* getStaticF___9__28_0();

  static inline void setStaticF___9(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal___c* value);

  static inline void setStaticF___9__28_0(::System::Comparison_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VisualTreeStyleUpdaterTraversal___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VisualTreeStyleUpdaterTraversal___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VisualTreeStyleUpdaterTraversal___c(VisualTreeStyleUpdaterTraversal___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VisualTreeStyleUpdaterTraversal___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VisualTreeStyleUpdaterTraversal___c(VisualTreeStyleUpdaterTraversal___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5366 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies UnityEngine.UIElements.StyleSheets.HierarchyTraversal
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.VisualTreeStyleUpdaterTraversal
class CORDL_TYPE VisualTreeStyleUpdaterTraversal : public ::UnityEngine::UIElements::StyleSheets::HierarchyTraversal {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal___c;

  /// @brief Field <currentPanel>k__BackingField, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__currentPanel_k__BackingField,
                      put = __cordl_internal_set__currentPanel_k__BackingField)) ::UnityEngine::UIElements::BaseVisualElementPanel* _currentPanel_k__BackingField;

  /// @brief Field <currentPixelsPerPoint>k__BackingField, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__currentPixelsPerPoint_k__BackingField,
                      put = __cordl_internal_set__currentPixelsPerPoint_k__BackingField)) float_t _currentPixelsPerPoint_k__BackingField;

  __declspec(property(get = get_currentPanel, put = set_currentPanel)) ::UnityEngine::UIElements::BaseVisualElementPanel* currentPanel;

  __declspec(property(get = get_currentPixelsPerPoint, put = set_currentPixelsPerPoint)) float_t currentPixelsPerPoint;

  /// @brief Field m_AnimatedProperties, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_m_AnimatedProperties,
                      put = __cordl_internal_set_m_AnimatedProperties)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* m_AnimatedProperties;

  /// @brief Field m_ParentList, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ParentList,
                      put = __cordl_internal_set_m_ParentList)) ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_ParentList;

  /// @brief Field m_ProcessVarContext, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_m_ProcessVarContext, put = __cordl_internal_set_m_ProcessVarContext)) ::UnityEngine::UIElements::StyleVariableContext* m_ProcessVarContext;

  /// @brief Field m_StyleMatchingContext, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_StyleMatchingContext, put = __cordl_internal_set_m_StyleMatchingContext)) ::UnityEngine::UIElements::StyleMatchingContext* m_StyleMatchingContext;

  /// @brief Field m_StylePropertyReader, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_m_StylePropertyReader,
                      put = __cordl_internal_set_m_StylePropertyReader)) ::UnityEngine::UIElements::StyleSheets::StylePropertyReader* m_StylePropertyReader;

  /// @brief Field m_TempMatchResults, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_m_TempMatchResults,
                      put = __cordl_internal_set_m_TempMatchResults)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* m_TempMatchResults;

  /// @brief Field m_UpdateList, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_UpdateList,
                      put = __cordl_internal_set_m_UpdateList)) ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* m_UpdateList;

  /// @brief Method AddChangedElement, addr 0x7180a38, size 0x90, virtual false, abstract: false, final false
  inline void AddChangedElement(::UnityEngine::UIElements::VisualElement* ve, ::UnityEngine::UIElements::VersionChangeType versionChangeType);

  /// @brief Method CancelAnimationsWithNoTransitionProperty, addr 0x7180eb4, size 0x258, virtual false, abstract: false, final false
  inline void CancelAnimationsWithNoTransitionProperty(::UnityEngine::UIElements::VisualElement* element, ::by_ref<::UnityEngine::UIElements::ComputedStyle> newStyle);

  /// @brief Method Clear, addr 0x7180e04, size 0xb0, virtual false, abstract: false, final false
  inline void Clear();

  /// @brief Method ForceUpdateTransitions, addr 0x718268c, size 0x228, virtual false, abstract: false, final false
  inline void ForceUpdateTransitions(::UnityEngine::UIElements::VisualElement* element);

  static inline ::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal* New_ctor();

  /// @brief Method OnProcessMatchResult, addr 0x7181958, size 0x2c, virtual false, abstract: false, final false
  static inline void OnProcessMatchResult(::UnityEngine::UIElements::VisualElement* current, ::UnityEngine::UIElements::StyleSheets::MatchResultInfo info);

  /// @brief Method PrepareTraversal, addr 0x7181150, size 0xc, virtual false, abstract: false, final false
  inline void PrepareTraversal(::UnityEngine::UIElements::BaseVisualElementPanel* panel, float_t pixelsPerPoint);

  /// @brief Method ProcessMatchedRules, addr 0x7181fc8, size 0x5f0, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::ComputedStyle ProcessMatchedRules(::UnityEngine::UIElements::VisualElement* element,
                                                                      ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* matchingSelectors);

  /// @brief Method ProcessMatchedVariables, addr 0x71828b4, size 0xb8, virtual false, abstract: false, final false
  inline void ProcessMatchedVariables(::UnityEngine::UIElements::StyleSheet* sheet, ::UnityEngine::UIElements::StyleRule* rule);

  /// @brief Method ProcessTransitions, addr 0x71825b8, size 0xd4, virtual false, abstract: false, final false
  inline void ProcessTransitions(::UnityEngine::UIElements::VisualElement* element, ::by_ref<::UnityEngine::UIElements::ComputedStyle> oldStyle,
                                 ::by_ref<::UnityEngine::UIElements::ComputedStyle> newStyle);

  /// @brief Method PropagateToChildren, addr 0x71817dc, size 0xe0, virtual false, abstract: false, final false
  inline void PropagateToChildren(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method PropagateToParents, addr 0x71818bc, size 0x9c, virtual false, abstract: false, final false
  inline void PropagateToParents(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method ShouldSkipElement, addr 0x7181f38, size 0x90, virtual false, abstract: false, final false
  inline bool ShouldSkipElement(::UnityEngine::UIElements::VisualElement* element);

  /// @brief Method TraverseRecursive, addr 0x7181984, size 0x5b4, virtual true, abstract: false, final false
  inline void TraverseRecursive(::UnityEngine::UIElements::VisualElement* element, int32_t depth);

  constexpr ::UnityEngine::UIElements::BaseVisualElementPanel* const& __cordl_internal_get__currentPanel_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::BaseVisualElementPanel*& __cordl_internal_get__currentPanel_k__BackingField();

  constexpr float_t const& __cordl_internal_get__currentPixelsPerPoint_k__BackingField() const;

  constexpr float_t& __cordl_internal_get__currentPixelsPerPoint_k__BackingField();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* const& __cordl_internal_get_m_AnimatedProperties() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>*& __cordl_internal_get_m_AnimatedProperties();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* const& __cordl_internal_get_m_ParentList() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>*& __cordl_internal_get_m_ParentList();

  constexpr ::UnityEngine::UIElements::StyleVariableContext* const& __cordl_internal_get_m_ProcessVarContext() const;

  constexpr ::UnityEngine::UIElements::StyleVariableContext*& __cordl_internal_get_m_ProcessVarContext();

  constexpr ::UnityEngine::UIElements::StyleMatchingContext* const& __cordl_internal_get_m_StyleMatchingContext() const;

  constexpr ::UnityEngine::UIElements::StyleMatchingContext*& __cordl_internal_get_m_StyleMatchingContext();

  constexpr ::UnityEngine::UIElements::StyleSheets::StylePropertyReader* const& __cordl_internal_get_m_StylePropertyReader() const;

  constexpr ::UnityEngine::UIElements::StyleSheets::StylePropertyReader*& __cordl_internal_get_m_StylePropertyReader();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* const& __cordl_internal_get_m_TempMatchResults() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>*& __cordl_internal_get_m_TempMatchResults();

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* const& __cordl_internal_get_m_UpdateList() const;

  constexpr ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>*& __cordl_internal_get_m_UpdateList();

  constexpr void __cordl_internal_set__currentPanel_k__BackingField(::UnityEngine::UIElements::BaseVisualElementPanel* value);

  constexpr void __cordl_internal_set__currentPixelsPerPoint_k__BackingField(float_t value);

  constexpr void __cordl_internal_set_m_AnimatedProperties(::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* value);

  constexpr void __cordl_internal_set_m_ParentList(::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* value);

  constexpr void __cordl_internal_set_m_ProcessVarContext(::UnityEngine::UIElements::StyleVariableContext* value);

  constexpr void __cordl_internal_set_m_StyleMatchingContext(::UnityEngine::UIElements::StyleMatchingContext* value);

  constexpr void __cordl_internal_set_m_StylePropertyReader(::UnityEngine::UIElements::StyleSheets::StylePropertyReader* value);

  constexpr void __cordl_internal_set_m_TempMatchResults(::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* value);

  constexpr void __cordl_internal_set_m_UpdateList(::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* value);

  /// @brief Method .ctor, addr 0x7181224, size 0x208, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_currentPanel, addr 0x71817cc, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::BaseVisualElementPanel* get_currentPanel();

  /// [CompilerGenerated]
  /// @brief Method get_currentPixelsPerPoint, addr 0x71817bc, size 0x8, virtual false, abstract: false, final false
  inline float_t get_currentPixelsPerPoint();

  /// [CompilerGenerated]
  /// @brief Method set_currentPanel, addr 0x71817d4, size 0x8, virtual false, abstract: false, final false
  inline void set_currentPanel(::UnityEngine::UIElements::BaseVisualElementPanel* value);

  /// [CompilerGenerated]
  /// @brief Method set_currentPixelsPerPoint, addr 0x71817c4, size 0x8, virtual false, abstract: false, final false
  inline void set_currentPixelsPerPoint(float_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VisualTreeStyleUpdaterTraversal();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VisualTreeStyleUpdaterTraversal", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VisualTreeStyleUpdaterTraversal(VisualTreeStyleUpdaterTraversal&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VisualTreeStyleUpdaterTraversal", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VisualTreeStyleUpdaterTraversal(VisualTreeStyleUpdaterTraversal const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5367 };

  /// @brief Field m_ProcessVarContext, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::StyleVariableContext* ___m_ProcessVarContext;

  /// @brief Field m_UpdateList, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* ___m_UpdateList;

  /// @brief Field m_ParentList, offset: 0x20, size: 0x8, def value: None
  ::System::Collections::Generic::HashSet_1<::UnityEngine::UIElements::VisualElement*>* ___m_ParentList;

  /// @brief Field m_TempMatchResults, offset: 0x28, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::SelectorMatchRecord>* ___m_TempMatchResults;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <currentPixelsPerPoint>k__BackingField, offset: 0x30, size: 0x4, def value: None
  float_t ____currentPixelsPerPoint_k__BackingField;

  /// @brief Field m_StyleMatchingContext, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::UIElements::StyleMatchingContext* ___m_StyleMatchingContext;

  /// @brief Field m_StylePropertyReader, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::UIElements::StyleSheets::StylePropertyReader* ___m_StylePropertyReader;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <currentPanel>k__BackingField, offset: 0x48, size: 0x8, def value: None
  ::UnityEngine::UIElements::BaseVisualElementPanel* ____currentPanel_k__BackingField;

  /// @brief Field m_AnimatedProperties, offset: 0x50, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::StyleSheets::StylePropertyId>* ___m_AnimatedProperties;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal, ___m_ProcessVarContext) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal, ___m_UpdateList) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal, ___m_ParentList) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal, ___m_TempMatchResults) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal, ____currentPixelsPerPoint_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal, ___m_StyleMatchingContext) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal, ___m_StylePropertyReader) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal, ____currentPanel_k__BackingField) == 0x48, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal, ___m_AnimatedProperties) == 0x50, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::VisualTreeStyleUpdaterTraversal) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
