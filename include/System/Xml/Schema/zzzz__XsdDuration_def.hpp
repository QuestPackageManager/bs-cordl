#pragma once
// IWYU pragma private; include "System/Xml/Schema/XsdDuration.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(XsdDuration)
namespace System::Xml::Schema {
struct XsdDuration_DurationType;
}
namespace System::Xml::Schema {
struct XsdDuration_Parts;
}
namespace System {
class Exception;
}
namespace System {
struct TimeSpan;
}
// Forward declare root types
namespace System::Xml::Schema {
struct XsdDuration_DurationType;
}
namespace System::Xml::Schema {
struct XsdDuration_Parts;
}
namespace System::Xml::Schema {
struct XsdDuration;
}
// Write type traits
MARK_VAL_T(::System::Xml::Schema::XsdDuration_DurationType);
MARK_VAL_T(::System::Xml::Schema::XsdDuration_Parts);
MARK_VAL_T(::System::Xml::Schema::XsdDuration);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XsdDuration_DurationType, "System.Xml.Schema", "XsdDuration/DurationType");
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XsdDuration_Parts, "System.Xml.Schema", "XsdDuration/Parts");
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XsdDuration, "System.Xml.Schema", "XsdDuration");
// Dependencies
namespace System::Xml::Schema {
// Is value type: true
// CS Name: System.Xml.Schema.XsdDuration/Parts
struct CORDL_TYPE XsdDuration_Parts {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __XsdDuration_Parts_Unwrapped
  enum struct __XsdDuration_Parts_Unwrapped : int32_t {
    __E_HasNone = static_cast<int32_t>(0x0),
    __E_HasYears = static_cast<int32_t>(0x1),
    __E_HasMonths = static_cast<int32_t>(0x2),
    __E_HasDays = static_cast<int32_t>(0x4),
    __E_HasHours = static_cast<int32_t>(0x8),
    __E_HasMinutes = static_cast<int32_t>(0x10),
    __E_HasSeconds = static_cast<int32_t>(0x20),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __XsdDuration_Parts_Unwrapped() const noexcept {
    return static_cast<__XsdDuration_Parts_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr XsdDuration_Parts();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr XsdDuration_Parts(int32_t value__) noexcept;

  /// @brief Field HasDays value: I32(4)
  static ::System::Xml::Schema::XsdDuration_Parts const HasDays;

  /// @brief Field HasHours value: I32(8)
  static ::System::Xml::Schema::XsdDuration_Parts const HasHours;

  /// @brief Field HasMinutes value: I32(16)
  static ::System::Xml::Schema::XsdDuration_Parts const HasMinutes;

  /// @brief Field HasMonths value: I32(2)
  static ::System::Xml::Schema::XsdDuration_Parts const HasMonths;

  /// @brief Field HasNone value: I32(0)
  static ::System::Xml::Schema::XsdDuration_Parts const HasNone;

  /// @brief Field HasSeconds value: I32(32)
  static ::System::Xml::Schema::XsdDuration_Parts const HasSeconds;

  /// @brief Field HasYears value: I32(1)
  static ::System::Xml::Schema::XsdDuration_Parts const HasYears;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11828 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::XsdDuration_Parts, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::XsdDuration_Parts) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
// Dependencies
namespace System::Xml::Schema {
// Is value type: true
// CS Name: System.Xml.Schema.XsdDuration/DurationType
struct CORDL_TYPE XsdDuration_DurationType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __XsdDuration_DurationType_Unwrapped
  enum struct __XsdDuration_DurationType_Unwrapped : int32_t {
    __E_Duration = static_cast<int32_t>(0x0),
    __E_YearMonthDuration = static_cast<int32_t>(0x1),
    __E_DayTimeDuration = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __XsdDuration_DurationType_Unwrapped() const noexcept {
    return static_cast<__XsdDuration_DurationType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr XsdDuration_DurationType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr XsdDuration_DurationType(int32_t value__) noexcept;

  /// @brief Field DayTimeDuration value: I32(2)
  static ::System::Xml::Schema::XsdDuration_DurationType const DayTimeDuration;

  /// @brief Field Duration value: I32(0)
  static ::System::Xml::Schema::XsdDuration_DurationType const Duration;

  /// @brief Field YearMonthDuration value: I32(1)
  static ::System::Xml::Schema::XsdDuration_DurationType const YearMonthDuration;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11829 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::XsdDuration_DurationType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::XsdDuration_DurationType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
// Dependencies
namespace System::Xml::Schema {
// Is value type: true
// CS Name: System.Xml.Schema.XsdDuration
struct CORDL_TYPE XsdDuration {
public:
  // Declarations
  using DurationType = ::System::Xml::Schema::XsdDuration_DurationType;

  using Parts = ::System::Xml::Schema::XsdDuration_Parts;

  __declspec(property(get = get_Days)) int32_t Days;

  __declspec(property(get = get_Hours)) int32_t Hours;

  __declspec(property(get = get_IsNegative)) bool IsNegative;

  __declspec(property(get = get_Minutes)) int32_t Minutes;

  __declspec(property(get = get_Months)) int32_t Months;

  __declspec(property(get = get_Nanoseconds)) int32_t Nanoseconds;

  __declspec(property(get = get_Seconds)) int32_t Seconds;

  __declspec(property(get = get_Years)) int32_t Years;

  /// @brief Method ToString, addr 0x66bd5a8, size 0x8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method ToString, addr 0x66bd5b0, size 0x45c, virtual false, abstract: false, final false
  inline ::StringW ToString(::System::Xml::Schema::XsdDuration_DurationType durationType);

  /// @brief Method ToTimeSpan, addr 0x66bcedc, size 0x8, virtual false, abstract: false, final false
  inline ::System::TimeSpan ToTimeSpan();

  /// @brief Method ToTimeSpan, addr 0x66bcee4, size 0x48, virtual false, abstract: false, final false
  inline ::System::TimeSpan ToTimeSpan(::System::Xml::Schema::XsdDuration_DurationType durationType);

  /// @brief Method TryParse, addr 0x66bc77c, size 0x718, virtual false, abstract: false, final false
  static inline ::System::Exception* TryParse(::StringW s, ::System::Xml::Schema::XsdDuration_DurationType durationType, ::by_ref<::System::Xml::Schema::XsdDuration> result);

  /// @brief Method TryParse, addr 0x66bda0c, size 0xc, virtual false, abstract: false, final false
  static inline ::System::Exception* TryParse(::StringW s, ::by_ref<::System::Xml::Schema::XsdDuration> result);

  /// @brief Method TryParseDigits, addr 0x66bda18, size 0x168, virtual false, abstract: false, final false
  static inline ::StringW TryParseDigits(::StringW s, ::by_ref<int32_t> offset, bool eatDigits, ::by_ref<int32_t> result, ::by_ref<int32_t> numDigits);

  /// @brief Method TryToTimeSpan, addr 0x66bcf2c, size 0x670, virtual false, abstract: false, final false
  inline ::System::Exception* TryToTimeSpan(::System::Xml::Schema::XsdDuration_DurationType durationType, ::by_ref<::System::TimeSpan> result);

  /// @brief Method TryToTimeSpan, addr 0x66bd59c, size 0xc, virtual false, abstract: false, final false
  inline ::System::Exception* TryToTimeSpan(::by_ref<::System::TimeSpan> result);

  /// @brief Method .ctor, addr 0x66bc3cc, size 0x15c, virtual false, abstract: false, final false
  inline void _ctor(bool isNegative, int32_t years, int32_t months, int32_t days, int32_t hours, int32_t minutes, int32_t seconds, int32_t nanoseconds);

  /// @brief Method .ctor, addr 0x66bc700, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW s);

  /// @brief Method .ctor, addr 0x66bc708, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(::StringW s, ::System::Xml::Schema::XsdDuration_DurationType durationType);

  /// @brief Method .ctor, addr 0x66bc528, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::TimeSpan timeSpan);

  /// @brief Method .ctor, addr 0x66bc530, size 0x1d0, virtual false, abstract: false, final false
  inline void _ctor(::System::TimeSpan timeSpan, ::System::Xml::Schema::XsdDuration_DurationType durationType);

  /// @brief Method get_Days, addr 0x66bcebc, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Days();

  /// @brief Method get_Hours, addr 0x66bcec4, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Hours();

  /// @brief Method get_IsNegative, addr 0x66bcea0, size 0xc, virtual false, abstract: false, final false
  inline bool get_IsNegative();

  /// @brief Method get_Minutes, addr 0x66bcecc, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Minutes();

  /// @brief Method get_Months, addr 0x66bceb4, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Months();

  /// @brief Method get_Nanoseconds, addr 0x66bce94, size 0xc, virtual false, abstract: false, final false
  inline int32_t get_Nanoseconds();

  /// @brief Method get_Seconds, addr 0x66bced4, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Seconds();

  /// @brief Method get_Years, addr 0x66bceac, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Years();

  // Ctor Parameters []
  // @brief default ctor
  constexpr XsdDuration();

  // Ctor Parameters [CppParam { name: "years", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "months", ty: "int32_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "days", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "hours", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "minutes", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "seconds", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "nanoseconds", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr XsdDuration(int32_t years, int32_t months, int32_t days, int32_t hours, int32_t minutes, int32_t seconds, uint32_t nanoseconds) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11830 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1c };

  /// @brief Field years, offset: 0x0, size: 0x4, def value: None
  int32_t years;

  /// @brief Field months, offset: 0x4, size: 0x4, def value: None
  int32_t months;

  /// @brief Field days, offset: 0x8, size: 0x4, def value: None
  int32_t days;

  /// @brief Field hours, offset: 0xc, size: 0x4, def value: None
  int32_t hours;

  /// @brief Field minutes, offset: 0x10, size: 0x4, def value: None
  int32_t minutes;

  /// @brief Field seconds, offset: 0x14, size: 0x4, def value: None
  int32_t seconds;

  /// @brief Field nanoseconds, offset: 0x18, size: 0x4, def value: None
  uint32_t nanoseconds;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Xml::Schema::XsdDuration, years) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::XsdDuration, months) == 0x4, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::XsdDuration, days) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::XsdDuration, hours) == 0xc, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::XsdDuration, minutes) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::XsdDuration, seconds) == 0x14, "Offset mismatch!");

static_assert(offsetof(::System::Xml::Schema::XsdDuration, nanoseconds) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Xml::Schema::XsdDuration) == 0x1c, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
