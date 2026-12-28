#pragma once
// IWYU pragma private; include "System/ComponentModel/PropertyChangingEventHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__MulticastDelegate_def.hpp"
CORDL_MODULE_EXPORT(PropertyChangingEventHandler)
namespace System::ComponentModel {
class PropertyChangingEventArgs;
}
namespace System {
struct IntPtr;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::ComponentModel {
class PropertyChangingEventHandler;
}
// Write type traits
MARK_REF_T(::System::ComponentModel::PropertyChangingEventHandler*);
DEFINE_IL2CPP_CLASS(::System::ComponentModel::PropertyChangingEventHandler*, "System.ComponentModel", "PropertyChangingEventHandler");
// Dependencies System.MulticastDelegate
namespace System::ComponentModel {
// Is value type: false
// CS Name: System.ComponentModel.PropertyChangingEventHandler
class CORDL_TYPE PropertyChangingEventHandler : public ::System::MulticastDelegate {
public:
  // Declarations
  /// @brief Method Invoke, addr 0x6816c90, size 0x14, virtual true, abstract: false, final false
  inline void Invoke(::System::Object* sender, ::System::ComponentModel::PropertyChangingEventArgs* e);

  static inline ::System::ComponentModel::PropertyChangingEventHandler* New_ctor(::System::Object* object, ::System::IntPtr method);

  /// @brief Method .ctor, addr 0x6816b48, size 0x148, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* object, ::System::IntPtr method);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PropertyChangingEventHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PropertyChangingEventHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PropertyChangingEventHandler(PropertyChangingEventHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PropertyChangingEventHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PropertyChangingEventHandler(PropertyChangingEventHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12254 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::ComponentModel::PropertyChangingEventHandler) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::ComponentModel
