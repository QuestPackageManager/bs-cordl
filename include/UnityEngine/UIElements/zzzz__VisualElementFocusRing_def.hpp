#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/VisualElementFocusRing.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(VisualElementFocusRing)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::UIElements {
class EventBase;
}
namespace UnityEngine::UIElements {
class FocusChangeDirection;
}
namespace UnityEngine::UIElements {
class FocusController;
}
namespace UnityEngine::UIElements {
class Focusable;
}
namespace UnityEngine::UIElements {
class IFocusRing;
}
namespace UnityEngine::UIElements {
struct VisualElementFocusRing_DefaultFocusOrder;
}
namespace UnityEngine::UIElements {
class VisualElementFocusRing_FocusRingRecord;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements {
struct VisualElementFocusRing_DefaultFocusOrder;
}
namespace UnityEngine::UIElements {
class VisualElementFocusRing;
}
namespace UnityEngine::UIElements {
class VisualElementFocusRing_FocusRingRecord;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder);
MARK_REF_T(::UnityEngine::UIElements::VisualElementFocusRing*);
MARK_REF_T(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder, "UnityEngine.UIElements", "VisualElementFocusRing/DefaultFocusOrder");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::VisualElementFocusRing*, "UnityEngine.UIElements", "VisualElementFocusRing");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*, "UnityEngine.UIElements", "VisualElementFocusRing/FocusRingRecord");
// Dependencies
namespace UnityEngine::UIElements {
// Is value type: true
// CS Name: UnityEngine.UIElements.VisualElementFocusRing/DefaultFocusOrder
struct CORDL_TYPE VisualElementFocusRing_DefaultFocusOrder {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __VisualElementFocusRing_DefaultFocusOrder_Unwrapped
  enum struct __VisualElementFocusRing_DefaultFocusOrder_Unwrapped : int32_t {
    __E_ChildOrder = static_cast<int32_t>(0x0),
    __E_PositionXY = static_cast<int32_t>(0x1),
    __E_PositionYX = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __VisualElementFocusRing_DefaultFocusOrder_Unwrapped() const noexcept {
    return static_cast<__VisualElementFocusRing_DefaultFocusOrder_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr VisualElementFocusRing_DefaultFocusOrder();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr VisualElementFocusRing_DefaultFocusOrder(int32_t value__) noexcept;

  /// @brief Field ChildOrder value: I32(0)
  static ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder const ChildOrder;

  /// @brief Field PositionXY value: I32(1)
  static ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder const PositionXY;

  /// @brief Field PositionYX value: I32(2)
  static ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder const PositionYX;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5347 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.VisualElementFocusRing/FocusRingRecord
class CORDL_TYPE VisualElementFocusRing_FocusRingRecord : public ::System::Object {
public:
  // Declarations
  /// @brief Field m_AutoIndex, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_AutoIndex, put = __cordl_internal_set_m_AutoIndex)) int32_t m_AutoIndex;

  /// @brief Field m_Focusable, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_m_Focusable, put = __cordl_internal_set_m_Focusable)) ::UnityEngine::UIElements::Focusable* m_Focusable;

  /// @brief Field m_IsSlot, offset 0x20, size 0x1
  __declspec(property(get = __cordl_internal_get_m_IsSlot, put = __cordl_internal_set_m_IsSlot)) bool m_IsSlot;

  /// @brief Field m_ScopeNavigationOrder, offset 0x28, size 0x8
  __declspec(property(
      get = __cordl_internal_get_m_ScopeNavigationOrder,
      put = __cordl_internal_set_m_ScopeNavigationOrder)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* m_ScopeNavigationOrder;

  static inline ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord* New_ctor();

  constexpr int32_t const& __cordl_internal_get_m_AutoIndex() const;

  constexpr int32_t& __cordl_internal_get_m_AutoIndex();

  constexpr ::UnityEngine::UIElements::Focusable* const& __cordl_internal_get_m_Focusable() const;

  constexpr ::UnityEngine::UIElements::Focusable*& __cordl_internal_get_m_Focusable();

  constexpr bool const& __cordl_internal_get_m_IsSlot() const;

  constexpr bool& __cordl_internal_get_m_IsSlot();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* const& __cordl_internal_get_m_ScopeNavigationOrder() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>*& __cordl_internal_get_m_ScopeNavigationOrder();

  constexpr void __cordl_internal_set_m_AutoIndex(int32_t value);

  constexpr void __cordl_internal_set_m_Focusable(::UnityEngine::UIElements::Focusable* value);

  constexpr void __cordl_internal_set_m_IsSlot(bool value);

  constexpr void __cordl_internal_set_m_ScopeNavigationOrder(::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* value);

  /// @brief Method .ctor, addr 0x717bf00, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VisualElementFocusRing_FocusRingRecord();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VisualElementFocusRing_FocusRingRecord", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VisualElementFocusRing_FocusRingRecord(VisualElementFocusRing_FocusRingRecord&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VisualElementFocusRing_FocusRingRecord", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VisualElementFocusRing_FocusRingRecord(VisualElementFocusRing_FocusRingRecord const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5348 };

  /// @brief Field m_AutoIndex, offset: 0x10, size: 0x4, def value: None
  int32_t ___m_AutoIndex;

  /// @brief Field m_Focusable, offset: 0x18, size: 0x8, def value: None
  ::UnityEngine::UIElements::Focusable* ___m_Focusable;

  /// @brief Field m_IsSlot, offset: 0x20, size: 0x1, def value: None
  bool ___m_IsSlot;

  /// @brief Field m_ScopeNavigationOrder, offset: 0x28, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* ___m_ScopeNavigationOrder;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord, ___m_AutoIndex) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord, ___m_Focusable) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord, ___m_IsSlot) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord, ___m_ScopeNavigationOrder) == 0x28, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies System.Object, UnityEngine.UIElements.VisualElementFocusRing::DefaultFocusOrder
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.VisualElementFocusRing
class CORDL_TYPE VisualElementFocusRing : public ::System::Object {
public:
  // Declarations
  using DefaultFocusOrder = ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder;

  using FocusRingRecord = ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord;

  /// @brief Field <defaultFocusOrder>k__BackingField, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__defaultFocusOrder_k__BackingField,
                      put = __cordl_internal_set__defaultFocusOrder_k__BackingField)) ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder _defaultFocusOrder_k__BackingField;

  __declspec(property(get = get_defaultFocusOrder, put = set_defaultFocusOrder)) ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder defaultFocusOrder;

  __declspec(property(get = get_focusController)) ::UnityEngine::UIElements::FocusController* focusController;

  /// @brief Field m_FocusRing, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_m_FocusRing,
                      put = __cordl_internal_set_m_FocusRing)) ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* m_FocusRing;

