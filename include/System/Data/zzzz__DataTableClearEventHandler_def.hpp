#pragma once
// IWYU pragma private; include "System/Data/DataTableClearEventHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
CORDL_MODULE_EXPORT(DataTableClearEventHandler)
namespace System::Data {
class DataTableClearEventArgs;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Data {
class DataTableClearEventHandler;
}
// Write type traits
MARK_REF_T(::System::Data::DataTableClearEventHandler*);
DEFINE_IL2CPP_CLASS(::System::Data::DataTableClearEventHandler*, "System.Data", "DataTableClearEventHandler");
// Dependencies System.MulticastDelegate
namespace System::Data {
// Is value type: false
// CS Name: System.Data.DataTableClearEventHandler
class CORDL_TYPE DataTableClearEventHandler : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x646f3bc, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::System::Object* sender, ::System::Data::DataTableClearEventArgs* e);

  static inline ::System::Data::DataTableClearEventHandler* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x646f274, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DataTableClearEventHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DataTableClearEventHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DataTableClearEventHandler(DataTableClearEventHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DataTableClearEventHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DataTableClearEventHandler(DataTableClearEventHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14036 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Data::DataTableClearEventHandler) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
