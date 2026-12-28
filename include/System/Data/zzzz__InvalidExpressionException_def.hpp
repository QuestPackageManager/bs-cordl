#pragma once
// IWYU pragma private; include "System/Data/InvalidExpressionException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Data/zzzz__DataException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(InvalidExpressionException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System::Data {
class InvalidExpressionException;
}
// Write type traits
MARK_REF_T(::System::Data::InvalidExpressionException*);
DEFINE_IL2CPP_CLASS(::System::Data::InvalidExpressionException*, "System.Data", "InvalidExpressionException");
// Dependencies System.Data.DataException
namespace System::Data {
// Is value type: false
// CS Name: System.Data.InvalidExpressionException
class CORDL_TYPE InvalidExpressionException : public ::System::Data::DataException {
public:
  // Declarations
  static inline ::System::Data::InvalidExpressionException* New_ctor();

  static inline ::System::Data::InvalidExpressionException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Data::InvalidExpressionException* New_ctor(::StringW s);

  /// @brief Method .ctor, addr 0x6483448, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6483440, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x6483450, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW s);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InvalidExpressionException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InvalidExpressionException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InvalidExpressionException(InvalidExpressionException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InvalidExpressionException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InvalidExpressionException(InvalidExpressionException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14065 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Data::InvalidExpressionException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
