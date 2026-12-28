#pragma once
// IWYU pragma private; include "System/DivideByZeroException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__ArithmeticException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(DivideByZeroException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System {
class DivideByZeroException;
}
// Write type traits
MARK_REF_T(::System::DivideByZeroException*);
DEFINE_IL2CPP_CLASS(::System::DivideByZeroException*, "System", "DivideByZeroException");
// Dependencies System.ArithmeticException
namespace System {
// Is value type: false
// CS Name: System.DivideByZeroException
class CORDL_TYPE DivideByZeroException : public ::System::ArithmeticException {
public:
  // Declarations
  static inline ::System::DivideByZeroException* New_ctor();

  static inline ::System::DivideByZeroException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::DivideByZeroException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x606bb30, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x606bbb4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x606bb90, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DivideByZeroException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DivideByZeroException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DivideByZeroException(DivideByZeroException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DivideByZeroException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DivideByZeroException(DivideByZeroException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2374 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::DivideByZeroException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
