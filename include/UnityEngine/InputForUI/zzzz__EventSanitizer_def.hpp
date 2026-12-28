#pragma once
// IWYU pragma private; include "UnityEngine/InputForUI/EventSanitizer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/arrayw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(EventSanitizer)
namespace UnityEngine::InputForUI {
class EventSanitizer_IEventSanitizer;
}
namespace UnityEngine::InputForUI {
struct Event;
}
// Forward declare root types
namespace UnityEngine::InputForUI {
class EventSanitizer_IEventSanitizer;
}
namespace UnityEngine::InputForUI {
struct EventSanitizer;
}
// Write type traits
MARK_REF_T(::UnityEngine::InputForUI::EventSanitizer_IEventSanitizer*);
MARK_VAL_T(::UnityEngine::InputForUI::EventSanitizer);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputForUI::EventSanitizer_IEventSanitizer*, "UnityEngine.InputForUI", "EventSanitizer/IEventSanitizer");
DEFINE_IL2CPP_CLASS(::UnityEngine::InputForUI::EventSanitizer, "UnityEngine.InputForUI", "EventSanitizer");
// Dependencies
namespace UnityEngine::InputForUI {
// Is value type: false
// CS Name: UnityEngine.InputForUI.EventSanitizer/IEventSanitizer
class CORDL_TYPE EventSanitizer_IEventSanitizer {
public:
  // Declarations
  /// @brief Method AfterProviderUpdate, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void AfterProviderUpdate();

  /// @brief Method BeforeProviderUpdate, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void BeforeProviderUpdate();

  /// @brief Method Inspect, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Inspect(/* [IsReadOnly] */ ::by_ref<::UnityEngine::InputForUI::Event const> ev);

  /// @brief Method Reset, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Reset();

  // Ctor Parameters [CppParam { name: "", ty: "EventSanitizer_IEventSanitizer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EventSanitizer_IEventSanitizer(EventSanitizer_IEventSanitizer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22534 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
} // namespace UnityEngine::InputForUI
// Dependencies UnityEngine.InputForUI.EventSanitizer::IEventSanitizer
namespace UnityEngine::InputForUI {
// Is value type: true
// CS Name: UnityEngine.InputForUI.EventSanitizer
struct CORDL_TYPE EventSanitizer {
public:
  // Declarations
  using IEventSanitizer = ::UnityEngine::InputForUI::EventSanitizer_IEventSanitizer;

  /// @brief Method AfterProviderUpdate, addr 0x6fe0f98, size 0xfc, virtual false, abstract: false, final false
  inline void AfterProviderUpdate();

  /// @brief Method BeforeProviderUpdate, addr 0x6fe0e9c, size 0xfc, virtual false, abstract: false, final false
  inline void BeforeProviderUpdate();

  /// @brief Method Inspect, addr 0x6fe09f4, size 0x104, virtual false, abstract: false, final false
  inline void Inspect(/* [IsReadOnly] */ ::by_ref<::UnityEngine::InputForUI::Event const> ev);

  /// @brief Method Reset, addr 0x6fe0af8, size 0x110, virtual false, abstract: false, final false
  inline void Reset();

  // Ctor Parameters []
  // @brief default ctor
  constexpr EventSanitizer();

  // Ctor Parameters [CppParam { name: "_sanitizers", ty: "::ArrayW<::UnityEngine::InputForUI::EventSanitizer_IEventSanitizer*>", modifiers: "", def_value: None, comment: None }]
  constexpr EventSanitizer(::ArrayW<::UnityEngine::InputForUI::EventSanitizer_IEventSanitizer*> _sanitizers) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22535 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x8 };

  /// @brief Field _sanitizers, offset: 0x0, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::InputForUI::EventSanitizer_IEventSanitizer*> _sanitizers;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputForUI::EventSanitizer, _sanitizers) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputForUI::EventSanitizer) == 0x8, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputForUI
