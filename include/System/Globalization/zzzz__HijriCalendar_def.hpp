#pragma once
// IWYU pragma private; include "System/Globalization/HijriCalendar.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Globalization/zzzz__Calendar_def.hpp"
#include "System/zzzz__DateTime_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(HijriCalendar)
namespace System {
struct DateTime;
}
namespace System {
struct DayOfWeek;
}
// Forward declare root types
namespace System::Globalization {
class HijriCalendar;
}
// Write type traits
MARK_REF_T(::System::Globalization::HijriCalendar*);
DEFINE_IL2CPP_CLASS(::System::Globalization::HijriCalendar*, "System.Globalization", "HijriCalendar");
// [ComVisible(true)]
// Dependencies System.DateTime, System.Globalization.Calendar
namespace System::Globalization {
// Is value type: false
// CS Name: System.Globalization.HijriCalendar
class CORDL_TYPE HijriCalendar : public ::System::Globalization::Calendar {
public:
  // Declarations
  __declspec(property(get = get_Eras)) ::ArrayW<int32_t> Eras;

  __declspec(property(get = get_HijriAdjustment)) int32_t HijriAdjustment;

  /// @brief Field HijriEra, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_HijriEra, put = setStaticF_HijriEra)) int32_t HijriEra;

  /// @brief Field HijriMonthDays, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_HijriMonthDays, put = setStaticF_HijriMonthDays)) ::ArrayW<int32_t> HijriMonthDays;

  /// @brief [ComVisible(false)]
  __declspec(property(get = get_MaxSupportedDateTime)) ::System::DateTime MaxSupportedDateTime;

  /// @brief [ComVisible(false)]
  __declspec(property(get = get_MinSupportedDateTime)) ::System::DateTime MinSupportedDateTime;

  __declspec(property(get = get_TwoDigitYearMax, put = set_TwoDigitYearMax)) int32_t TwoDigitYearMax;

  __declspec(property(get = get_ID)) int32_t _cordl_ID;

  /// @brief Field calendarMaxValue, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_calendarMaxValue, put = setStaticF_calendarMaxValue)) ::System::DateTime calendarMaxValue;

  /// @brief Field calendarMinValue, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_calendarMinValue, put = setStaticF_calendarMinValue)) ::System::DateTime calendarMinValue;

  /// @brief Field m_HijriAdvance, offset 0x1c, size 0x4
  __declspec(property(get = __cordl_internal_get_m_HijriAdvance, put = __cordl_internal_set_m_HijriAdvance)) int32_t m_HijriAdvance;

  /// @brief Method CheckEraRange, addr 0x600690c, size 0xc8, virtual false, abstract: false, final false
  static inline void CheckEraRange(int32_t era);

  /// @brief Method CheckTicksRange, addr 0x600672c, size 0x1e0, virtual false, abstract: false, final false
  static inline void CheckTicksRange(int64_t ticks);

  /// @brief Method CheckYearMonthRange, addr 0x6006b18, size 0x16c, virtual false, abstract: false, final false
  static inline void CheckYearMonthRange(int32_t year, int32_t month, int32_t era);

  /// @brief Method CheckYearRange, addr 0x60069d4, size 0x144, virtual false, abstract: false, final false
  static inline void CheckYearRange(int32_t year, int32_t era);

  /// @brief Method DaysUpToHijriYear, addr 0x6006600, size 0xb8, virtual false, abstract: false, final false
  inline int64_t DaysUpToHijriYear(int32_t HijriYear);

  /// @brief Method GetAbsoluteDateHijri, addr 0x6006534, size 0xcc, virtual false, abstract: false, final false
  inline int64_t GetAbsoluteDateHijri(int32_t y, int32_t m, int32_t d);

  /// @brief Method GetAdvanceHijriDate, addr 0x6006724, size 0x8, virtual false, abstract: false, final false
  static inline int32_t GetAdvanceHijriDate();

  /// @brief Method GetDatePart, addr 0x6006c84, size 0x26c, virtual true, abstract: false, final false
  inline int32_t GetDatePart(int64_t ticks, int32_t part);

  /// @brief Method GetDayOfMonth, addr 0x6006ef0, size 0x84, virtual true, abstract: false, final false
  inline int32_t GetDayOfMonth(::System::DateTime time);

  /// @brief Method GetDayOfWeek, addr 0x6006f74, size 0xac, virtual true, abstract: false, final false
  inline ::System::DayOfWeek GetDayOfWeek(::System::DateTime time);

  /// @brief Method GetDaysInMonth, addr 0x6007020, size 0xc0, virtual true, abstract: false, final false
  inline int32_t GetDaysInMonth(int32_t year, int32_t month, int32_t era);

  /// @brief Method GetDaysInYear, addr 0x60070e0, size 0x98, virtual true, abstract: false, final false
  inline int32_t GetDaysInYear(int32_t year, int32_t era);

  /// @brief Method GetEra, addr 0x6007178, size 0xa4, virtual true, abstract: false, final false
  inline int32_t GetEra(::System::DateTime time);

  /// @brief Method GetMonth, addr 0x60072c0, size 0x84, virtual true, abstract: false, final false
  inline int32_t GetMonth(::System::DateTime time);

  /// @brief Method GetMonthsInYear, addr 0x6007344, size 0x70, virtual true, abstract: false, final false
  inline int32_t GetMonthsInYear(int32_t year, int32_t era);

  /// @brief Method GetYear, addr 0x60073b4, size 0x84, virtual true, abstract: false, final false
  inline int32_t GetYear(::System::DateTime time);

  /// @brief Method IsLeapYear, addr 0x6007438, size 0xa4, virtual true, abstract: false, final false
  inline bool IsLeapYear(int32_t year, int32_t era);

  static inline ::System::Globalization::HijriCalendar* New_ctor();

  /// @brief Method ToDateTime, addr 0x60074dc, size 0x1b8, virtual true, abstract: false, final false
  inline ::System::DateTime ToDateTime(int32_t year, int32_t month, int32_t day, int32_t hour, int32_t minute, int32_t second, int32_t millisecond, int32_t era);

  /// @brief Method ToFourDigitYear, addr 0x60077d8, size 0x11c, virtual true, abstract: false, final false
  inline int32_t ToFourDigitYear(int32_t year);

  constexpr int32_t const& __cordl_internal_get_m_HijriAdvance() const;

  constexpr int32_t& __cordl_internal_get_m_HijriAdvance();

  constexpr void __cordl_internal_set_m_HijriAdvance(int32_t value);

  /// @brief Method .ctor, addr 0x6006514, size 0x18, virtual false, abstract: false, final false
  inline void _ctor();

  static inline int32_t getStaticF_HijriEra();

  static inline ::ArrayW<int32_t> getStaticF_HijriMonthDays();

  static inline ::System::DateTime getStaticF_calendarMaxValue();

  static inline ::System::DateTime getStaticF_calendarMinValue();

  /// @brief Method get_Eras, addr 0x600721c, size 0xa4, virtual true, abstract: false, final false
  inline ::ArrayW<int32_t> get_Eras();

  /// @brief Method get_HijriAdjustment, addr 0x60066b8, size 0x6c, virtual false, abstract: false, final false
  inline int32_t get_HijriAdjustment();

  /// @brief Method get_ID, addr 0x600652c, size 0x8, virtual true, abstract: false, final false
  inline int32_t get_ID();

  /// @brief Method get_MaxSupportedDateTime, addr 0x60064b8, size 0x5c, virtual true, abstract: false, final false
  inline ::System::DateTime get_MaxSupportedDateTime();

  /// @brief Method get_MinSupportedDateTime, addr 0x600645c, size 0x5c, virtual true, abstract: false, final false
  inline ::System::DateTime get_MinSupportedDateTime();

  /// @brief Method get_TwoDigitYearMax, addr 0x6007694, size 0x44, virtual true, abstract: false, final false
  inline int32_t get_TwoDigitYearMax();

  static inline void setStaticF_HijriEra(int32_t value);

  static inline void setStaticF_HijriMonthDays(::ArrayW<int32_t> value);

  static inline void setStaticF_calendarMaxValue(::System::DateTime value);

  static inline void setStaticF_calendarMinValue(::System::DateTime value);

  /// @brief Method set_TwoDigitYearMax, addr 0x60076d8, size 0x100, virtual true, abstract: false, final false
  inline void set_TwoDigitYearMax(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HijriCalendar();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HijriCalendar", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HijriCalendar(HijriCalendar&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HijriCalendar", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HijriCalendar(HijriCalendar const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3628 };

  /// @brief Field m_HijriAdvance, offset: 0x1c, size: 0x4, def value: None
  int32_t ___m_HijriAdvance;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Globalization::HijriCalendar, ___m_HijriAdvance) == 0x1c, "Offset mismatch!");

static_assert(sizeof(::System::Globalization::HijriCalendar) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Globalization
