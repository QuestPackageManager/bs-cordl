#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/NonPositiveIntegerDataContract.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Serialization/zzzz__LongDataContract_def.hpp"
CORDL_MODULE_EXPORT(NonPositiveIntegerDataContract)
// Forward declare root types
namespace System::Runtime::Serialization {
class NonPositiveIntegerDataContract;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::NonPositiveIntegerDataContract*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::NonPositiveIntegerDataContract*, "System.Runtime.Serialization", "NonPositiveIntegerDataContract");
// Dependencies System.Runtime.Serialization.LongDataContract
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.NonPositiveIntegerDataContract
class CORDL_TYPE NonPositiveIntegerDataContract : public ::System::Runtime::Serialization::LongDataContract {
public:
  // Declarations
  static inline ::System::Runtime::Serialization::NonPositiveIntegerDataContract* New_ctor();

  /// @brief Method .ctor, addr 0x65a8ac8, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NonPositiveIntegerDataContract();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NonPositiveIntegerDataContract", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NonPositiveIntegerDataContract(NonPositiveIntegerDataContract&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NonPositiveIntegerDataContract", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NonPositiveIntegerDataContract(NonPositiveIntegerDataContract const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16492 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::NonPositiveIntegerDataContract) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
