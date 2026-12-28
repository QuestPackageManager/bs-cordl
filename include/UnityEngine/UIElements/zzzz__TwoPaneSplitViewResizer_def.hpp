#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/TwoPaneSplitViewResizer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__PointerManipulator_def.hpp"
#include "UnityEngine/zzzz__Vector3_def.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(TwoPaneSplitViewResizer)
namespace UnityEngine::UIElements {
class PointerDownEvent;
}
namespace UnityEngine::UIElements {
class PointerMoveEvent;
}
namespace UnityEngine::UIElements {
class PointerUpEvent;
}
namespace UnityEngine::UIElements {
struct TwoPaneSplitViewOrientation;
}
namespace UnityEngine::UIElements {
class TwoPaneSplitView;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class TwoPaneSplitViewResizer;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::TwoPaneSplitViewResizer*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::TwoPaneSplitViewResizer*, "UnityEngine.UIElements", "TwoPaneSplitViewResizer");
// [VisibleToOtherModules(new[] { "UnityEditor.UIBuilderModule" })]
// Dependencies UnityEngine.UIElements.PointerManipulator, UnityEngine.Vector3
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.TwoPaneSplitViewResizer
class CORDL_TYPE TwoPaneSplitViewResizer : public ::UnityEngine::UIElements::PointerManipulator {
public:
  // Declarations
  __declspec(property(get = get_fixedPane)) ::UnityEngine::UIElements::VisualElement* fixedPane;

  __declspec(property(get = get_fixedPaneMargins)) float_t fixedPaneMargins;

  __declspec(property(get = get_fixedPaneMinDimension)) float_t fixedPaneMinDimension;

  __declspec(property(get = get_flexedPane)) ::UnityEngine::UIElements::VisualElement* flexedPane;

  __declspec(property(get = get_flexedPaneMargin)) float_t flexedPaneMargin;

  __declspec(property(get = get_flexedPaneMinDimension)) float_t flexedPaneMinDimension;

  /// @brief Field m_Active, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get_m_Active, put = __cordl_internal_set_m_Active)) bool m_Active;

  /// @brief Field m_Delta, offset 0x44, size 0x4
  __declspec(property(get = __cordl_internal_get_m_Delta, put = __cordl_internal_set_m_Delta)) float_t m_Delta;

  /// @brief Field m_Direction, offset 0x40, size 0x4
  __declspec(property(get = __cordl_internal_get_m_Direction, put = __cordl_internal_set_m_Direction)) int32_t m_Direction;

  /// @brief Field m_SplitView, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_m_SplitView, put = __cordl_internal_set_m_SplitView)) ::UnityEngine::UIElements::TwoPaneSplitView* m_SplitView;

  /// @brief Field m_Start, offset 0x24, size 0xc
  __declspec(property(get = __cordl_internal_get_m_Start, put = __cordl_internal_set_m_Start)) ::UnityEngine::Vector3 m_Start;

  __declspec(property(get = get_orientation)) ::UnityEngine::UIElements::TwoPaneSplitViewOrientation orientation;

  /// @brief Method ApplyDelta, addr 0x72385c4, size 0xc04, virtual false, abstract: false, final false
  inline void ApplyDelta(float_t delta);

  /// @brief Method InterruptPointerMove, addr 0x7239604, size 0x88, virtual false, abstract: false, final false
  inline void InterruptPointerMove(::UnityEngine::UIElements::PointerMoveEvent* e);

  static inline ::UnityEngine::UIElements::TwoPaneSplitViewResizer* New_ctor(::UnityEngine::UIElements::TwoPaneSplitView* splitView, int32_t dir);

  /// @brief Method OnPointerDown, addr 0x72391c8, size 0xc4, virtual false, abstract: false, final false
  inline void OnPointerDown(::UnityEngine::UIElements::PointerDownEvent* e);

  /// @brief Method OnPointerMove, addr 0x723928c, size 0x378, virtual false, abstract: false, final false
  inline void OnPointerMove(::UnityEngine::UIElements::PointerMoveEvent* e);

  /// @brief Method OnPointerUp, addr 0x723968c, size 0xa4, virtual false, abstract: false, final false
  inline void OnPointerUp(::UnityEngine::UIElements::PointerUpEvent* e);

