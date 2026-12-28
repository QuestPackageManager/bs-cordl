#pragma once
// IWYU pragma private; include "System/TimeZone.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TimeZone)
namespace System::Globalization {
class DaylightTime;
}
namespace System {
struct DateTime;
}
namespace System {
class Object;
}
namespace System {
struct TimeSpan;
}
// Forward declare root types
namespace System {
class TimeZone;
}
// Write type traits
MARK_REF_T(::System::TimeZone*);
DEFINE_IL2CPP_CLASS(::System::TimeZone*, "System", "TimeZone");
// [Obsolete("System.TimeZone has been deprecated.  Please investigate the use of System.TimeZoneInfo instead.")]
// Dependencies System.Object
namespace System {
// Is value type: false
// CS Name: System.TimeZone
class CORDL_TYPE TimeZone : public ::System::Object {
public:
  // Declarations
  /// @brief Field currentTimeZone, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_currentTimeZone, put = setStaticF_currentTimeZone)) ::System::TimeZone* currentTimeZone;

  /// @brief Field s_InternalSyncObject, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_InternalSyncObject, put = setStaticF_s_InternalSyncObject)) ::System::Object* s_InternalSyncObject;

  /// @brief Method CalculateUtcOffset, addr 0x609d8fc, size 0x25c, virtual false, abstract: false, final false
  static inline ::System::TimeSpan CalculateUtcOffset(::System::DateTime time, ::System::Globalization::DaylightTime* daylightTimes);

  /// @brief Method GetDaylightChanges, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Globalization::DaylightTime* GetDaylightChanges(int32_t year);

  /// @brief Method GetUtcOffset, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::TimeSpan GetUtcOffset(::System::DateTime time);

  static inline ::System::TimeZone* New_ctor();

  /// @brief Method ToLocalTime, addr 0x609d7d8, size 0x124, virtual true, abstract: false, final false
  inline ::System::DateTime ToLocalTime(::System::DateTime time);

  /// @brief Method .ctor, addr 0x609d674, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::TimeZone* getStaticF_currentTimeZone();

  static inline ::System::Object* getStaticF_s_InternalSyncObject();

  /// @brief Method get_CurrentTimeZone, addr 0x609d678, size 0x160, virtual false, abstract: false, final false
  static inline ::System::TimeZone* get_CurrentTimeZone();

  /// @brief Method get_InternalSyncObject, addr 0x609d5dc, size 0x98, virtual false, abstract: false, final false
  static inline ::System::Object* get_InternalSyncObject();

  static inline void setStaticF_currentTimeZone(::System::TimeZone* value);

  static inline void setStaticF_s_InternalSyncObject(::System::Object* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TimeZone();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TimeZone", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TimeZone(TimeZone&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TimeZone", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TimeZone(TimeZone const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2490 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::TimeZone) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
