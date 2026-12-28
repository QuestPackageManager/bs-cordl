#pragma once
// IWYU pragma private; include "System/Globalization/DaylightTimeStruct.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__DateTime_def.hpp"
#include "System/zzzz__TimeSpan_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(DaylightTimeStruct)
namespace System {
struct DateTime;
}
namespace System {
struct TimeSpan;
}
// Forward declare root types
namespace System::Globalization {
struct DaylightTimeStruct;
}
// Write type traits
MARK_VAL_T(::System::Globalization::DaylightTimeStruct);
DEFINE_IL2CPP_CLASS(::System::Globalization::DaylightTimeStruct, "System.Globalization", "DaylightTimeStruct");
// [IsReadOnly]
// Dependencies System.DateTime, System.TimeSpan
namespace System::Globalization {
// Is value type: true
// CS Name: System.Globalization.DaylightTimeStruct
struct CORDL_TYPE DaylightTimeStruct {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x5ff8ef4, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::DateTime start, ::System::DateTime end, ::System::TimeSpan delta);

  // Ctor Parameters []
  // @brief default ctor
  constexpr DaylightTimeStruct();

  // Ctor Parameters [CppParam { name: "Start", ty: "::System::DateTime", modifiers: "", def_value: None, comment: None }, CppParam { name: "End", ty: "::System::DateTime", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "Delta", ty: "::System::TimeSpan", modifiers: "", def_value: None, comment: None }]
  constexpr DaylightTimeStruct(::System::DateTime Start, ::System::DateTime End, ::System::TimeSpan Delta) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3598 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field Start, offset: 0x0, size: 0x8, def value: None
  ::System::DateTime Start;

  /// @brief Field End, offset: 0x8, size: 0x8, def value: None
  ::System::DateTime End;

  /// @brief Field Delta, offset: 0x10, size: 0x8, def value: None
  ::System::TimeSpan Delta;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Globalization::DaylightTimeStruct, Start) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Globalization::DaylightTimeStruct, End) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Globalization::DaylightTimeStruct, Delta) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Globalization::DaylightTimeStruct) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Globalization
