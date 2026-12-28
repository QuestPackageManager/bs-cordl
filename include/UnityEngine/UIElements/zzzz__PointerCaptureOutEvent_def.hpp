#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/PointerCaptureOutEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/UIElements/zzzz__PointerCaptureEventBase_1_def.hpp"
CORDL_MODULE_EXPORT(PointerCaptureOutEvent)
namespace UnityEngine::UIElements {
class IPanel;
}
namespace UnityEngine::UIElements {
class PointerCaptureOutEvent___c;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class PointerCaptureOutEvent;
}
namespace UnityEngine::UIElements {
class PointerCaptureOutEvent___c;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::PointerCaptureOutEvent*);
MARK_REF_T(::UnityEngine::UIElements::PointerCaptureOutEvent___c*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerCaptureOutEvent*, "UnityEngine.UIElements", "PointerCaptureOutEvent");
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::PointerCaptureOutEvent___c*, "UnityEngine.UIElements", "PointerCaptureOutEvent/<>c");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerCaptureOutEvent/<>c
class CORDL_TYPE PointerCaptureOutEvent___c : public ::System::Object {
public:
  // Declarations
  /// @brief Field <>9, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF___9, put = setStaticF___9)) ::UnityEngine::UIElements::PointerCaptureOutEvent___c* __9;

  static inline ::UnityEngine::UIElements::PointerCaptureOutEvent___c* New_ctor();

  /// @brief Method <.cctor>b__0_0, addr 0x7248eb4, size 0x54, virtual false, abstract: false, final false
  inline ::UnityEngine::UIElements::PointerCaptureOutEvent* __cctor_b__0_0();

  /// @brief Method .ctor, addr 0x7248eb0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::UnityEngine::UIElements::PointerCaptureOutEvent___c* getStaticF___9();

  static inline void setStaticF___9(::UnityEngine::UIElements::PointerCaptureOutEvent___c* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerCaptureOutEvent___c();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureOutEvent___c", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerCaptureOutEvent___c(PointerCaptureOutEvent___c&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureOutEvent___c", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerCaptureOutEvent___c(PointerCaptureOutEvent___c const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4424 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerCaptureOutEvent___c) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
// Dependencies UnityEngine.UIElements.PointerCaptureEventBase`1<T>
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.PointerCaptureOutEvent
class CORDL_TYPE PointerCaptureOutEvent : public ::UnityEngine::UIElements::PointerCaptureEventBase_1<::UnityEngine::UIElements::PointerCaptureOutEvent*> {
public:
  // Declarations
  using __c = ::UnityEngine::UIElements::PointerCaptureOutEvent___c;

  static inline ::UnityEngine::UIElements::PointerCaptureOutEvent* New_ctor();

  /// @brief Method PreDispatch, addr 0x7248da0, size 0x64, virtual true, abstract: false, final false
  inline void PreDispatch(::UnityEngine::UIElements::IPanel* panel);

  /// @brief Method .ctor, addr 0x7248e10, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PointerCaptureOutEvent();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureOutEvent", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PointerCaptureOutEvent(PointerCaptureOutEvent&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PointerCaptureOutEvent", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PointerCaptureOutEvent(PointerCaptureOutEvent const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 4425 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UIElements::PointerCaptureOutEvent) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
