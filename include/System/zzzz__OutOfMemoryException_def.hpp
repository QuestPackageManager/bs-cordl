#pragma once
// IWYU pragma private; include "System/OutOfMemoryException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__SystemException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(OutOfMemoryException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System {
class OutOfMemoryException;
}
// Write type traits
MARK_REF_T(::System::OutOfMemoryException*);
DEFINE_IL2CPP_CLASS(::System::OutOfMemoryException*, "System", "OutOfMemoryException");
// Dependencies System.SystemException
namespace System {
// Is value type: false
// CS Name: System.OutOfMemoryException
class CORDL_TYPE OutOfMemoryException : public ::System::SystemException {
public:
  // Declarations
  static inline ::System::OutOfMemoryException* New_ctor();

  static inline ::System::OutOfMemoryException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::OutOfMemoryException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x60a83b0, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x60a7dc0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x60a7d9c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OutOfMemoryException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OutOfMemoryException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OutOfMemoryException(OutOfMemoryException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OutOfMemoryException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OutOfMemoryException(OutOfMemoryException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2537 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::OutOfMemoryException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
