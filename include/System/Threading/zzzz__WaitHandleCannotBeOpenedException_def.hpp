#pragma once
// IWYU pragma private; include "System/Threading/WaitHandleCannotBeOpenedException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__ApplicationException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(WaitHandleCannotBeOpenedException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System::Threading {
class WaitHandleCannotBeOpenedException;
}
// Write type traits
MARK_REF_T(::System::Threading::WaitHandleCannotBeOpenedException*);
DEFINE_IL2CPP_CLASS(::System::Threading::WaitHandleCannotBeOpenedException*, "System.Threading", "WaitHandleCannotBeOpenedException");
// Dependencies System.ApplicationException
namespace System::Threading {
// Is value type: false
// CS Name: System.Threading.WaitHandleCannotBeOpenedException
class CORDL_TYPE WaitHandleCannotBeOpenedException : public ::System::ApplicationException {
public:
  // Declarations
  static inline ::System::Threading::WaitHandleCannotBeOpenedException* New_ctor();

  static inline ::System::Threading::WaitHandleCannotBeOpenedException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Threading::WaitHandleCannotBeOpenedException* New_ctor(::StringW message);

  /// @brief Method .ctor, addr 0x60e6d24, size 0x60, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x60e6da8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x60e6d84, size 0x24, virtual false, abstract: false, final false
  inline void _ctor(::StringW message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WaitHandleCannotBeOpenedException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WaitHandleCannotBeOpenedException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WaitHandleCannotBeOpenedException(WaitHandleCannotBeOpenedException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WaitHandleCannotBeOpenedException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WaitHandleCannotBeOpenedException(WaitHandleCannotBeOpenedException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2687 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Threading::WaitHandleCannotBeOpenedException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Threading
