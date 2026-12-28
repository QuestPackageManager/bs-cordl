#pragma once
// IWYU pragma private; include "System/Data/ForeignKeyConstraintEnumerator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Data/zzzz__ConstraintEnumerator_def.hpp"
CORDL_MODULE_EXPORT(ForeignKeyConstraintEnumerator)
namespace System::Data {
class Constraint;
}
namespace System::Data {
class DataSet;
}
namespace System::Data {
class ForeignKeyConstraint;
}
// Forward declare root types
namespace System::Data {
class ForeignKeyConstraintEnumerator;
}
// Write type traits
MARK_REF_T(::System::Data::ForeignKeyConstraintEnumerator*);
DEFINE_IL2CPP_CLASS(::System::Data::ForeignKeyConstraintEnumerator*, "System.Data", "ForeignKeyConstraintEnumerator");
// Dependencies System.Data.ConstraintEnumerator
namespace System::Data {
// Is value type: false
// CS Name: System.Data.ForeignKeyConstraintEnumerator
class CORDL_TYPE ForeignKeyConstraintEnumerator : public ::System::Data::ConstraintEnumerator {
public:
  // Declarations
  /// @brief Method GetForeignKeyConstraint, addr 0x646090c, size 0x7c, virtual false, abstract: false, final false
  inline ::System::Data::ForeignKeyConstraint* GetForeignKeyConstraint();

  /// @brief Method IsValidCandidate, addr 0x6460890, size 0x7c, virtual true, abstract: false, final false
  inline bool IsValidCandidate(::System::Data::Constraint* constraint);

  static inline ::System::Data::ForeignKeyConstraintEnumerator* New_ctor(::System::Data::DataSet* dataSet);

  /// @brief Method .ctor, addr 0x646088c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor(::System::Data::DataSet* dataSet);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ForeignKeyConstraintEnumerator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ForeignKeyConstraintEnumerator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ForeignKeyConstraintEnumerator(ForeignKeyConstraintEnumerator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ForeignKeyConstraintEnumerator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ForeignKeyConstraintEnumerator(ForeignKeyConstraintEnumerator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14006 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Data::ForeignKeyConstraintEnumerator) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
