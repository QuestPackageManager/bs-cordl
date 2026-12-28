#pragma once
// IWYU pragma private; include "Oculus/Platform/MessageWithString.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/zzzz__Message_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(MessageWithString)
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class MessageWithString;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::MessageWithString*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::MessageWithString*, "Oculus.Platform", "MessageWithString");
// Dependencies Oculus.Platform.Message`1<T>
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.MessageWithString
class CORDL_TYPE MessageWithString : public ::Oculus::Platform::Message_1<::StringW> {
public:
  // Declarations
  /// @brief Method GetDataFromMessage, addr 0x621ab50, size 0x58, virtual true, abstract: false, final false
  inline ::StringW GetDataFromMessage(::System::IntPtr c_message);

  /// @brief Method GetString, addr 0x621ab0c, size 0x44, virtual true, abstract: false, final false
  inline ::StringW GetString();

  static inline ::Oculus::Platform::MessageWithString* New_ctor(::System::IntPtr c_message);

  /// @brief Method .ctor, addr 0x6215b44, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr c_message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MessageWithString();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MessageWithString", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MessageWithString(MessageWithString&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MessageWithString", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MessageWithString(MessageWithString const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18492 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::MessageWithString) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
