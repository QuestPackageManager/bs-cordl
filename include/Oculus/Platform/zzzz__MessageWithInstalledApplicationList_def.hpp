#pragma once
// IWYU pragma private; include "Oculus/Platform/MessageWithInstalledApplicationList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/zzzz__Message_1_def.hpp"
CORDL_MODULE_EXPORT(MessageWithInstalledApplicationList)
namespace Oculus::Platform::Models {
class InstalledApplicationList;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class MessageWithInstalledApplicationList;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::MessageWithInstalledApplicationList*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::MessageWithInstalledApplicationList*, "Oculus.Platform", "MessageWithInstalledApplicationList");
// Dependencies Oculus.Platform.Message`1<T>
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.MessageWithInstalledApplicationList
class CORDL_TYPE MessageWithInstalledApplicationList : public ::Oculus::Platform::Message_1<::Oculus::Platform::Models::InstalledApplicationList*> {
public:
  // Declarations
  /// @brief Method GetDataFromMessage, addr 0x6218a54, size 0x9c, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::InstalledApplicationList* GetDataFromMessage(::System::IntPtr c_message);

  /// @brief Method GetInstalledApplicationList, addr 0x6218a10, size 0x44, virtual true, abstract: false, final false
  inline ::Oculus::Platform::Models::InstalledApplicationList* GetInstalledApplicationList();

  static inline ::Oculus::Platform::MessageWithInstalledApplicationList* New_ctor(::System::IntPtr c_message);

  /// @brief Method .ctor, addr 0x62189b4, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr c_message);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MessageWithInstalledApplicationList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MessageWithInstalledApplicationList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MessageWithInstalledApplicationList(MessageWithInstalledApplicationList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MessageWithInstalledApplicationList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MessageWithInstalledApplicationList(MessageWithInstalledApplicationList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18458 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::MessageWithInstalledApplicationList) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
