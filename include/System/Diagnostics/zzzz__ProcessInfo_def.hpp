#pragma once
// IWYU pragma private; include "System/Diagnostics/ProcessInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ProcessInfo)
// Forward declare root types
namespace System::Diagnostics {
class ProcessInfo;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::ProcessInfo*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::ProcessInfo*, "System.Diagnostics", "ProcessInfo");
// Dependencies System.Object
namespace System::Diagnostics {
// Is value type: false
// CS Name: System.Diagnostics.ProcessInfo
class CORDL_TYPE ProcessInfo : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProcessInfo();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProcessInfo", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProcessInfo(ProcessInfo&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProcessInfo", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProcessInfo(ProcessInfo const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12089 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Diagnostics::ProcessInfo) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics
