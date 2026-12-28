#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/PointerCaptureEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__PointerCaptureEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(PointerCaptureEvent)
namespace UnityEngine::UIElements {
class IPanel;
}
namespace UnityEngine::UIElements {
class PointerCaptureEvent___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class PointerCaptureEvent;
}
namespace UnityEngine::UIElements {
class PointerCaptureEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::PointerCaptureEvent*);
MARK_REF_T(::UnityEngine::UIElements::PointerCaptureEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerCaptureEvent*, "UnityEngine.UIElements", "PointerCaptureEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerCaptureEvent___c*, "UnityEngine.UIElements", "PointerCaptureEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerCaptureEvent/<>c
class CORDL_TYPE PointerCaptureEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::PointerCaptureEvent___c* __9;

  static inline ::UnityEngine::UIElements::PointerCaptureEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x7249100, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::PointerCaptureEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x72490fc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::PointerCaptureEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::PointerCaptureEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerCaptureEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerCaptureEvent___c(PointerCaptureEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerCaptureEvent___c(PointerCaptureEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4426 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerCaptureEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.PointerCaptureEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerCaptureEvent
class CORDL_TYPE PointerCaptureEvent : public ::UnityEngine::UIElements::PointerCaptureEventBase_1<::UnityEngine::UIElements::PointerCaptureEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::PointerCaptureEvent___c;

  static inline ::UnityEngine::UIElements::PointerCaptureEvent* New_ctor();

  /// @brief Method PreDispatch, addr 0x7248ff8, size 0x64, virtual true, abstract: false, final false
  inline void PreDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method .ctor, addr 0x724905c, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerCaptureEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerCaptureEvent(PointerCaptureEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerCaptureEvent(PointerCaptureEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4427 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerCaptureEvent) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
