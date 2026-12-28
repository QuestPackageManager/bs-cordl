#pragma once
// IWYU pragma private; include "HMUI/SelectableCell.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "HMUI/zzzz__Interactable_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SelectableCell)
namespace GlobalNamespace {
class Signal;
}
namespace HMUI {
struct SelectableCell_TransitionType;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
template <typename T1, typename T2, typename T3> class Action_3;
}
namespace System {
class Object;
}
namespace UnityEngine::EventSystems {
class BaseEventData;
}
namespace UnityEngine::EventSystems {
class IEventSystemHandler;
}
namespace UnityEngine::EventSystems {
class IPointerClickHandler;
}
namespace UnityEngine::EventSystems {
class IPointerEnterHandler;
}
namespace UnityEngine::EventSystems {
class IPointerExitHandler;
}
namespace UnityEngine::EventSystems {
class ISubmitHandler;
}
namespace UnityEngine::EventSystems {
class PointerEventData;
}
// Forward declare root types
namespace HMUI {
struct SelectableCell_TransitionType;
}
namespace HMUI {
class SelectableCell;
}
// Write type traits
MARK_VAL_T(::HMUI::SelectableCell_TransitionType);
MARK_REF_T(::HMUI::SelectableCell*);
DEFINE_IL2CPP_CLASS(::HMUI::SelectableCell_TransitionType, "HMUI", "SelectableCell/TransitionType");
DEFINE_IL2CPP_CLASS(::HMUI::SelectableCell*, "HMUI", "SelectableCell");
// Dependencies
namespace HMUI {
// Is value type: true
// CS Name: HMUI.SelectableCell/TransitionType
struct CORDL_TYPE SelectableCell_TransitionType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SelectableCell_TransitionType_Unwrapped
  enum struct __SelectableCell_TransitionType_Unwrapped : int32_t {
    __E_Instant = static_cast<int32_t>(0x0),
    __E_Animated = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SelectableCell_TransitionType_Unwrapped() const noexcept {
    return static_cast<__SelectableCell_TransitionType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SelectableCell_TransitionType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SelectableCell_TransitionType(int32_t value__) noexcept;

  /// @brief Field Animated value: I32(1)
  static ::HMUI::SelectableCell_TransitionType const Animated;

  /// @brief Field Instant value: I32(0)
  static ::HMUI::SelectableCell_TransitionType const Instant;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19708 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::SelectableCell_TransitionType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::HMUI::SelectableCell_TransitionType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
// [RequireComponent(typeof(UnityEngine.RectTransform))]
// Dependencies HMUI.Interactable
namespace HMUI {
// Is value type: false
// CS Name: HMUI.SelectableCell
class CORDL_TYPE SelectableCell : public ::HMUI::Interactable {
public:
  // Declarations
  using TransitionType = ::HMUI::SelectableCell_TransitionType;

  /// @brief Field <highlighted>k__BackingField, offset 0x60, size 0x1
  __declspec(property(get = __cordl_internal_get__highlighted_k__BackingField, put = __cordl_internal_set__highlighted_k__BackingField)) bool _highlighted_k__BackingField;

  /// @brief Field <selected>k__BackingField, offset 0x61, size 0x1
  __declspec(property(get = __cordl_internal_get__selected_k__BackingField, put = __cordl_internal_set__selected_k__BackingField)) bool _selected_k__BackingField;

  /// @brief Field _wasPressedSignal, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__wasPressedSignal, put = __cordl_internal_set__wasPressedSignal)) ::UnityW<::GlobalNamespace::Signal> _wasPressedSignal;

  /// @brief Field highlightDidChangeEvent, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_highlightDidChangeEvent,
                      put = __cordl_internal_set_highlightDidChangeEvent)) ::System::Action_2<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType>* highlightDidChangeEvent;

  __declspec(property(get = get_highlighted, put = set_highlighted)) bool highlighted;

  /// @brief Field nonInteractableCellWasPressedEvent, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_nonInteractableCellWasPressedEvent,
                      put = __cordl_internal_set_nonInteractableCellWasPressedEvent)) ::System::Action_1<::UnityW<::HMUI::SelectableCell>>* nonInteractableCellWasPressedEvent;

  __declspec(property(get = get_selected, put = set_selected)) bool selected;

  /// @brief Field selectionDidChangeEvent, offset 0x48, size 0x8
  __declspec(property(
      get = __cordl_internal_get_selectionDidChangeEvent,
      put = __cordl_internal_set_selectionDidChangeEvent)) ::System::Action_3<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType, ::System::Object*>* selectionDidChangeEvent;

  /// @brief Convert operator to "::UnityEngine::EventSystems::IEventSystemHandler"
  constexpr operator ::UnityEngine::EventSystems::IEventSystemHandler*() noexcept;

  /// @brief Convert operator to "::UnityEngine::EventSystems::IPointerClickHandler"
  constexpr operator ::UnityEngine::EventSystems::IPointerClickHandler*() noexcept;

  /// @brief Convert operator to "::UnityEngine::EventSystems::IPointerEnterHandler"
  constexpr operator ::UnityEngine::EventSystems::IPointerEnterHandler*() noexcept;

