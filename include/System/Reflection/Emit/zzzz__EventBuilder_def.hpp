#pragma once
// IWYU pragma private; include "System/Reflection/Emit/EventBuilder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(EventBuilder)
// Forward declare root types
namespace System::Reflection::Emit {
class EventBuilder;
}
// Write type traits
MARK_REF_T(::System::Reflection::Emit::EventBuilder*);
DEFINE_IL2CPP_CLASS(::System::Reflection::Emit::EventBuilder*, "System.Reflection.Emit", "EventBuilder");
// Dependencies System.Object
namespace System::Reflection::Emit {
// Is value type: false
// CS Name: System.Reflection.Emit.EventBuilder
class CORDL_TYPE EventBuilder : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EventBuilder();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EventBuilder", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EventBuilder(EventBuilder&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EventBuilder", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EventBuilder(EventBuilder const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3565 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Reflection::Emit::EventBuilder) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Reflection::Emit
