#pragma once
// IWYU pragma private; include "System/DateTimeResult.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__DateTime_def.hpp"
#include "System/zzzz__ParseFailureKind_def.hpp"
#include "System/zzzz__ParseFlags_def.hpp"
#include "System/zzzz__ReadOnlySpan_1_def.hpp"
#include "System/zzzz__TimeSpan_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DateTimeResult)
namespace System::Globalization {
class Calendar;
}
namespace System {
class Object;
}
namespace System {
struct ParseFailureKind;
}
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
// Forward declare root types
namespace System {
struct DateTimeResult;
}
// Write type traits
MARK_VAL_T(::System::DateTimeResult);
DEFINE_IL2CPP_CLASS(::System::DateTimeResult, "System", "DateTimeResult");
// [IsByRefLike]
// [Obsolete("Types with embedded references are not supported in this version of your compiler.", true)]
// Dependencies System.DateTime, System.ParseFailureKind, System.ParseFlags, System.ReadOnlySpan`1<T>, System.TimeSpan
namespace System {
// Is value type: true
// CS Name: System.DateTimeResult
struct CORDL_TYPE DateTimeResult {
public:
  // Declarations
  /// @brief Method Init, addr 0x607d248, size 0x24, virtual false, abstract: false, final false
  inline void Init(::System::ReadOnlySpan_1<char16_t> originalDateTimeString);

  /// @brief Method SetBadDateTimeFailure, addr 0x607d360, size 0x54, virtual false, abstract: false, final false
  inline void SetBadDateTimeFailure();

  /// @brief Method SetBadFormatSpecifierFailure, addr 0x607d278, size 0x80, virtual false, abstract: false, final false
  inline void SetBadFormatSpecifierFailure();

  /// @brief Method SetBadFormatSpecifierFailure, addr 0x607d2f8, size 0x68, virtual false, abstract: false, final false
  inline void SetBadFormatSpecifierFailure(::System::ReadOnlySpan_1<char16_t> failedFormatSpecifier);

  /// @brief Method SetDate, addr 0x607d26c, size 0xc, virtual false, abstract: false, final false
  inline void SetDate(int32_t year, int32_t month, int32_t day);

  /// @brief Method SetFailure, addr 0x607d3b4, size 0xc, virtual false, abstract: false, final false
  inline void SetFailure(::System::ParseFailureKind failure, ::StringW failureMessageID);

  /// @brief Method SetFailure, addr 0x607d3c0, size 0xc, virtual false, abstract: false, final false
  inline void SetFailure(::System::ParseFailureKind failure, ::StringW failureMessageID, ::System::Object* failureMessageFormatArgument);

  /// @brief Method SetFailure, addr 0x607d3cc, size 0x10, virtual false, abstract: false, final false
  inline void SetFailure(::System::ParseFailureKind failure, ::StringW failureMessageID, ::System::Object* failureMessageFormatArgument, ::StringW failureArgumentName);

  // Ctor Parameters []
  // @brief default ctor
  constexpr DateTimeResult();

  // Ctor Parameters [CppParam { name: "Year", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "Month", ty: "int32_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "Day", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "Hour", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "Minute", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "Second", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "fraction",
  // ty: "double_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "era", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "flags", ty:
  // "::System::ParseFlags", modifiers: "", def_value: None, comment: None }, CppParam { name: "timeZoneOffset", ty: "::System::TimeSpan", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "calendar", ty: "::System::Globalization::Calendar*", modifiers: "", def_value: None, comment: None }, CppParam { name: "parsedDate", ty: "::System::DateTime", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "failure", ty: "::System::ParseFailureKind", modifiers: "", def_value: None, comment: None }, CppParam { name: "failureMessageID", ty: "::StringW",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "failureMessageFormatArgument", ty: "::System::Object*", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "failureArgumentName", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "originalDateTimeString", ty: "::System::ReadOnlySpan_1<char16_t>", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "failedFormatSpecifier", ty: "::System::ReadOnlySpan_1<char16_t>", modifiers: "", def_value: None, comment: None }]
  constexpr DateTimeResult(int32_t Year, int32_t Month, int32_t Day, int32_t Hour, int32_t Minute, int32_t Second, double_t fraction, int32_t era, ::System::ParseFlags flags,
                           ::System::TimeSpan timeZoneOffset, ::System::Globalization::Calendar* calendar, ::System::DateTime parsedDate, ::System::ParseFailureKind failure,
                           ::StringW failureMessageID, ::System::Object* failureMessageFormatArgument, ::StringW failureArgumentName, ::System::ReadOnlySpan_1<char16_t> originalDateTimeString,
                           ::System::ReadOnlySpan_1<char16_t> failedFormatSpecifier) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2401 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x80 };

  /// @brief Field Year, offset: 0x0, size: 0x4, def value: None
  int32_t Year;

  /// @brief Field Month, offset: 0x4, size: 0x4, def value: None
  int32_t Month;

  /// @brief Field Day, offset: 0x8, size: 0x4, def value: None
  int32_t Day;

  /// @brief Field Hour, offset: 0xc, size: 0x4, def value: None
  int32_t Hour;

  /// @brief Field Minute, offset: 0x10, size: 0x4, def value: None
  int32_t Minute;

  /// @brief Field Second, offset: 0x14, size: 0x4, def value: None
  int32_t Second;

  /// @brief Field fraction, offset: 0x18, size: 0x8, def value: None
  double_t fraction;

  /// @brief Field era, offset: 0x20, size: 0x4, def value: None
  int32_t era;

  /// @brief Field flags, offset: 0x24, size: 0x4, def value: None
  ::System::ParseFlags flags;

  /// @brief Field timeZoneOffset, offset: 0x28, size: 0x8, def value: None
  ::System::TimeSpan timeZoneOffset;

  /// @brief Field calendar, offset: 0x30, size: 0x8, def value: None
  ::System::Globalization::Calendar* calendar;

  /// @brief Field parsedDate, offset: 0x38, size: 0x8, def value: None
  ::System::DateTime parsedDate;

  /// @brief Field failure, offset: 0x40, size: 0x4, def value: None
  ::System::ParseFailureKind failure;

  /// @brief Field failureMessageID, offset: 0x48, size: 0x8, def value: None
  ::StringW failureMessageID;

  /// @brief Field failureMessageFormatArgument, offset: 0x50, size: 0x8, def value: None
  ::System::Object* failureMessageFormatArgument;

  /// @brief Field failureArgumentName, offset: 0x58, size: 0x8, def value: None
  ::StringW failureArgumentName;

  /// @brief Field originalDateTimeString, offset: 0x60, size: 0x10, def value: None
  ::System::ReadOnlySpan_1<char16_t> originalDateTimeString;

  /// @brief Field failedFormatSpecifier, offset: 0x70, size: 0x10, def value: None
  ::System::ReadOnlySpan_1<char16_t> failedFormatSpecifier;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::DateTimeResult, Year) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, Month) == 0x4, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, Day) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, Hour) == 0xc, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, Minute) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, Second) == 0x14, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, fraction) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, era) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, flags) == 0x24, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, timeZoneOffset) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, calendar) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, parsedDate) == 0x38, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, failure) == 0x40, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, failureMessageID) == 0x48, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, failureMessageFormatArgument) == 0x50, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, failureArgumentName) == 0x58, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, originalDateTimeString) == 0x60, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeResult, failedFormatSpecifier) == 0x70, "Offset mismatch!");

static_assert(sizeof(::System::DateTimeResult) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
