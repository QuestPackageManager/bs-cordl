#pragma once
// IWYU pragma private; include "System/Globalization/Calendar.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Calendar)
namespace System {
struct DateTime;
}
namespace System {
struct DayOfWeek;
}
namespace System {
class ICloneable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Globalization {
class Calendar;
}
// Write type traits
MARK_REF_T(::System::Globalization::Calendar*);
DEFINE_IL2CPP_CLASS(::System::Globalization::Calendar*, "System.Globalization", "Calendar");
// [ComVisible(true)]
// Dependencies System.Object
namespace System::Globalization {
// Is value type: false
// CS Name: System.Globalization.Calendar
class CORDL_TYPE Calendar : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_BaseCalendarID)) int32_t BaseCalendarID;

  __declspec(property(get = get_CurrentEraValue)) int32_t CurrentEraValue;

  __declspec(property(get = get_Eras)) ::ArrayW<int32_t> Eras;

  /// @brief [ComVisible(false)]
  __declspec(property(get = get_MaxSupportedDateTime)) ::System::DateTime MaxSupportedDateTime;

  /// @brief [ComVisible(false)]
  __declspec(property(get = get_MinSupportedDateTime)) ::System::DateTime MinSupportedDateTime;

  __declspec(property(get = get_TwoDigitYearMax, put = set_TwoDigitYearMax)) int32_t TwoDigitYearMax;

  __declspec(property(get = get_ID)) int32_t _cordl_ID;

  /// @brief Field m_currentEraValue, offset 0x10, size 0x4
  __declspec(property(get = __cordl_internal_get_m_currentEraValue, put = __cordl_internal_set_m_currentEraValue)) int32_t m_currentEraValue;

  /// @brief Field m_isReadOnly, offset 0x14, size 0x1
  __declspec(property(get = __cordl_internal_get_m_isReadOnly, put = __cordl_internal_set_m_isReadOnly)) bool m_isReadOnly;

  /// @brief Field twoDigitYearMax, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_twoDigitYearMax, put = __cordl_internal_set_twoDigitYearMax)) int32_t twoDigitYearMax;

  /// @brief Convert operator to "::System::ICloneable"
  constexpr operator ::System::ICloneable*() noexcept;

  /// [ComVisible(false)]
  /// @brief Method Clone, addr 0x6001010, size 0x88, virtual true, abstract: false, final false
  inline ::System::Object* Clone();

  /// @brief Method GetDayOfMonth, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t GetDayOfMonth(::System::DateTime time);

  /// @brief Method GetDayOfWeek, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::DayOfWeek GetDayOfWeek(::System::DateTime time);

  /// @brief Method GetDaysInMonth, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t GetDaysInMonth(int32_t year, int32_t month, int32_t era);

  /// @brief Method GetDaysInYear, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t GetDaysInYear(int32_t year, int32_t era);

  /// @brief Method GetEra, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t GetEra(::System::DateTime time);

  /// @brief Method GetMonth, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t GetMonth(::System::DateTime time);

  /// @brief Method GetMonthsInYear, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t GetMonthsInYear(int32_t year, int32_t era);

  /// @brief Method GetSystemTwoDigitYearSetting, addr 0x6001814, size 0x58, virtual false, abstract: false, final false
  static inline int32_t GetSystemTwoDigitYearSetting(int32_t CalID, int32_t defaultYearValue);

  /// @brief Method GetYear, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t GetYear(::System::DateTime time);

  /// @brief Method IsLeapYear, addr 0x600123c, size 0x14, virtual true, abstract: false, final false
  inline bool IsLeapYear(int32_t year);

  /// @brief Method IsLeapYear, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool IsLeapYear(int32_t year, int32_t era);

  /// @brief Method IsValidDay, addr 0x60014dc, size 0x80, virtual true, abstract: false, final false
  inline bool IsValidDay(int32_t year, int32_t month, int32_t day, int32_t era);

  /// @brief Method IsValidMonth, addr 0x6001464, size 0x78, virtual true, abstract: false, final false
  inline bool IsValidMonth(int32_t year, int32_t month, int32_t era);

  /// @brief Method IsValidYear, addr 0x60013e0, size 0x84, virtual true, abstract: false, final false
  inline bool IsValidYear(int32_t year, int32_t era);

  static inline ::System::Globalization::Calendar* New_ctor();

  /// @brief Method SetReadOnlyState, addr 0x60010f4, size 0x8, virtual false, abstract: false, final false
  inline void SetReadOnlyState(bool readOnly);

  /// @brief Method TimeToTicks, addr 0x6001678, size 0x19c, virtual false, abstract: false, final false
  static inline int64_t TimeToTicks(int32_t hour, int32_t minute, int32_t second, int32_t millisecond);

  /// @brief Method ToDateTime, addr 0x6001250, size 0x28, virtual true, abstract: false, final false
  inline ::System::DateTime ToDateTime(int32_t year, int32_t month, int32_t day, int32_t hour, int32_t minute, int32_t second, int32_t millisecond);

  /// @brief Method ToDateTime, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::DateTime ToDateTime(int32_t year, int32_t month, int32_t day, int32_t hour, int32_t minute, int32_t second, int32_t millisecond, int32_t era);

  /// @brief Method ToFourDigitYear, addr 0x6001588, size 0xf0, virtual true, abstract: false, final false
  inline int32_t ToFourDigitYear(int32_t year);

  /// @brief Method TryToDateTime, addr 0x6001278, size 0x168, virtual true, abstract: false, final false
  inline bool TryToDateTime(int32_t year, int32_t month, int32_t day, int32_t hour, int32_t minute, int32_t second, int32_t millisecond, int32_t era, ::by_ref<::System::DateTime> result);

  /// @brief Method VerifyWritable, addr 0x6001098, size 0x5c, virtual false, abstract: false, final false
  inline void VerifyWritable();

  constexpr int32_t const& __cordl_internal_get_m_currentEraValue() const;

  constexpr int32_t& __cordl_internal_get_m_currentEraValue();

  constexpr bool const& __cordl_internal_get_m_isReadOnly() const;

  constexpr bool& __cordl_internal_get_m_isReadOnly();

  constexpr int32_t const& __cordl_internal_get_twoDigitYearMax() const;

  constexpr int32_t& __cordl_internal_get_twoDigitYearMax();

  constexpr void __cordl_internal_set_m_currentEraValue(int32_t value);

  constexpr void __cordl_internal_set_m_isReadOnly(bool value);

  constexpr void __cordl_internal_set_twoDigitYearMax(int32_t value);

  /// @brief Method .ctor, addr 0x6000fec, size 0x10, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_BaseCalendarID, addr 0x6001004, size 0xc, virtual true, abstract: false, final false
  inline int32_t get_BaseCalendarID();

  /// @brief Method get_CurrentEraValue, addr 0x60010fc, size 0x90, virtual true, abstract: false, final false
  inline int32_t get_CurrentEraValue();

  /// @brief Method get_Eras, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::ArrayW<int32_t> get_Eras();

  /// @brief Method get_ID, addr 0x6000ffc, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_ID();

  /// @brief Method get_MaxSupportedDateTime, addr 0x6000f90, size 0x5c, virtual true, abstract: false, final false
  inline ::System::DateTime get_MaxSupportedDateTime();

  /// @brief Method get_MinSupportedDateTime, addr 0x6000f34, size 0x5c, virtual true, abstract: false, final false
  inline ::System::DateTime get_MinSupportedDateTime();

  /// @brief Method get_TwoDigitYearMax, addr 0x600155c, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_TwoDigitYearMax();

  /// @brief Convert to "::System::ICloneable"
  constexpr ::System::ICloneable* i___System__ICloneable() noexcept;

  /// @brief Method set_TwoDigitYearMax, addr 0x6001564, size 0x24, virtual true, abstract: false, final false
  inline void set_TwoDigitYearMax(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Calendar();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Calendar", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Calendar(Calendar&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Calendar", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Calendar(Calendar const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3622 };

  /// @brief Field m_currentEraValue, offset: 0x10, size: 0x4, def value: None
  int32_t ___m_currentEraValue;

  /// [OptionalField(VersionAdded = 2)]
  /// @brief Field m_isReadOnly, offset: 0x14, size: 0x1, def value: None
  bool ___m_isReadOnly;

  /// @brief Field twoDigitYearMax, offset: 0x18, size: 0x4, def value: None
  int32_t ___twoDigitYearMax;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Globalization::Calendar, ___m_currentEraValue) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Globalization::Calendar, ___m_isReadOnly) == 0x14, "Offset mismatch!");

static_assert(offsetof(::System::Globalization::Calendar, ___twoDigitYearMax) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Globalization::Calendar) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Globalization
