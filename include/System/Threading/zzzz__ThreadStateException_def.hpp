#pragma once
// IWYU pragma private; include "System/Threading/ThreadStateException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__SystemException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(ThreadStateException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System::Threading {
class ThreadStateException;
}
// Write type traits
MARK_REF_T(::System::Threading::ThreadStateException*);
DEFINE_IL2CPP_CLASS(::System::Threading::ThreadStateException*, "System.Threading", "ThreadStateException");
// Dependencies System.SystemException
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading.ThreadStateException
class CORDL_TYPE ThreadStateException : public ::System::SystemException {
public:
  // Declarations
  static inline ::System::Threading::ThreadStateException* New_ctor();

  static inline ::System::Threading::ThreadStateException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Threading::ThreadStateException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x60e6c48, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x60e6ccc, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x60e6ca8, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ThreadStateException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ThreadStateException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ThreadStateException(ThreadStateException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ThreadStateException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ThreadStateException(ThreadStateException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2685 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::ThreadStateException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
