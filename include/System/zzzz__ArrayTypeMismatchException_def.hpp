#pragma once
// IWYU pragma private; include "System/ArrayTypeMismatchException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__SystemException_def.hpp"
CORDL_MODULE_EXPORT(ArrayTypeMismatchException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System {
class ArrayTypeMismatchException;
}
// Write type traits
MARK_REF_T(::System::ArrayTypeMismatchException*);
DEFINE_IL2CPP_CLASS(::System::ArrayTypeMismatchException*, "System", "ArrayTypeMismatchException");
// Dependencies System.SystemException
namespace System {
// Is value type: false
// CS Name: System.ArrayTypeMismatchException
class CORDL_TYPE ArrayTypeMismatchException : public ::System::SystemException {
public:
  // Declarations
  static inline ::System::ArrayTypeMismatchException* New_ctor();

  static inline ::System::ArrayTypeMismatchException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x5feaec4, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x5feaf24, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ArrayTypeMismatchException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ArrayTypeMismatchException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ArrayTypeMismatchException(ArrayTypeMismatchException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ArrayTypeMismatchException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ArrayTypeMismatchException(ArrayTypeMismatchException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2352 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::ArrayTypeMismatchException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