  /// @brief Method RegisterCallbacksOnTarget, addr 0x723826c, size 0x1ac, virtual true, abstract: false, final false
  inline void RegisterCallbacksOnTarget();

  /// @brief Method UnregisterCallbacksFromTarget, addr 0x7238418, size 0x1ac, virtual true, abstract: false, final false
  inline void UnregisterCallbacksFromTarget();

  constexpr bool const& __cordl_internal_get_m_Active() const;

  constexpr bool& __cordl_internal_get_m_Active();

  constexpr float_t const& __cordl_internal_get_m_Delta() const;

  constexpr float_t& __cordl_internal_get_m_Delta();

  constexpr int32_t const& __cordl_internal_get_m_Direction() const;

  constexpr int32_t& __cordl_internal_get_m_Direction();

  constexpr ::UnityEngine::UIElements::TwoPaneSplitView* const& __cordl_internal_get_m_SplitView() const;

  constexpr ::UnityEngine::UIElements::TwoPaneSplitView*& __cordl_internal_get_m_SplitView();

  constexpr ::UnityEngine::Vector3 const& __cordl_internal_get_m_Start() const;

  constexpr ::UnityEngine::Vector3& __cordl_internal_get_m_Start();

  constexpr void __cordl_internal_set_m_Active(bool value);

  constexpr void __cordl_internal_set_m_Delta(float_t value);

  constexpr void __cordl_internal_set_m_Direction(int32_t value);

  constexpr void __cordl_internal_set_m_SplitView(::UnityEngine::UIElements::TwoPaneSplitView* value);

  constexpr void __cordl_internal_set_m_Start(::UnityEngine::Vector3 value);

  /// @brief Method .ctor, addr 0x72365d0, size 0xd0, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::UIElements::TwoPaneSplitView* splitView, int32_t dir);

  /// @brief Method get_fixedPane, addr 0x7237b4c, size 0x18, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* get_fixedPane();

  /// @brief Method get_fixedPaneMargins, addr 0x7237cbc, size 0x238, virtual false, abstract: false, final false
  inline float_t get_fixedPaneMargins();

  /// @brief Method get_fixedPaneMinDimension, addr 0x7237b7c, size 0x140, virtual false, abstract: false, final false
  inline float_t get_fixedPaneMinDimension();

  /// @brief Method get_flexedPane, addr 0x7237b64, size 0x18, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::VisualElement* get_flexedPane();

  /// @brief Method get_flexedPaneMargin, addr 0x7238034, size 0x238, virtual false, abstract: false, final false
  inline float_t get_flexedPaneMargin();

  /// @brief Method get_flexedPaneMinDimension, addr 0x7237ef4, size 0x140, virtual false, abstract: false, final false
  inline float_t get_flexedPaneMinDimension();

  /// @brief Method get_orientation, addr 0x7237b34, size 0x18, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::TwoPaneSplitViewOrientation get_orientation();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TwoPaneSplitViewResizer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TwoPaneSplitViewResizer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TwoPaneSplitViewResizer(TwoPaneSplitViewResizer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TwoPaneSplitViewResizer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TwoPaneSplitViewResizer(TwoPaneSplitViewResizer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4362 };

  /// @brief Field m_Start, offset: 0x24, size: 0xc, def value: None
  ::UnityEngine::Vector3 ___m_Start;

  /// @brief Field m_Active, offset: 0x30, size: 0x1, def value: None
  bool ___m_Active;

  /// @brief Field m_SplitView, offset: 0x38, size: 0x8, def value: None
  ::UnityEngine::UIElements::TwoPaneSplitView* ___m_SplitView;

  /// @brief Field m_Direction, offset: 0x40, size: 0x4, def value: None
  int32_t ___m_Direction;

  /// @brief Field m_Delta, offset: 0x44, size: 0x4, def value: None
  float_t ___m_Delta;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::TwoPaneSplitViewResizer, ___m_Start) == 0x24, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::TwoPaneSplitViewResizer, ___m_Active) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::TwoPaneSplitViewResizer, ___m_SplitView) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::TwoPaneSplitViewResizer, ___m_Direction) == 0x40, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::TwoPaneSplitViewResizer, ___m_Delta) == 0x44, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::TwoPaneSplitViewResizer) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
