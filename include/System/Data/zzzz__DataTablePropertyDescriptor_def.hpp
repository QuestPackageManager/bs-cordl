#pragma once
// IWYU pragma private; include "System/Data/DataTablePropertyDescriptor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/ComponentModel/zzzz__PropertyDescriptor_def.hpp"
CORDL_MODULE_EXPORT(DataTablePropertyDescriptor)
namespace System::Data {
class DataTable;
}
namespace System {
class Object;
}
namespace System {
class Type;
}
// Forward declare root types
namespace System::Data {
class DataTablePropertyDescriptor;
}
// Write type traits
MARK_REF_T(::System::Data::DataTablePropertyDescriptor*);
DEFINE_IL2CPP_CLASS(::System::Data::DataTablePropertyDescriptor*, "System.Data", "DataTablePropertyDescriptor");
// Dependencies System.ComponentModel.PropertyDescriptor
namespace System::Data {
// Is value type: false
// CS Name: System.Data.DataTablePropertyDescriptor
class CORDL_TYPE DataTablePropertyDescriptor : public ::System::ComponentModel::PropertyDescriptor {
public:
  // Declarations
  __declspec(property(get = get_ComponentType)) ::System::Type* ComponentType;

  __declspec(property(get = get_IsReadOnly)) bool IsReadOnly;

  __declspec(property(get = get_PropertyType)) ::System::Type* PropertyType;

  __declspec(property(get = get_Table)) ::System::Data::DataTable* Table;

  /// @brief Field <Table>k__BackingField, offset 0x88, size 0x8
  __declspec(property(get = __cordl_internal_get__Table_k__BackingField, put = __cordl_internal_set__Table_k__BackingField)) ::System::Data::DataTable* _Table_k__BackingField;

  /// @brief Method CanResetValue, addr 0x64718f8, size 0x8, virtual true, abstract: false, final false
  inline bool CanResetValue(::System::Object* component);

  /// @brief Method GetValue, addr 0x6471900, size 0x78, virtual true, abstract: false, final false
  inline ::System::Object* GetValue(::System::Object* component);

  /// @brief Method ResetValue, addr 0x64719f4, size 0x4, virtual true, abstract: false, final false
  inline void ResetValue(::System::Object* component);

  /// @brief Method SetValue, addr 0x64719f8, size 0x4, virtual true, abstract: false, final false
  inline void SetValue(::System::Object* component, ::System::Object* value);

  /// @brief Method ShouldSerializeValue, addr 0x64719fc, size 0x8, virtual true, abstract: false, final false
  inline bool ShouldSerializeValue(::System::Object* component);

  constexpr ::System::Data::DataTable* const& __cordl_internal_get__Table_k__BackingField() const;

  constexpr ::System::Data::DataTable*& __cordl_internal_get__Table_k__BackingField();

  constexpr void __cordl_internal_set__Table_k__BackingField(::System::Data::DataTable* value);

  /// @brief Method get_ComponentType, addr 0x6471830, size 0x60, virtual true, abstract: false, final false
  inline ::System::Type* get_ComponentType();

  /// @brief Method get_IsReadOnly, addr 0x6471890, size 0x8, virtual true, abstract: false, final false
  inline bool get_IsReadOnly();

  /// @brief Method get_PropertyType, addr 0x6471898, size 0x60, virtual true, abstract: false, final false
  inline ::System::Type* get_PropertyType();

  /// [CompilerGenerated]
  /// @brief Method get_Table, addr 0x6471828, size 0x8, virtual false, abstract: false, final false
  inline ::System::Data::DataTable* get_Table();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DataTablePropertyDescriptor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DataTablePropertyDescriptor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DataTablePropertyDescriptor(DataTablePropertyDescriptor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DataTablePropertyDescriptor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DataTablePropertyDescriptor(DataTablePropertyDescriptor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14040 };

  /// [CompilerGenerated]
  /// @brief Field <Table>k__BackingField, offset: 0x88, size: 0x8, def value: None
  ::System::Data::DataTable* ____Table_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Data::DataTablePropertyDescriptor, ____Table_k__BackingField) == 0x88, "Offset mismatch!");

static_assert(sizeof(::System::Data::DataTablePropertyDescriptor) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
