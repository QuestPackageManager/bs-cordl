#pragma once
// IWYU pragma private; include "Oculus/Platform/MessageWithShareMediaResult.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/zzzz__Message_1_def.hpp"
CORDL_MODULE_EXPORT(MessageWithShareMediaResult)
namespace Oculus::Platform::Models {
class ShareMediaResult;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class MessageWithShareMediaResult;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::MessageWithShareMediaResult*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::MessageWithShareMediaResult*, "Oculus.Platform", "MessageWithShareMediaResult");
// Dependencies Oculus.Platform.Message`1<T>
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.MessageWithShareMediaResult
class CORDL_TYPE MessageWithShareMediaResult : public ::Oculus::Platform::Message_1<::Oculus::Platform::Models::ShareMediaResult*> {
public:
  // Declarations
  /// @brief Method GetDataFromMessage, addr 0x621aa70, size 0x9c, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::ShareMediaResult* GetDataFromMessage(::System::IntPtr c_message);

  /// @brief Method GetShareMediaResult, addr 0x621aa2c, size 0x44, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::ShareMediaResult* GetShareMediaResult();

  static inline ::Oculus::Platform::MessageWithShareMediaResult* New_ctor(::System::IntPtr c_message);

  /// @brief Method .ctor, addr 0x6215ae8, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr c_message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MessageWithShareMediaResult();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MessageWithShareMediaResult", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MessageWithShareMediaResult(MessageWithShareMediaResult&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MessageWithShareMediaResult", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MessageWithShareMediaResult(MessageWithShareMediaResult const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18491 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::MessageWithShareMediaResult) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
