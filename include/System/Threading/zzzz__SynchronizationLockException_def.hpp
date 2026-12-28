#pragma once
// IWYU pragma private; include "System/Threading/SynchronizationLockException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__SystemException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SynchronizationLockException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System::Threading {
class SynchronizationLockException;
}
// Write type traits
MARK_REF_T(::System::Threading::SynchronizationLockException*);
DEFINE_IL2CPP_CLASS(::System::Threading::SynchronizationLockException*, "System.Threading", "SynchronizationLockException");
// Dependencies System.SystemException
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading.SynchronizationLockException
class CORDL_TYPE SynchronizationLockException : public ::System::SystemException {
public:
  // Declarations
  static inline ::System::Threading::SynchronizationLockException* New_ctor();

  static inline ::System::Threading::SynchronizationLockException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Threading::SynchronizationLockException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x60e6b40, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x60e6bc4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x60e6ba0, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SynchronizationLockException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SynchronizationLockException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SynchronizationLockException(SynchronizationLockException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SynchronizationLockException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SynchronizationLockException(SynchronizationLockException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2681 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::SynchronizationLockException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
