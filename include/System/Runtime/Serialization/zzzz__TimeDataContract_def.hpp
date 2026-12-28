#pragma once
// IWYU pragma private; include "System/Runtime/Serialization/TimeDataContract.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Runtime/Serialization/zzzz__StringDataContract_def.hpp"
CORDL_MODULE_EXPORT(TimeDataContract)
// Forward declare root types
namespace System::Runtime::Serialization {
class TimeDataContract;
}
// Write type traits
MARK_REF_T(::System::Runtime::Serialization::TimeDataContract*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Serialization::TimeDataContract*, "System.Runtime.Serialization", "TimeDataContract");
// Dependencies System.Runtime.Serialization.StringDataContract
namespace System::Runtime::Serialization {
// Is value type: false
// CS Name: System.Runtime.Serialization.TimeDataContract
class CORDL_TYPE TimeDataContract : public ::System::Runtime::Serialization::StringDataContract {
public:
  // Declarations
  static inline ::System::Runtime::Serialization::TimeDataContract* New_ctor();

  /// @brief Method .ctor, addr 0x65a990c, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TimeDataContract();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TimeDataContract", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TimeDataContract(TimeDataContract&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TimeDataContract", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TimeDataContract(TimeDataContract const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 16500 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Serialization::TimeDataContract) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Serialization
