#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/Layout/LayoutMeasureFunction.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(LayoutMeasureFunction)
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
namespace UnityEngine::UIElements::Layout {
struct LayoutMeasureMode;
}
namespace UnityEngine::UIElements::Layout {
struct LayoutNode;
}
namespace UnityEngine::UIElements::Layout {
struct LayoutSize;
}
namespace UnityEngine::UIElements {
class VisualElement;
}
// Forward declare root types
namespace UnityEngine::UIElements::Layout {
class LayoutMeasureFunction;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::Layout::LayoutMeasureFunction*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Layout::LayoutMeasureFunction*, "UnityEngine.UIElements.Layout", "LayoutMeasureFunction");
// Dependencies System.MulticastDelegate
namespace UnityEngine::UIElements::Layout {
// Is value type: false
// CS Name: UnityEngine.UIElements.Layout.LayoutMeasureFunction
class CORDL_TYPE LayoutMeasureFunction : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x71b83d8, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::UnityEngine::UIElements::VisualElement* ve, ::by_ref<::UnityEngine::UIElements::Layout::LayoutNode> node, float_t width,
                     ::UnityEngine::UIElements::Layout::LayoutMeasureMode widthMode, float_t height, ::UnityEngine::UIElements::Layout::LayoutMeasureMode heightMode,
                     ::by_ref<::UnityEngine::UIElements::Layout::LayoutSize> result);

  static inline ::UnityEngine::UIElements::Layout::LayoutMeasureFunction* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x71b8290, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LayoutMeasureFunction();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LayoutMeasureFunction", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LayoutMeasureFunction(LayoutMeasureFunction&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LayoutMeasureFunction", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LayoutMeasureFunction(LayoutMeasureFunction const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5509 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::Layout::LayoutMeasureFunction) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Layout