  /// @brief Convert operator to "::UnityEngine::EventSystems::IPointerExitHandler"
  constexpr operator ::UnityEngine::EventSystems::IPointerExitHandler*() noexcept;

  /// @brief Convert operator to "::UnityEngine::EventSystems::ISubmitHandler"
  constexpr operator ::UnityEngine::EventSystems::ISubmitHandler*() noexcept;

  /// @brief Method ClearHighlight, addr 0x5cc1ff4, size 0x10, virtual false, abstract: false, final false
  inline void ClearHighlight(::HMUI::SelectableCell_TransitionType transitionType);

  /// @brief Method HighlightDidChange, addr 0x5cc2008, size 0x4, virtual true, abstract: false, final false
  inline void HighlightDidChange(::HMUI::SelectableCell_TransitionType transitionType);

  /// @brief Method InternalToggle, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void InternalToggle();

  static inline ::HMUI::SelectableCell* New_ctor();

  /// @brief Method OnDisable, addr 0x5cc1edc, size 0x10, virtual true, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnPointerClick, addr 0x5cc200c, size 0xf4, virtual true, abstract: false, final false
  inline void OnPointerClick(::UnityEngine::EventSystems::PointerEventData* eventData);

  /// @brief Method OnPointerEnter, addr 0x5cc21b0, size 0x24, virtual true, abstract: false, final false
  inline void OnPointerEnter(::UnityEngine::EventSystems::PointerEventData* eventData);

  /// @brief Method OnPointerExit, addr 0x5cc21d4, size 0x10, virtual true, abstract: false, final false
  inline void OnPointerExit(::UnityEngine::EventSystems::PointerEventData* eventData);

  /// @brief Method OnSubmit, addr 0x5cc2100, size 0xb0, virtual true, abstract: false, final false
  inline void OnSubmit(::UnityEngine::EventSystems::BaseEventData* eventData);

  /// @brief Method SelectionDidChange, addr 0x5cc2004, size 0x4, virtual true, abstract: false, final false
  inline void SelectionDidChange(::HMUI::SelectableCell_TransitionType transitionType);

  /// @brief Method SetHighlight, addr 0x5cc1eec, size 0x80, virtual false, abstract: false, final false
  inline void SetHighlight(bool value, ::HMUI::SelectableCell_TransitionType transitionType, bool ignoreCurrentValue);

  /// @brief Method SetSelected, addr 0x5cc1f6c, size 0x88, virtual false, abstract: false, final false
  inline void SetSelected(bool value, ::HMUI::SelectableCell_TransitionType transitionType, ::System::Object* changeOwner, bool ignoreCurrentValue);

  /// @brief Method Start, addr 0x5cc1ea4, size 0x38, virtual true, abstract: false, final false
  inline void Start();

  constexpr bool const& __cordl_internal_get__highlighted_k__BackingField() const;

  constexpr bool& __cordl_internal_get__highlighted_k__BackingField();

  constexpr bool const& __cordl_internal_get__selected_k__BackingField() const;

  constexpr bool& __cordl_internal_get__selected_k__BackingField();

  constexpr ::UnityW<::GlobalNamespace::Signal> const& __cordl_internal_get__wasPressedSignal() const;

  constexpr ::UnityW<::GlobalNamespace::Signal>& __cordl_internal_get__wasPressedSignal();

  constexpr ::System::Action_2<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType>* const& __cordl_internal_get_highlightDidChangeEvent() const;

  constexpr ::System::Action_2<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType>*& __cordl_internal_get_highlightDidChangeEvent();

  constexpr ::System::Action_1<::UnityW<::HMUI::SelectableCell>>* const& __cordl_internal_get_nonInteractableCellWasPressedEvent() const;

  constexpr ::System::Action_1<::UnityW<::HMUI::SelectableCell>>*& __cordl_internal_get_nonInteractableCellWasPressedEvent();

  constexpr ::System::Action_3<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType, ::System::Object*>* const& __cordl_internal_get_selectionDidChangeEvent() const;

  constexpr ::System::Action_3<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType, ::System::Object*>*& __cordl_internal_get_selectionDidChangeEvent();

  constexpr void __cordl_internal_set__highlighted_k__BackingField(bool value);

  constexpr void __cordl_internal_set__selected_k__BackingField(bool value);

  constexpr void __cordl_internal_set__wasPressedSignal(::UnityW<::GlobalNamespace::Signal> value);

  constexpr void __cordl_internal_set_highlightDidChangeEvent(::System::Action_2<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType>* value);

  constexpr void __cordl_internal_set_nonInteractableCellWasPressedEvent(::System::Action_1<::UnityW<::HMUI::SelectableCell>>* value);

  constexpr void __cordl_internal_set_selectionDidChangeEvent(::System::Action_3<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType, ::System::Object*>* value);

  /// @brief Method .ctor, addr 0x5cc21e4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_highlightDidChangeEvent, addr 0x5cc1b84, size 0xc0, virtual false, abstract: false, final false
  inline void add_highlightDidChangeEvent(::System::Action_2<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType>* value);

