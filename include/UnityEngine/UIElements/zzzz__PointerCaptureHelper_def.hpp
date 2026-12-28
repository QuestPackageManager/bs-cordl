#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/PointerCaptureHelper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(PointerCaptureHelper)
namespace UnityEngine::UIElements {
class IEventHandler;
}
namespace UnityEngine::UIElements {
class IPanel;
}
namespace UnityEngine::UIElements {
class IPointerEvent;
}
namespace UnityEngine::UIElements {
class PointerDispatchState;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class PointerCaptureHelper;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::PointerCaptureHelper*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerCaptureHelper*, "UnityEngine.UIElements", "PointerCaptureHelper");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerCaptureHelper
class CORDL_TYPE PointerCaptureHelper : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ActivateCompatibilityMouseEvents, addr 0x7295c30, size 0xd4, virtual false, abstract: false, final false
  static inline void ActivateCompatibilityMouseEvents(::UnityEngine::UIElements::IPanel* panel, int32_t pointerId);

  /// [Extension]
  /// @brief Method CapturePointer, addr 0x728eddc, size 0x38, virtual false, abstract: false, final false
  static inline void CapturePointer(::UnityEngine::UIElements::IEventHandler* handler, int32_t pointerId);

  /// [Extension]
  /// @brief Method GetCapturingElement, addr 0x7295998, size 0xd8, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::IEventHandler* GetCapturingElement(::UnityEngine::UIElements::IPanel* panel, int32_t pointerId);

  /// @brief Method GetStateFor, addr 0x72955fc, size 0x100, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::PointerDispatchState* GetStateFor(::UnityEngine::UIElements::IEventHandler* handler);

  /// [Extension]
  /// @brief Method HasPointerCapture, addr 0x728ecd8, size 0x38, virtual false, abstract: false, final false
  static inline bool HasPointerCapture(::UnityEngine::UIElements::IEventHandler* handler, int32_t pointerId);

  /// [Extension]
  /// @brief Method PreventCompatibilityMouseEvents, addr 0x7295d38, size 0xd4, virtual false, abstract: false, final false
  static inline void PreventCompatibilityMouseEvents(::UnityEngine::UIElements::IPanel* panel, int32_t pointerId);

  /// [Extension]
  /// @brief Method ProcessPointerCapture, addr 0x728ee14, size 0xd4, virtual false, abstract: false, final false
  static inline void ProcessPointerCapture(::UnityEngine::UIElements::IPanel* panel, int32_t pointerId);

  /// [Extension]
  /// @brief Method ReleasePointer, addr 0x729591c, size 0x38, virtual false, abstract: false, final false
  static inline void ReleasePointer(::UnityEngine::UIElements::IEventHandler* handler, int32_t pointerId);

  /// [Extension]
  /// @brief Method ReleasePointer, addr 0x7295aa0, size 0xd4, virtual false, abstract: false, final false
  static inline void ReleasePointer(::UnityEngine::UIElements::IPanel* panel, int32_t pointerId);

  /// [Extension]
  /// @brief Method ShouldSendCompatibilityMouseEvents, addr 0x7295e3c, size 0x114, virtual false, abstract: false, final false
  static inline bool ShouldSendCompatibilityMouseEvents(::UnityEngine::UIElements::IPanel* panel, ::UnityEngine::UIElements::IPointerEvent* evt);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerCaptureHelper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureHelper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerCaptureHelper(PointerCaptureHelper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureHelper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerCaptureHelper(PointerCaptureHelper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4699 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerCaptureHelper) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
