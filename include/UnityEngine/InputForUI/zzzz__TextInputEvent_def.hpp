#pragma once
// IWYU pragma private; include "UnityEngine/InputForUI/TextInputEvent.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Unity/IntegerTime/zzzz__DiscreteTime_def.hpp"
#include "UnityEngine/InputForUI/zzzz__EventModifiers_def.hpp"
#include "UnityEngine/InputForUI/zzzz__EventSource_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TextInputEvent)
namespace Unity::IntegerTime {
struct DiscreteTime;
}
namespace UnityEngine::InputForUI {
struct EventModifiers;
}
namespace UnityEngine::InputForUI {
struct EventSource;
}
namespace UnityEngine::InputForUI {
class IEventProperties;
}
// Forward declare root types
namespace UnityEngine::InputForUI {
struct TextInputEvent;
}
// Write type traits
MARK_VAL_T(::UnityEngine::InputForUI::TextInputEvent);
DEFINE_IL2CPP_CLASS(::UnityEngine::InputForUI::TextInputEvent, "UnityEngine.InputForUI", "TextInputEvent");
// [VisibleToOtherModules(new[] { "UnityEngine.UIElementsModule" })]
// Dependencies Unity.IntegerTime.DiscreteTime, UnityEngine.InputForUI.EventModifiers, UnityEngine.InputForUI.EventSource
namespace UnityEngine::InputForUI {
// Is value type: true
// CS Name: UnityEngine.InputForUI.TextInputEvent
struct CORDL_TYPE TextInputEvent {
public:
  // Declarations
  __declspec(property(get = get_eventModifiers, put = set_eventModifiers)) ::UnityEngine::InputForUI::EventModifiers eventModifiers;

  __declspec(property(get = get_eventSource, put = set_eventSource)) ::UnityEngine::InputForUI::EventSource eventSource;

  __declspec(property(put = set_playerId)) uint32_t playerId;

  __declspec(property(put = set_timestamp)) ::Unity::IntegerTime::DiscreteTime timestamp;

  /// @brief Convert operator to "::UnityEngine::InputForUI::IEventProperties"
  constexpr operator ::UnityEngine::InputForUI::IEventProperties*();

  /// @brief Method ToString, addr 0x6fdfe80, size 0xe0, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// [CompilerGenerated]
  /// [IsReadOnly]
  /// @brief Method get_eventModifiers, addr 0x6fdfe70, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::InputForUI::EventModifiers get_eventModifiers();

  /// [IsReadOnly]
  /// [CompilerGenerated]
  /// @brief Method get_eventSource, addr 0x6fdfe58, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::InputForUI::EventSource get_eventSource();

  /// @brief Convert to "::UnityEngine::InputForUI::IEventProperties"
  constexpr ::UnityEngine::InputForUI::IEventProperties* i___UnityEngine__InputForUI__IEventProperties();

  /// [CompilerGenerated]
  /// @brief Method set_eventModifiers, addr 0x6fdfe78, size 0x8, virtual false, abstract: false, final false
  inline void set_eventModifiers(::UnityEngine::InputForUI::EventModifiers value);

  /// [CompilerGenerated]
  /// @brief Method set_eventSource, addr 0x6fdfe60, size 0x8, virtual false, abstract: false, final false
  inline void set_eventSource(::UnityEngine::InputForUI::EventSource value);

  /// [CompilerGenerated]
  /// @brief Method set_playerId, addr 0x6fdfe68, size 0x8, virtual false, abstract: false, final false
  inline void set_playerId(uint32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_timestamp, addr 0x6fdfe50, size 0x8, virtual false, abstract: false, final false
  inline void set_timestamp(::Unity::IntegerTime::DiscreteTime value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr TextInputEvent();

  // Ctor Parameters [CppParam { name: "character", ty: "char16_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "_timestamp_k__BackingField", ty:
  // "::Unity::IntegerTime::DiscreteTime", modifiers: "", def_value: None, comment: None }, CppParam { name: "_eventSource_k__BackingField", ty: "::UnityEngine::InputForUI::EventSource", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "_playerId_k__BackingField", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "_eventModifiers_k__BackingField", ty: "::UnityEngine::InputForUI::EventModifiers", modifiers: "", def_value: None, comment: None }]
  constexpr TextInputEvent(char16_t character, ::Unity::IntegerTime::DiscreteTime _timestamp_k__BackingField, ::UnityEngine::InputForUI::EventSource _eventSource_k__BackingField,
                           uint32_t _playerId_k__BackingField, ::UnityEngine::InputForUI::EventModifiers _eventModifiers_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22517 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field character, offset: 0x0, size: 0x2, def value: None
  char16_t character;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <timestamp>k__BackingField, offset: 0x8, size: 0x8, def value: None
  ::Unity::IntegerTime::DiscreteTime _timestamp_k__BackingField;

  /// [CompilerGenerated]
  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// @brief Field <eventSource>k__BackingField, offset: 0x10, size: 0x4, def value: None
  ::UnityEngine::InputForUI::EventSource _eventSource_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <playerId>k__BackingField, offset: 0x14, size: 0x4, def value: None
  uint32_t _playerId_k__BackingField;

  /// [DebuggerBrowsable((System.Diagnostics.DebuggerBrowsableState)0)]
  /// [CompilerGenerated]
  /// @brief Field <eventModifiers>k__BackingField, offset: 0x18, size: 0x4, def value: None
  ::UnityEngine::InputForUI::EventModifiers _eventModifiers_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::InputForUI::TextInputEvent, character) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputForUI::TextInputEvent, _timestamp_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputForUI::TextInputEvent, _eventSource_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputForUI::TextInputEvent, _playerId_k__BackingField) == 0x14, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::InputForUI::TextInputEvent, _eventModifiers_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::InputForUI::TextInputEvent) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::InputForUI
