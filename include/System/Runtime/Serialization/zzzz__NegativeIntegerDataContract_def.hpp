#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/NegativeIntegerDataContract.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Serialization/zzzz__LongDataContract_def.hpp"
CORDL_MODULE_EXPORT(NegativeIntegerDataContract)
// Forward declare root types
namespace System::Runtime::Serialization {
class NegativeIntegerDataContract;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::NegativeIntegerDataContract*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::NegativeIntegerDataContract*, "System.Runtime.Serialization", "NegativeIntegerDataContract");
// Dependencies System.Runtime.Serialization.LongDataContract
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.NegativeIntegerDataContract
class CORDL_TYPE NegativeIntegerDataContract : public ::System::Runtime::Serialization::LongDataContract {
public:
  // Declarations
  static inline ::System::Runtime::Serialization::NegativeIntegerDataContract* New_ctor();

  /// @brief Method .ctor, addr 0x65a8a60, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NegativeIntegerDataContract();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NegativeIntegerDataContract", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NegativeIntegerDataContract(NegativeIntegerDataContract&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NegativeIntegerDataContract", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NegativeIntegerDataContract(NegativeIntegerDataContract const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16491 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::NegativeIntegerDataContract) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
