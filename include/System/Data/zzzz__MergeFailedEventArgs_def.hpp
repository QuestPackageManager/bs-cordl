#pragma once
// IWYU pragma private; include "System/Data/MergeFailedEventArgs.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__EventArgs_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(MergeFailedEventArgs)
namespace System::Data {
class DataTable;
}
// Forward declare root types
namespace System::Data {
class MergeFailedEventArgs;
}
// Write type traits
MARK_REF_T(::System::Data::MergeFailedEventArgs*);
DEFINE_IL2CPP_CLASS(::System::Data::MergeFailedEventArgs*, "System.Data", "MergeFailedEventArgs");
// Dependencies System.EventArgs
namespace System::Data {
// Is value type: false
// CS Name: System.Data.MergeFailedEventArgs
class CORDL_TYPE MergeFailedEventArgs : public ::System::EventArgs {
public:
  // Declarations
  __declspec(property(get = get_Conflict)) ::StringW Conflict;

  /// @brief Field <Conflict>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__Conflict_k__BackingField, put = __cordl_internal_set__Conflict_k__BackingField)) ::StringW _Conflict_k__BackingField;

  /// @brief Field <Table>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__Table_k__BackingField, put = __cordl_internal_set__Table_k__BackingField)) ::System::Data::DataTable* _Table_k__BackingField;

  static inline ::System::Data::MergeFailedEventArgs* New_ctor(::System::Data::DataTable* table, ::StringW conflict);

  constexpr ::StringW const& __cordl_internal_get__Conflict_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__Conflict_k__BackingField();

  constexpr ::System::Data::DataTable* const& __cordl_internal_get__Table_k__BackingField() const;

  constexpr ::System::Data::DataTable*& __cordl_internal_get__Table_k__BackingField();

  constexpr void __cordl_internal_set__Conflict_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__Table_k__BackingField(::System::Data::DataTable* value);

  /// @brief Method .ctor, addr 0x6488810, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(::System::Data::DataTable* table, ::StringW conflict);

  /// [CompilerGenerated]
  /// @brief Method get_Conflict, addr 0x6488878, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Conflict();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MergeFailedEventArgs();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MergeFailedEventArgs", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MergeFailedEventArgs(MergeFailedEventArgs&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MergeFailedEventArgs", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MergeFailedEventArgs(MergeFailedEventArgs const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14077 };

  /// [CompilerGenerated]
  /// @brief Field <Table>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::System::Data::DataTable* ____Table_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Conflict>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____Conflict_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Data::MergeFailedEventArgs, ____Table_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Data::MergeFailedEventArgs, ____Conflict_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Data::MergeFailedEventArgs) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
