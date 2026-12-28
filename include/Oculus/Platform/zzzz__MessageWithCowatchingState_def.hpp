#pragma once
// IWYU pragma private; include "Oculus/Platform/MessageWithCowatchingState.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/zzzz__Message_1_def.hpp"
CORDL_MODULE_EXPORT(MessageWithCowatchingState)
namespace Oculus::Platform::Models {
class CowatchingState;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class MessageWithCowatchingState;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::MessageWithCowatchingState*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::MessageWithCowatchingState*, "Oculus.Platform", "MessageWithCowatchingState");
// Dependencies Oculus.Platform.Message`1<T>
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.MessageWithCowatchingState
class CORDL_TYPE MessageWithCowatchingState : public ::Oculus::Platform::Message_1<::Oculus::Platform::Models::CowatchingState*> {
public:
  // Declarations
  /// @brief Method GetCowatchingState, addr 0x6218634, size 0x44, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::CowatchingState* GetCowatchingState();

  /// @brief Method GetDataFromMessage, addr 0x6218678, size 0x9c, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::CowatchingState* GetDataFromMessage(::System::IntPtr c_message);

  static inline ::Oculus::Platform::MessageWithCowatchingState* New_ctor(::System::IntPtr c_message);

  /// @brief Method .ctor, addr 0x62150d8, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr c_message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MessageWithCowatchingState();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MessageWithCowatchingState", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MessageWithCowatchingState(MessageWithCowatchingState&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MessageWithCowatchingState", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MessageWithCowatchingState(MessageWithCowatchingState const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18454 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::MessageWithCowatchingState) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
