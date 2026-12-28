#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/NCNameDataContract.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Serialization/zzzz__StringDataContract_def.hpp"
CORDL_MODULE_EXPORT(NCNameDataContract)
// Forward declare root types
namespace System::Runtime::Serialization {
class NCNameDataContract;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::NCNameDataContract*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::NCNameDataContract*, "System.Runtime.Serialization", "NCNameDataContract");
// Dependencies System.Runtime.Serialization.StringDataContract
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.NCNameDataContract
class CORDL_TYPE NCNameDataContract : public ::System::Runtime::Serialization::StringDataContract {
public:
  // Declarations
  static inline ::System::Runtime::Serialization::NCNameDataContract* New_ctor();

  /// @brief Method .ctor, addr 0x65a9dec, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NCNameDataContract();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NCNameDataContract", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NCNameDataContract(NCNameDataContract&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NCNameDataContract", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NCNameDataContract(NCNameDataContract const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16512 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::NCNameDataContract) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
