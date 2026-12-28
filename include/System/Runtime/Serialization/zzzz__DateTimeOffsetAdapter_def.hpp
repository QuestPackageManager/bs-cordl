#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/DateTimeOffsetAdapter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__DateTime_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DateTimeOffsetAdapter)
namespace System {
struct DateTimeOffset;
}
namespace System {
struct DateTime;
}
namespace System {
class IFormatProvider;
}
// Forward declare root types
namespace System::Runtime::Serialization {
struct DateTimeOffsetAdapter;
}
// Write type traits
MARK_VAL_T(::System::Runtime::Serialization::DateTimeOffsetAdapter);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::DateTimeOffsetAdapter, "System.Runtime.Serialization", "DateTimeOffsetAdapter");
// [DataContract(Name = "DateTimeOffset", Namespace = "http://schemas.datacontract.org/2004/07/System")]
// Dependencies System.DateTime
namespace System::Runtime::Serialization {
// Is value type: true
// CS Name: System.Runtime.Serialization.DateTimeOffsetAdapter
struct CORDL_TYPE DateTimeOffsetAdapter {
public:
  // Declarations
  /// @brief [DataMember(Name = "OffsetMinutes", IsRequired = true)]
  __declspec(property(get = get_OffsetMinutes)) int16_t OffsetMinutes;

  /// @brief [DataMember(Name = "DateTime", IsRequired = true)]
  __declspec(property(get = get_UtcDateTime)) ::System::DateTime UtcDateTime;

  /// @brief Method GetDateTimeOffset, addr 0x6597420, size 0x210, virtual false, abstract: false, final false
  static inline ::System::DateTimeOffset GetDateTimeOffset(::System::Runtime::Serialization::DateTimeOffsetAdapter value);

  /// @brief Method GetDateTimeOffsetAdapter, addr 0x6597700, size 0xe0, virtual false, abstract: false, final false
  static inline ::System::Runtime::Serialization::DateTimeOffsetAdapter GetDateTimeOffsetAdapter(::System::DateTimeOffset value);

  /// @brief Method ToString, addr 0x6597630, size 0xd0, virtual false, abstract: false, final false
  inline ::StringW ToString(::System::IFormatProvider* provider);

  /// @brief Method .ctor, addr 0x6597404, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::DateTime dateTime, int16_t offsetMinutes);

  /// @brief Method get_OffsetMinutes, addr 0x6597418, size 0x8, virtual false, abstract: false, final false
  inline int16_t get_OffsetMinutes();

  /// @brief Method get_UtcDateTime, addr 0x6597410, size 0x8, virtual false, abstract: false, final false
  inline ::System::DateTime get_UtcDateTime();

  // Ctor Parameters []
  // @brief default ctor
  constexpr DateTimeOffsetAdapter();

  // Ctor Parameters [CppParam { name: "utcDateTime", ty: "::System::DateTime", modifiers: "", def_value: None, comment: None }, CppParam { name: "offsetMinutes", ty: "int16_t", modifiers: "",
  // def_value: None, comment: None }]
  constexpr DateTimeOffsetAdapter(::System::DateTime utcDateTime, int16_t offsetMinutes) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16445 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field utcDateTime, offset: 0x0, size: 0x8, def value: None
  ::System::DateTime utcDateTime;

  /// @brief Field offsetMinutes, offset: 0x8, size: 0x2, def value: None
  int16_t offsetMinutes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::Serialization::DateTimeOffsetAdapter, utcDateTime) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::Serialization::DateTimeOffsetAdapter, offsetMinutes) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::Serialization::DateTimeOffsetAdapter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