  /// @brief Field root, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_root, put = __cordl_internal_set_root)) ::UnityEngine::UIElements::VisualElement* root;

  /// @brief Convert operator to "::UnityEngine::UIElements::IFocusRing"
  constexpr operator ::UnityEngine::UIElements::IFocusRing*() noexcept;

  /// @brief Method BuildRingForScopeRecursive, addr 0x717b9dc, size 0x2bc, virtual false, abstract: false, final false
  inline void BuildRingForScopeRecursive(::UnityEngine::UIElements::VisualElement* ve, ::by_ref<int32_t> scopeIndex,
                                         ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* scopeList);

  /// @brief Method DoUpdate, addr 0x717b8e8, size 0xf4, virtual false, abstract: false, final false
  inline void DoUpdate();

  /// @brief Method FocusRingAutoIndexSort, addr 0x717b52c, size 0x2c8, virtual false, abstract: false, final false
  inline int32_t FocusRingAutoIndexSort(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord* a, ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord* b);

  /// @brief Method FocusRingSort, addr 0x717b7f4, size 0xf4, virtual false, abstract: false, final false
  inline int32_t FocusRingSort(::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord* a, ::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord* b);

  /// @brief Method GetFocusChangeDirection, addr 0x717bfb8, size 0x378, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::FocusChangeDirection* GetFocusChangeDirection(::UnityEngine::UIElements::Focusable* currentFocusable, ::UnityEngine::UIElements::EventBase* e);

  /// @brief Method GetFocusableInternalIndex, addr 0x717bf04, size 0xb4, virtual false, abstract: false, final false
  inline int32_t GetFocusableInternalIndex(::UnityEngine::UIElements::Focusable* f);

  /// @brief Method GetNextElementDepthFirst, addr 0x717c964, size 0x58, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* GetNextElementDepthFirst(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method GetNextFocusable, addr 0x717c330, size 0x180, virtual true, abstract: false, final true
  inline ::UnityEngine::UIElements::Focusable* GetNextFocusable(::UnityEngine::UIElements::Focusable* currentFocusable, ::UnityEngine::UIElements::FocusChangeDirection* direction);

  /// @brief Method GetNextFocusableInSequence, addr 0x717c4b0, size 0x3b4, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::Focusable* GetNextFocusableInSequence(::UnityEngine::UIElements::Focusable* currentFocusable, ::UnityEngine::UIElements::FocusChangeDirection* direction);

  /// @brief Method GetNextFocusableInTree, addr 0x717c864, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* GetNextFocusableInTree(::UnityEngine::UIElements::VisualElement* currentFocusable);

  /// @brief Method GetPreviousElementDepthFirst, addr 0x717c9bc, size 0x98, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* GetPreviousElementDepthFirst(::UnityEngine::UIElements::VisualElement* ve);

  /// @brief Method GetPreviousFocusableInTree, addr 0x717c8e4, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* GetPreviousFocusableInTree(::UnityEngine::UIElements::VisualElement* currentFocusable);

  static inline ::UnityEngine::UIElements::VisualElementFocusRing* New_ctor(::UnityEngine::UIElements::VisualElement* root, ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder dfo);

  /// @brief Method SortAndFlattenScopeLists, addr 0x717bc98, size 0x268, virtual false, abstract: false, final false
  inline void SortAndFlattenScopeLists(::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* rootScopeList);

  constexpr ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder const& __cordl_internal_get__defaultFocusOrder_k__BackingField() const;

  constexpr ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder& __cordl_internal_get__defaultFocusOrder_k__BackingField();

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* const& __cordl_internal_get_m_FocusRing() const;

  constexpr ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>*& __cordl_internal_get_m_FocusRing();

  constexpr ::UnityEngine::UIElements::VisualElement* const& __cordl_internal_get_root() const;

  constexpr ::UnityEngine::UIElements::VisualElement*& __cordl_internal_get_root();

  constexpr void __cordl_internal_set__defaultFocusOrder_k__BackingField(::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder value);

  constexpr void __cordl_internal_set_m_FocusRing(::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* value);

  constexpr void __cordl_internal_set_root(::UnityEngine::UIElements::VisualElement* value);

  /// @brief Method .ctor, addr 0x717b470, size 0x8c, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::VisualElement* root, ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder dfo);

  /// [CompilerGenerated]
  /// @brief Method get_defaultFocusOrder, addr 0x717b51c, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder get_defaultFocusOrder();

  /// @brief Method get_focusController, addr 0x717b4fc, size 0x20, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::FocusController* get_focusController();

  /// @brief Convert to "::UnityEngine::UIElements::IFocusRing"
  constexpr ::UnityEngine::UIElements::IFocusRing* i___UnityEngine__UIElements__IFocusRing() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_defaultFocusOrder, addr 0x717b524, size 0x8, virtual false, abstract: false, final false
  inline void set_defaultFocusOrder(::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VisualElementFocusRing();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VisualElementFocusRing", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VisualElementFocusRing(VisualElementFocusRing&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VisualElementFocusRing", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VisualElementFocusRing(VisualElementFocusRing const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5349 };

  /// @brief Field root, offset: 0x10, size: 0x8, def value: None
  ::UnityEngine::UIElements::VisualElement* ___root;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <defaultFocusOrder>k__BackingField, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::UIElements::VisualElementFocusRing_DefaultFocusOrder ____defaultFocusOrder_k__BackingField;

  /// @brief Field m_FocusRing, offset: 0x20, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::UnityEngine::UIElements::VisualElementFocusRing_FocusRingRecord*>* ___m_FocusRing;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::VisualElementFocusRing, ___root) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualElementFocusRing, ____defaultFocusOrder_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VisualElementFocusRing, ___m_FocusRing) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::VisualElementFocusRing) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
