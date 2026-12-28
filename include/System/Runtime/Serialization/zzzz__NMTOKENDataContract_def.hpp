#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/NMTOKENDataContract.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Serialization/zzzz__StringDataContract_def.hpp"
CORDL_MODULE_EXPORT(NMTOKENDataContract)
// Forward declare root types
namespace System::Runtime::Serialization {
class NMTOKENDataContract;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::NMTOKENDataContract*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::NMTOKENDataContract*, "System.Runtime.Serialization", "NMTOKENDataContract");
// Dependencies System.Runtime.Serialization.StringDataContract
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.NMTOKENDataContract
class CORDL_TYPE NMTOKENDataContract : public ::System::Runtime::Serialization::StringDataContract {
public:
  // Declarations
  static inline ::System::Runtime::Serialization::NMTOKENDataContract* New_ctor();

  /// @brief Method .ctor, addr 0x65aa05c, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NMTOKENDataContract();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NMTOKENDataContract", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NMTOKENDataContract(NMTOKENDataContract&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NMTOKENDataContract", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NMTOKENDataContract(NMTOKENDataContract const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16518 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::NMTOKENDataContract) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
