#pragma once
// IWYU pragma private; include "System/Diagnostics/ProcessModuleCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/zzzz__ReadOnlyCollectionBase_def.hpp"
CORDL_MODULE_EXPORT(ProcessModuleCollection)
// Forward declare root types
namespace System::Diagnostics {
class ProcessModuleCollection;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::ProcessModuleCollection*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::ProcessModuleCollection*, "System.Diagnostics", "ProcessModuleCollection");
// [DefaultMember("Item")]
// Dependencies System.Collections.ReadOnlyCollectionBase
namespace System::Diagnostics {
// Is value type: false
// CS Name: System.Diagnostics.ProcessModuleCollection
class CORDL_TYPE ProcessModuleCollection : public ::System::Collections::ReadOnlyCollectionBase {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ProcessModuleCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ProcessModuleCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ProcessModuleCollection(ProcessModuleCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ProcessModuleCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ProcessModuleCollection(ProcessModuleCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12091 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Diagnostics::ProcessModuleCollection) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics
