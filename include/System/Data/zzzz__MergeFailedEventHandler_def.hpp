#pragma once
// IWYU pragma private; include "System/Data/MergeFailedEventHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
CORDL_MODULE_EXPORT(MergeFailedEventHandler)
namespace System::Data {
class MergeFailedEventArgs;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Data {
class MergeFailedEventHandler;
}
// Write type traits
MARK_REF_T(::System::Data::MergeFailedEventHandler*);
DEFINE_IL2CPP_CLASS(::System::Data::MergeFailedEventHandler*, "System.Data", "MergeFailedEventHandler");
// Dependencies System.MulticastDelegate
namespace System::Data {
// Is value type: false
// CS Name: System.Data.MergeFailedEventHandler
class CORDL_TYPE MergeFailedEventHandler : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x64889c8, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::System::Object* sender, ::System::Data::MergeFailedEventArgs* e);

  static inline ::System::Data::MergeFailedEventHandler* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6488880, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MergeFailedEventHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MergeFailedEventHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MergeFailedEventHandler(MergeFailedEventHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MergeFailedEventHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MergeFailedEventHandler(MergeFailedEventHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14078 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Data::MergeFailedEventHandler) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
