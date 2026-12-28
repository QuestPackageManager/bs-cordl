#pragma once
// IWYU pragma private; include "System/InvalidTimeZoneException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(InvalidTimeZoneException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System {
class InvalidTimeZoneException;
}
// Write type traits
MARK_REF_T(::System::InvalidTimeZoneException*);
DEFINE_IL2CPP_CLASS(::System::InvalidTimeZoneException*, "System", "InvalidTimeZoneException");
// [TypeForwardedFrom("System.Core, Version=2.0.5.0, Culture=Neutral, PublicKeyToken=7cec85d7bea7798e")]
// Dependencies System.Exception
namespace System {
// Is value type: false
// CS Name: System.InvalidTimeZoneException
class CORDL_TYPE InvalidTimeZoneException : public ::System::Exception {
public:
  // Declarations
  static inline ::System::InvalidTimeZoneException* New_ctor();

  static inline ::System::InvalidTimeZoneException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::InvalidTimeZoneException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x6085714, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x60857d8, size 0x84, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x608576c, size 0x6c, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InvalidTimeZoneException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InvalidTimeZoneException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InvalidTimeZoneException(InvalidTimeZoneException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InvalidTimeZoneException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InvalidTimeZoneException(InvalidTimeZoneException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2433 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::InvalidTimeZoneException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
