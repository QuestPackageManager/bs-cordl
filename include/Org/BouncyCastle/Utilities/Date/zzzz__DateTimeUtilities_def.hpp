#pragma once
// IWYU pragma private; include "Org/BouncyCastle/Utilities/Date/DateTimeUtilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__DateTime_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DateTimeUtilities)
namespace System {
struct DateTime;
}
// Forward declare root types
namespace Org::BouncyCastle::Utilities::Date {
class DateTimeUtilities;
}
// Write type traits
MARK_REF_T(::Org::BouncyCastle::Utilities::Date::DateTimeUtilities*);
DEFINE_IL2CPP_CLASS(::Org::BouncyCastle::Utilities::Date::DateTimeUtilities*, "Org.BouncyCastle.Utilities.Date", "DateTimeUtilities");
// Dependencies System.DateTime, System.Object
namespace Org::BouncyCastle::Utilities::Date {
// Is value type: false
// CS Name: Org.BouncyCastle.Utilities.Date.DateTimeUtilities
class CORDL_TYPE DateTimeUtilities : public ::System::Object {
public:
  // Declarations
  /// @brief Field UnixEpoch, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_UnixEpoch, put = setStaticF_UnixEpoch)) ::System::DateTime UnixEpoch;

  /// @brief Method CurrentUnixMs, addr 0x38c60f0, size 0x8c, virtual false, abstract: false, final false
  static inline int64_t CurrentUnixMs();

  /// @brief Method DateTimeToUnixMs, addr 0x38c5ea4, size 0x18c, virtual false, abstract: false, final false
  static inline int64_t DateTimeToUnixMs(::System::DateTime dateTime);

  static inline ::Org::BouncyCastle::Utilities::Date::DateTimeUtilities* New_ctor();

  /// @brief Method UnixMsToDateTime, addr 0x38c6030, size 0xc0, virtual false, abstract: false, final false
  static inline ::System::DateTime UnixMsToDateTime(int64_t unixMs);

  /// @brief Method .ctor, addr 0x38c5ea0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::DateTime getStaticF_UnixEpoch();

  static inline void setStaticF_UnixEpoch(::System::DateTime value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DateTimeUtilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DateTimeUtilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DateTimeUtilities(DateTimeUtilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DateTimeUtilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DateTimeUtilities(DateTimeUtilities const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 1792 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Org::BouncyCastle::Utilities::Date::DateTimeUtilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Org::BouncyCastle::Utilities::Date
