#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/NameDataContract.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Serialization/zzzz__StringDataContract_def.hpp"
CORDL_MODULE_EXPORT(NameDataContract)
// Forward declare root types
namespace System::Runtime::Serialization {
class NameDataContract;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::NameDataContract*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::NameDataContract*, "System.Runtime.Serialization", "NameDataContract");
// Dependencies System.Runtime.Serialization.StringDataContract
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.NameDataContract
class CORDL_TYPE NameDataContract : public ::System::Runtime::Serialization::StringDataContract {
public:
  // Declarations
  static inline ::System::Runtime::Serialization::NameDataContract* New_ctor();

  /// @brief Method .ctor, addr 0x65a9d84, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NameDataContract();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NameDataContract", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NameDataContract(NameDataContract&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NameDataContract", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NameDataContract(NameDataContract const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16511 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::NameDataContract) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
