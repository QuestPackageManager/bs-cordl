#pragma once
// IWYU pragma private; include "Oculus/Platform/MessageWithBlockedUserList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/zzzz__Message_1_def.hpp"
CORDL_MODULE_EXPORT(MessageWithBlockedUserList)
namespace Oculus::Platform::Models {
class BlockedUserList;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class MessageWithBlockedUserList;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::MessageWithBlockedUserList*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::MessageWithBlockedUserList*, "Oculus.Platform", "MessageWithBlockedUserList");
// Dependencies Oculus.Platform.Message`1<T>
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.MessageWithBlockedUserList
class CORDL_TYPE MessageWithBlockedUserList : public ::Oculus::Platform::Message_1<::Oculus::Platform::Models::BlockedUserList*> {
public:
  // Declarations
  /// @brief Method GetBlockedUserList, addr 0x62180f4, size 0x44, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::BlockedUserList* GetBlockedUserList();

  /// @brief Method GetDataFromMessage, addr 0x6218138, size 0x9c, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::BlockedUserList* GetDataFromMessage(::System::IntPtr c_message);

  static inline ::Oculus::Platform::MessageWithBlockedUserList* New_ctor(::System::IntPtr c_message);

  /// @brief Method .ctor, addr 0x6214eb0, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr c_message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MessageWithBlockedUserList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MessageWithBlockedUserList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MessageWithBlockedUserList(MessageWithBlockedUserList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MessageWithBlockedUserList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MessageWithBlockedUserList(MessageWithBlockedUserList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18448 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::MessageWithBlockedUserList) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
