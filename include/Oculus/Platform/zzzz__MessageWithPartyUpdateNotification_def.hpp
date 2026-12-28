#pragma once
// IWYU pragma private; include "Oculus/Platform/MessageWithPartyUpdateNotification.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/zzzz__Message_1_def.hpp"
CORDL_MODULE_EXPORT(MessageWithPartyUpdateNotification)
namespace Oculus::Platform::Models {
class PartyUpdateNotification;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class MessageWithPartyUpdateNotification;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::MessageWithPartyUpdateNotification*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::MessageWithPartyUpdateNotification*, "Oculus.Platform", "MessageWithPartyUpdateNotification");
// Dependencies Oculus.Platform.Message`1<T>
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.MessageWithPartyUpdateNotification
class CORDL_TYPE MessageWithPartyUpdateNotification : public ::Oculus::Platform::Message_1<::Oculus::Platform::Models::PartyUpdateNotification*> {
public:
  // Declarations
  /// @brief Method GetDataFromMessage, addr 0x621a290, size 0x9c, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::PartyUpdateNotification* GetDataFromMessage(::System::IntPtr c_message);

  /// @brief Method GetPartyUpdateNotification, addr 0x621a24c, size 0x44, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::PartyUpdateNotification* GetPartyUpdateNotification();

  static inline ::Oculus::Platform::MessageWithPartyUpdateNotification* New_ctor(::System::IntPtr c_message);

  /// @brief Method .ctor, addr 0x62157ac, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr c_message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MessageWithPartyUpdateNotification();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MessageWithPartyUpdateNotification", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MessageWithPartyUpdateNotification(MessageWithPartyUpdateNotification&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MessageWithPartyUpdateNotification", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MessageWithPartyUpdateNotification(MessageWithPartyUpdateNotification const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18482 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::MessageWithPartyUpdateNotification) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
