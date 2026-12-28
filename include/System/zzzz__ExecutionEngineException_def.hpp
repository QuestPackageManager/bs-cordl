#pragma once
// IWYU pragma private; include "System/ExecutionEngineException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__SystemException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ExecutionEngineException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System {
class ExecutionEngineException;
}
// Write type traits
MARK_REF_T(::System::ExecutionEngineException*);
DEFINE_IL2CPP_CLASS(::System::ExecutionEngineException*, "System", "ExecutionEngineException");
// [Obsolete("This type previously indicated an unspecified fatal error in the runtime. The runtime no longer raises this exception so this type is obsolete.")]
// Dependencies System.SystemException
namespace System {
// Is value type: false
// CS Name: System.ExecutionEngineException
class CORDL_TYPE ExecutionEngineException : public ::System::SystemException {
public:
  // Declarations
  static inline ::System::ExecutionEngineException* New_ctor();

  static inline ::System::ExecutionEngineException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::ExecutionEngineException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x606d148, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x606d1cc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x606d1a8, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ExecutionEngineException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ExecutionEngineException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ExecutionEngineException(ExecutionEngineException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ExecutionEngineException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ExecutionEngineException(ExecutionEngineException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2381 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::ExecutionEngineException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
