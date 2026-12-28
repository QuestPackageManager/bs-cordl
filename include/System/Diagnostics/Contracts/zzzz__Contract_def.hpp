#pragma once
// IWYU pragma private; include "System/Diagnostics/Contracts/Contract.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Contract)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System {
template <typename T> class Predicate_1;
}
// Forward declare root types
namespace System::Diagnostics::Contracts {
class Contract;
}
// Write type traits
MARK_REF_T(::System::Diagnostics::Contracts::Contract*);
DEFINE_IL2CPP_CLASS(::System::Diagnostics::Contracts::Contract*, "System.Diagnostics.Contracts", "Contract");
// Dependencies System.Object
namespace System::Diagnostics::Contracts {
// Is value type: false
// CS Name: System.Diagnostics.Contracts.Contract
class CORDL_TYPE Contract : public ::System::Object {
public:
  // Declarations
  /// [ReliabilityContract((System.Runtime.ConstrainedExecution.Consistency)3, (System.Runtime.ConstrainedExecution.Cer)1)]
  /// @brief Method ForAll, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline bool ForAll(::System::Collections::Generic::IEnumerable_1<T>* collection, ::System::Predicate_1<T>* predicate);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Contract();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Contract", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Contract(Contract&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Contract", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Contract(Contract const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3669 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Diagnostics::Contracts::Contract) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Diagnostics::Contracts
