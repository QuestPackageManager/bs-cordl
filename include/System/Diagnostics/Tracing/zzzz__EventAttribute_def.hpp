#pragma once
// IWYU pragma private; include "System/Diagnostics/Tracing/EventAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Diagnostics/Tracing/zzzz__EventKeywords_def.hpp"
#include "System/Diagnostics/Tracing/zzzz__EventLevel_def.hpp"
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(EventAttribute)
namespace System::Diagnostics::Tracing {
struct EventKeywords;
}
namespace System::Diagnostics::Tracing {
struct EventLevel;
}
// Forward declare root types
namespace System::Diagnostics::Tracing {
class EventAttribute;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::Tracing::EventAttribute*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::Tracing::EventAttribute*, "System.Diagnostics.Tracing", "EventAttribute");
// [AttributeUsage((System.AttributeTargets)64)]
// Dependencies System.Attribute, System.Diagnostics.Tracing.EventKeywords, System.Diagnostics.Tracing.EventLevel
namespace System::Diagnostics::Tracing {
// Is value type: false
// CS Name: System.Diagnostics.Tracing.EventAttribute
class CORDL_TYPE EventAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(put = set_EventId)) int32_t EventId;

  __declspec(property(put = set_Keywords)) ::System::Diagnostics::Tracing::EventKeywords Keywords;

  __declspec(property(put = set_Level)) ::System::Diagnostics::Tracing::EventLevel Level;

  __declspec(property(put = set_Message)) ::StringW Message;

  /// @brief Field <EventId>k__BackingField, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get__EventId_k__BackingField, put = __cordl_internal_set__EventId_k__BackingField)) int32_t _EventId_k__BackingField;

  /// @brief Field <Keywords>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Keywords_k__BackingField,
                      put = __cordl_internal_set__Keywords_k__BackingField)) ::System::Diagnostics::Tracing::EventKeywords _Keywords_k__BackingField;

  /// @brief Field <Level>k__BackingField, offset 0x14, size 0x4
  __declspec(property(get = __cordl_internal_get__Level_k__BackingField, put = __cordl_internal_set__Level_k__BackingField)) ::System::Diagnostics::Tracing::EventLevel _Level_k__BackingField;

  /// @brief Field <Message>k__BackingField, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__Message_k__BackingField, put = __cordl_internal_set__Message_k__BackingField)) ::StringW _Message_k__BackingField;

  static inline ::System::Diagnostics::Tracing::EventAttribute* New_ctor(int32_t eventId);

  constexpr int32_t const& __cordl_internal_get__EventId_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__EventId_k__BackingField();

  constexpr ::System::Diagnostics::Tracing::EventKeywords const& __cordl_internal_get__Keywords_k__BackingField() const;

  constexpr ::System::Diagnostics::Tracing::EventKeywords& __cordl_internal_get__Keywords_k__BackingField();

  constexpr ::System::Diagnostics::Tracing::EventLevel const& __cordl_internal_get__Level_k__BackingField() const;

  constexpr ::System::Diagnostics::Tracing::EventLevel& __cordl_internal_get__Level_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__Message_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Message_k__BackingField();

  constexpr void __cordl_internal_set__EventId_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__Keywords_k__BackingField(::System::Diagnostics::Tracing::EventKeywords value);

  constexpr void __cordl_internal_set__Level_k__BackingField(::System::Diagnostics::Tracing::EventLevel value);

  constexpr void __cordl_internal_set__Message_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x601e8d0, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(int32_t eventId);

  /// [CompilerGenerated]
  /// @brief Method set_EventId, addr 0x601e8d8, size 0x8, virtual false, abstract: false, final false
  inline void set_EventId(int32_t value);

  /// [CompilerGenerated]
  /// @brief Method set_Keywords, addr 0x601e8e8, size 0x8, virtual false, abstract: false, final false
  inline void set_Keywords(::System::Diagnostics::Tracing::EventKeywords value);

  /// [CompilerGenerated]
  /// @brief Method set_Level, addr 0x601e8e0, size 0x8, virtual false, abstract: false, final false
  inline void set_Level(::System::Diagnostics::Tracing::EventLevel value);

  /// [CompilerGenerated]
  /// @brief Method set_Message, addr 0x601e8f0, size 0x8, virtual false, abstract: false, final false
  inline void set_Message(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EventAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EventAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EventAttribute(EventAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EventAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EventAttribute(EventAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3672 };

  /// [CompilerGenerated]
  /// @brief Field <EventId>k__BackingField, offset: 0x10, size: 0x4, def value: None
  int32_t ____EventId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Level>k__BackingField, offset: 0x14, size: 0x4, def value: None
  ::System::Diagnostics::Tracing::EventLevel ____Level_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Keywords>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::System::Diagnostics::Tracing::EventKeywords ____Keywords_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Message>k__BackingField, offset: 0x20, size: 0x8, def value: None
  ::StringW ____Message_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Diagnostics::Tracing::EventAttribute, ____EventId_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Diagnostics::Tracing::EventAttribute, ____Level_k__BackingField) == 0x14, "Offset mismatch!");

static_assert(offsetof(::System::Diagnostics::Tracing::EventAttribute, ____Keywords_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Diagnostics::Tracing::EventAttribute, ____Message_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::System::Diagnostics::Tracing::EventAttribute) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics::Tracing
