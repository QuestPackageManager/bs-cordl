#pragma once
// IWYU pragma private; include "System/IOSelector.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(IOSelector)
namespace System {
class IOSelectorJob;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace System {
class IOSelector;
}
// Write type traits
MARK_REF_T(::System::IOSelector*);
DEFINE_IL2CPP_CLASS(::System::IOSelector*, "System", "IOSelector");
// Dependencies System.Object
namespace System {
// Is value type: false
// CS Name: System.IOSelector
class CORDL_TYPE IOSelector : public ::System::Object {
public:
  // Declarations
  /// @brief Method Add, addr 0x67c6fbc, size 0x4, virtual false, abstract: false, final false
  static inline void Add(::System::IntPtr handle, ::System::IOSelectorJob* job);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IOSelector();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IOSelector", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IOSelector(IOSelector&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IOSelector", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IOSelector(IOSelector const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12027 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::IOSelector) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System
