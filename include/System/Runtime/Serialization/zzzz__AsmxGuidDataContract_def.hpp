#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/AsmxGuidDataContract.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Serialization/zzzz__GuidDataContract_def.hpp"
CORDL_MODULE_EXPORT(AsmxGuidDataContract)
// Forward declare root types
namespace System::Runtime::Serialization {
class AsmxGuidDataContract;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::AsmxGuidDataContract*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::AsmxGuidDataContract*, "System.Runtime.Serialization", "AsmxGuidDataContract");
// Dependencies System.Runtime.Serialization.GuidDataContract
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.AsmxGuidDataContract
class CORDL_TYPE AsmxGuidDataContract : public ::System::Runtime::Serialization::GuidDataContract {
public:
  // Declarations
  static inline ::System::Runtime::Serialization::AsmxGuidDataContract* New_ctor();

  /// @brief Method .ctor, addr 0x65aac78, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AsmxGuidDataContract();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AsmxGuidDataContract", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AsmxGuidDataContract(AsmxGuidDataContract&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AsmxGuidDataContract", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AsmxGuidDataContract(AsmxGuidDataContract const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16524 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::AsmxGuidDataContract) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