  /// [CompilerGenerated]
  /// @brief Method add_nonInteractableCellWasPressedEvent, addr 0x5cc1d04, size 0xc0, virtual false, abstract: false, final false
  inline void add_nonInteractableCellWasPressedEvent(::System::Action_1<::UnityW<::HMUI::SelectableCell>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_selectionDidChangeEvent, addr 0x5cc1a04, size 0xc0, virtual false, abstract: false, final false
  inline void add_selectionDidChangeEvent(::System::Action_3<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType, ::System::Object*>* value);

  /// [CompilerGenerated]
  /// @brief Method get_highlighted, addr 0x5cc1e84, size 0x8, virtual false, abstract: false, final false
  inline bool get_highlighted();

  /// [CompilerGenerated]
  /// @brief Method get_selected, addr 0x5cc1e94, size 0x8, virtual false, abstract: false, final false
  inline bool get_selected();

  /// @brief Convert to "::UnityEngine::EventSystems::IEventSystemHandler"
  constexpr ::UnityEngine::EventSystems::IEventSystemHandler* i___UnityEngine__EventSystems__IEventSystemHandler() noexcept;

  /// @brief Convert to "::UnityEngine::EventSystems::IPointerClickHandler"
  constexpr ::UnityEngine::EventSystems::IPointerClickHandler* i___UnityEngine__EventSystems__IPointerClickHandler() noexcept;

  /// @brief Convert to "::UnityEngine::EventSystems::IPointerEnterHandler"
  constexpr ::UnityEngine::EventSystems::IPointerEnterHandler* i___UnityEngine__EventSystems__IPointerEnterHandler() noexcept;

  /// @brief Convert to "::UnityEngine::EventSystems::IPointerExitHandler"
  constexpr ::UnityEngine::EventSystems::IPointerExitHandler* i___UnityEngine__EventSystems__IPointerExitHandler() noexcept;

  /// @brief Convert to "::UnityEngine::EventSystems::ISubmitHandler"
  constexpr ::UnityEngine::EventSystems::ISubmitHandler* i___UnityEngine__EventSystems__ISubmitHandler() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_highlightDidChangeEvent, addr 0x5cc1c44, size 0xc0, virtual false, abstract: false, final false
  inline void remove_highlightDidChangeEvent(::System::Action_2<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_nonInteractableCellWasPressedEvent, addr 0x5cc1dc4, size 0xc0, virtual false, abstract: false, final false
  inline void remove_nonInteractableCellWasPressedEvent(::System::Action_1<::UnityW<::HMUI::SelectableCell>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_selectionDidChangeEvent, addr 0x5cc1ac4, size 0xc0, virtual false, abstract: false, final false
  inline void remove_selectionDidChangeEvent(::System::Action_3<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType, ::System::Object*>* value);

  /// [CompilerGenerated]
  /// @brief Method set_highlighted, addr 0x5cc1e8c, size 0x8, virtual false, abstract: false, final false
  inline void set_highlighted(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_selected, addr 0x5cc1e9c, size 0x8, virtual false, abstract: false, final false
  inline void set_selected(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SelectableCell();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SelectableCell", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SelectableCell(SelectableCell&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SelectableCell", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SelectableCell(SelectableCell const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19709 };

  /// [SerializeField]
  /// [SignalSender]
  /// @brief Field _wasPressedSignal, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::Signal> ____wasPressedSignal;

  /// [CompilerGenerated]
  /// @brief Field selectionDidChangeEvent, offset: 0x48, size: 0x8, def value: None
  ::System::Action_3<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType, ::System::Object*>* ___selectionDidChangeEvent;

  /// [CompilerGenerated]
  /// @brief Field highlightDidChangeEvent, offset: 0x50, size: 0x8, def value: None
  ::System::Action_2<::UnityW<::HMUI::SelectableCell>, ::HMUI::SelectableCell_TransitionType>* ___highlightDidChangeEvent;

  /// [CompilerGenerated]
  /// @brief Field nonInteractableCellWasPressedEvent, offset: 0x58, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::HMUI::SelectableCell>>* ___nonInteractableCellWasPressedEvent;

  /// [CompilerGenerated]
  /// @brief Field <highlighted>k__BackingField, offset: 0x60, size: 0x1, def value: None
  bool ____highlighted_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <selected>k__BackingField, offset: 0x61, size: 0x1, def value: None
  bool ____selected_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::SelectableCell, ____wasPressedSignal) == 0x40, "Offset mismatch!");

static_assert(offsetof(::HMUI::SelectableCell, ___selectionDidChangeEvent) == 0x48, "Offset mismatch!");

static_assert(offsetof(::HMUI::SelectableCell, ___highlightDidChangeEvent) == 0x50, "Offset mismatch!");

static_assert(offsetof(::HMUI::SelectableCell, ___nonInteractableCellWasPressedEvent) == 0x58, "Offset mismatch!");

static_assert(offsetof(::HMUI::SelectableCell, ____highlighted_k__BackingField) == 0x60, "Offset mismatch!");

static_assert(offsetof(::HMUI::SelectableCell, ____selected_k__BackingField) == 0x61, "Offset mismatch!");

static_assert(sizeof(::HMUI::SelectableCell) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
