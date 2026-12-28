#pragma once
// IWYU pragma private; include "System/Runtime/ExceptionServices/FirstChanceExceptionEventArgs.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__EventArgs_def.hpp"
CORDL_MODULE_EXPORT(FirstChanceExceptionEventArgs)
// Forward declare root types
namespace System::Runtime::ExceptionServices {
class FirstChanceExceptionEventArgs;
}
// Write type traits
MARK_REF_T(::System::Runtime::ExceptionServices::FirstChanceExceptionEventArgs*);
DEFINE_IL2CPP_CLASS(::System::Runtime::ExceptionServices::FirstChanceExceptionEventArgs*, "System.Runtime.ExceptionServices", "FirstChanceExceptionEventArgs");
// Dependencies System.EventArgs
namespace System::Runtime::ExceptionServices {
// Is value type: false
// CS Name: System.Runtime.ExceptionServices.FirstChanceExceptionEventArgs
class CORDL_TYPE FirstChanceExceptionEventArgs : public ::System::EventArgs {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FirstChanceExceptionEventArgs();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FirstChanceExceptionEventArgs", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FirstChanceExceptionEventArgs(FirstChanceExceptionEventArgs&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FirstChanceExceptionEventArgs", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FirstChanceExceptionEventArgs(FirstChanceExceptionEventArgs const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3360 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::ExceptionServices::FirstChanceExceptionEventArgs) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::ExceptionServices
