#pragma once
// IWYU pragma private; include "Oculus/Platform/MessageWithPurchaseList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/zzzz__Message_1_def.hpp"
CORDL_MODULE_EXPORT(MessageWithPurchaseList)
namespace Oculus::Platform::Models {
class PurchaseList;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class MessageWithPurchaseList;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::MessageWithPurchaseList*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::MessageWithPurchaseList*, "Oculus.Platform", "MessageWithPurchaseList");
// Dependencies Oculus.Platform.Message`1<T>
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.MessageWithPurchaseList
class CORDL_TYPE MessageWithPurchaseList : public ::Oculus::Platform::Message_1<::Oculus::Platform::Models::PurchaseList*> {
public:
  // Declarations
  /// @brief Method GetDataFromMessage, addr 0x621a610, size 0x9c, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::PurchaseList* GetDataFromMessage(::System::IntPtr c_message);

  /// @brief Method GetPurchaseList, addr 0x621a5cc, size 0x44, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::PurchaseList* GetPurchaseList();

  static inline ::Oculus::Platform::MessageWithPurchaseList* New_ctor(::System::IntPtr c_message);

  /// @brief Method .ctor, addr 0x621591c, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr c_message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MessageWithPurchaseList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MessageWithPurchaseList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MessageWithPurchaseList(MessageWithPurchaseList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MessageWithPurchaseList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MessageWithPurchaseList(MessageWithPurchaseList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18486 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::MessageWithPurchaseList) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
