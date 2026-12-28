#pragma once
// IWYU pragma private; include "System/Data/SqlTypes/SqlTypeException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__SystemException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SqlTypeException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
namespace System {
class Exception;
}
// Forward declare root types
namespace System::Data::SqlTypes {
class SqlTypeException;
}
// Write type traits
MARK_REF_T(::System::Data::SqlTypes::SqlTypeException*);
DEFINE_IL2CPP_CLASS(::System::Data::SqlTypes::SqlTypeException*, "System.Data.SqlTypes", "SqlTypeException");
// Dependencies System.SystemException
namespace System::Data::SqlTypes {
// Is value type: false
// CS Name: System.Data.SqlTypes.SqlTypeException
class CORDL_TYPE SqlTypeException : public ::System::SystemException {
public:
  // Declarations
  static inline ::System::Data::SqlTypes::SqlTypeException* New_ctor();

  static inline ::System::Data::SqlTypes::SqlTypeException* New_ctor(::StringW message);

  static inline ::System::Data::SqlTypes::SqlTypeException* New_ctor(::StringW message, ::System::Exception* e);

  static inline ::System::Data::SqlTypes::SqlTypeException* New_ctor(::System::Runtime::Serialization::SerializationInfo* si, ::System::Runtime::Serialization::StreamingContext sc);

  /// @brief Method SqlTypeExceptionSerialization, addr 0x64dbf04, size 0xdc, virtual false, abstract: false, final false
  static inline ::System::Runtime::Serialization::SerializationInfo* SqlTypeExceptionSerialization(::System::Runtime::Serialization::SerializationInfo* si,
                                                                                                   ::System::Runtime::Serialization::StreamingContext sc);

  /// @brief Method .ctor, addr 0x64dbe2c, size 0x64, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x64c7c94, size 0x28, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x64dbe90, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* e);

  /// @brief Method .ctor, addr 0x64dbeb4, size 0x50, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* si, ::System::Runtime::Serialization::StreamingContext sc);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SqlTypeException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SqlTypeException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SqlTypeException(SqlTypeException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SqlTypeException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SqlTypeException(SqlTypeException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14148 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Data::SqlTypes::SqlTypeException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data::SqlTypes
