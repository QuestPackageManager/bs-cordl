#pragma once
// IWYU pragma private; include "System/Data/DataColumnChangeEventHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
CORDL_MODULE_EXPORT(DataColumnChangeEventHandler)
namespace System::Data {
class DataColumnChangeEventArgs;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Data {
class DataColumnChangeEventHandler;
}
// Write type traits
MARK_REF_T(::System::Data::DataColumnChangeEventHandler*);
DEFINE_IL2CPP_CLASS(::System::Data::DataColumnChangeEventHandler*, "System.Data", "DataColumnChangeEventHandler");
// Dependencies System.MulticastDelegate
namespace System::Data {
// Is value type: false
// CS Name: System.Data.DataColumnChangeEventHandler
class CORDL_TYPE DataColumnChangeEventHandler : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6460d54, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::System::Object* sender, ::System::Data::DataColumnChangeEventArgs* e);

  static inline ::System::Data::DataColumnChangeEventHandler* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6460c0c, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DataColumnChangeEventHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DataColumnChangeEventHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DataColumnChangeEventHandler(DataColumnChangeEventHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DataColumnChangeEventHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DataColumnChangeEventHandler(DataColumnChangeEventHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14010 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Data::DataColumnChangeEventHandler) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
