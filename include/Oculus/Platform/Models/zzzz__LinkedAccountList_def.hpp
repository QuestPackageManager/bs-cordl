#pragma once
// IWYU pragma private; include "Oculus/Platform/Models/LinkedAccountList.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Oculus/Platform/Models/zzzz__DeserializableList_1_def.hpp"
CORDL_MODULE_EXPORT(LinkedAccountList)
namespace Oculus::Platform::Models {
class LinkedAccount;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform::Models {
class LinkedAccountList;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::Models::LinkedAccountList*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::Models::LinkedAccountList*, "Oculus.Platform.Models", "LinkedAccountList");
// Dependencies Oculus.Platform.Models.DeserializableList`1<T>
namespace Oculus::Platform::Models {
// Is value type: false
// CS Name: Oculus.Platform.Models.LinkedAccountList
class CORDL_TYPE LinkedAccountList : public ::Oculus::Platform::Models::DeserializableList_1<::Oculus::Platform::Models::LinkedAccount*> {
public:
  // Declarations
  static inline ::Oculus::Platform::Models::LinkedAccountList* New_ctor(::System::IntPtr a);

  /// @brief Method .ctor, addr 0x622e3f4, size 0x1dc, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr a);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LinkedAccountList();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LinkedAccountList", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LinkedAccountList(LinkedAccountList&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LinkedAccountList", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LinkedAccountList(LinkedAccountList const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18634 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::Models::LinkedAccountList) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform::Models
