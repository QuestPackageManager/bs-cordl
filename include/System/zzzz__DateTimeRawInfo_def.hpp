#pragma once
// IWYU pragma private; include "System/DateTimeRawInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__DateTimeParse_def.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DateTimeRawInfo)
// Forward declare root types
namespace System {
struct DateTimeRawInfo;
}
// Write type traits
MARK_VAL_T(::System::DateTimeRawInfo);
DEFINE_IL2CPP_CLASS(::System::DateTimeRawInfo, "System", "DateTimeRawInfo");
// Dependencies System.DateTimeParse::TM
namespace System {
// Is value type: true
// CS Name: System.DateTimeRawInfo
struct CORDL_TYPE DateTimeRawInfo {
public:
  // Declarations
  /// @brief Method AddNumber, addr 0x607d224, size 0x18, virtual false, abstract: false, final false
  inline void AddNumber(int32_t value);

  /// @brief Method GetNumber, addr 0x607d23c, size 0xc, virtual false, abstract: false, final false
  inline int32_t GetNumber(int32_t index);

  /// @brief Method Init, addr 0x607d204, size 0x20, virtual false, abstract: false, final false
  inline void Init(int32_t* numberBuffer);

  // Ctor Parameters []
  // @brief default ctor
  constexpr DateTimeRawInfo();

  // Ctor Parameters [CppParam { name: "num", ty: "int32_t*", modifiers: "", def_value: None, comment: None }, CppParam { name: "numCount", ty: "int32_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "month", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "year", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam {
  // name: "dayOfWeek", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "era", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "timeMark", ty: "::System::DateTimeParse_TM", modifiers: "", def_value: None, comment: None }, CppParam { name: "fraction", ty: "double_t", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "hasSameDateAndTimeSeparators", ty: "bool", modifiers: "", def_value: None, comment: None }]
  constexpr DateTimeRawInfo(int32_t* num, int32_t numCount, int32_t month, int32_t year, int32_t dayOfWeek, int32_t era, ::System::DateTimeParse_TM timeMark, double_t fraction,
                            bool hasSameDateAndTimeSeparators) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2398 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// @brief Field num, offset: 0x0, size: 0x8, def value: None
  int32_t* num;

  /// @brief Field numCount, offset: 0x8, size: 0x4, def value: None
  int32_t numCount;

  /// @brief Field month, offset: 0xc, size: 0x4, def value: None
  int32_t month;

  /// @brief Field year, offset: 0x10, size: 0x4, def value: None
  int32_t year;

  /// @brief Field dayOfWeek, offset: 0x14, size: 0x4, def value: None
  int32_t dayOfWeek;

  /// @brief Field era, offset: 0x18, size: 0x4, def value: None
  int32_t era;

  /// @brief Field timeMark, offset: 0x1c, size: 0x4, def value: None
  ::System::DateTimeParse_TM timeMark;

  /// @brief Field fraction, offset: 0x20, size: 0x8, def value: None
  double_t fraction;

  /// @brief Field hasSameDateAndTimeSeparators, offset: 0x28, size: 0x1, def value: None
  bool hasSameDateAndTimeSeparators;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::DateTimeRawInfo, num) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeRawInfo, numCount) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeRawInfo, month) == 0xc, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeRawInfo, year) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeRawInfo, dayOfWeek) == 0x14, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeRawInfo, era) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeRawInfo, timeMark) == 0x1c, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeRawInfo, fraction) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::DateTimeRawInfo, hasSameDateAndTimeSeparators) == 0x28, "Offset mismatch!");

static_assert(sizeof(::System::DateTimeRawInfo) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
