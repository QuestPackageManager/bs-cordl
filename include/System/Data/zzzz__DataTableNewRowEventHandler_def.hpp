#pragma once
// IWYU pragma private; include "System/Data/DataTableNewRowEventHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
CORDL_MODULE_EXPORT(DataTableNewRowEventHandler)
namespace System::Data {
class DataTableNewRowEventArgs;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Data {
class DataTableNewRowEventHandler;
}
// Write type traits
MARK_REF_T(::System::Data::DataTableNewRowEventHandler*);
DEFINE_IL2CPP_CLASS(::System::Data::DataTableNewRowEventHandler*, "System.Data", "DataTableNewRowEventHandler");
// Dependencies System.MulticastDelegate
namespace System::Data {
// Is value type: false
// CS Name: System.Data.DataTableNewRowEventHandler
class CORDL_TYPE DataTableNewRowEventHandler : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6471814, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::System::Object* sender, ::System::Data::DataTableNewRowEventArgs* e);

  static inline ::System::Data::DataTableNewRowEventHandler* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x64716cc, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DataTableNewRowEventHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DataTableNewRowEventHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DataTableNewRowEventHandler(DataTableNewRowEventHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DataTableNewRowEventHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DataTableNewRowEventHandler(DataTableNewRowEventHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14039 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Data::DataTableNewRowEventHandler) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
