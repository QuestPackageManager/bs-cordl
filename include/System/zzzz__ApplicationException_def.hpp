#pragma once
// IWYU pragma private; include "System/ApplicationException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Exception_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ApplicationException)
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
namespace System {
class ApplicationException;
}
// Write type traits
MARK_REF_T(::System::ApplicationException*);
DEFINE_IL2CPP_CLASS(::System::ApplicationException*, "System", "ApplicationException");
// Dependencies System.Exception
namespace System {
// Is value type: false
// CS Name: System.ApplicationException
class CORDL_TYPE ApplicationException : public ::System::Exception {
public:
  // Declarations
  static inline ::System::ApplicationException* New_ctor();

  static inline ::System::ApplicationException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::ApplicationException* New_ctor(::StringW message);

  static inline ::System::ApplicationException* New_ctor(::StringW message, ::System::Exception* innerException);

  /// @brief Method .ctor, addr 0x5fea5d0, size 0x88, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x5fea750, size 0x84, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x5fea658, size 0x78, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

  /// @brief Method .ctor, addr 0x5fea6d0, size 0x80, virtual false, abstract: false, final false
  inline void _ctor(::StringW message, ::System::Exception* innerException);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ApplicationException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ApplicationException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ApplicationException(ApplicationException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ApplicationException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ApplicationException(ApplicationException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2345 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::ApplicationException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
