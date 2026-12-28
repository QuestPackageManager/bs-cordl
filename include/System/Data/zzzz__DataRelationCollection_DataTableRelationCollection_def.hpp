#pragma once
// IWYU pragma private; include "System/Data/DataRelationCollection_DataTableRelationCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Data/zzzz__DataRelationCollection_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DataRelationCollection_DataTableRelationCollection)
namespace System::Collections {
class ArrayList;
}
namespace System::ComponentModel {
class CollectionChangeEventHandler;
}
namespace System::Data {
class DataRelation;
}
namespace System::Data {
class DataSet;
}
namespace System::Data {
class DataTable;
}
// Forward declare root types
namespace GlobalNamespace {
class DataRelationCollection_DataTableRelationCollection;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::DataRelationCollection_DataTableRelationCollection*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DataRelationCollection_DataTableRelationCollection*, "System.Data", "DataRelationCollection/DataTableRelationCollection");
// [DefaultMember("Item")]
// Dependencies System.Data.DataRelationCollection
namespace GlobalNamespace {
// Is value type: false
// CS Name: System.Data.DataRelationCollection/DataTableRelationCollection
class CORDL_TYPE DataRelationCollection_DataTableRelationCollection : public ::System::Data::DataRelationCollection {
public:
  // Declarations
  __declspec(property(get = get_Item)) ::System::Data::DataRelation* Item[];

  __declspec(property(get = get_Item)) ::System::Data::DataRelation* Item[];

  __declspec(property(get = get_List)) ::System::Collections::ArrayList* List;

  /// @brief Field RelationPropertyChanged, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_RelationPropertyChanged,
                      put = __cordl_internal_set_RelationPropertyChanged)) ::System::ComponentModel::CollectionChangeEventHandler* RelationPropertyChanged;

  /// @brief Field _fParentCollection, offset 0x48, size 0x1
  __declspec(property(get = __cordl_internal_get__fParentCollection, put = __cordl_internal_set__fParentCollection)) bool _fParentCollection;

  /// @brief Field _relations, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__relations, put = __cordl_internal_set__relations)) ::System::Collections::ArrayList* _relations;

  /// @brief Field _table, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__table, put = __cordl_internal_set__table)) ::System::Data::DataTable* _table;

  /// @brief Method AddCache, addr 0x6469c48, size 0x40, virtual false, abstract: false, final false
  inline void AddCache(::System::Data::DataRelation* relation);

  /// @brief Method AddCore, addr 0x6469c88, size 0xc8, virtual true, abstract: false, final false
  inline void AddCore(::System::Data::DataRelation* relation);

  /// @brief Method EnsureDataSet, addr 0x6469890, size 0x44, virtual false, abstract: false, final false
  inline void EnsureDataSet();

  /// @brief Method GetDataSet, addr 0x64698d4, size 0x24, virtual true, abstract: false, final false
  inline ::System::Data::DataSet* GetDataSet();

  static inline ::GlobalNamespace::DataRelationCollection_DataTableRelationCollection* New_ctor(::System::Data::DataTable* table, bool fParentCollection);

  /// @brief Method RemoveCache, addr 0x6469d50, size 0xc8, virtual false, abstract: false, final false
  inline void RemoveCache(::System::Data::DataRelation* relation);

  /// @brief Method RemoveCore, addr 0x6469e18, size 0xc8, virtual true, abstract: false, final false
  inline void RemoveCore(::System::Data::DataRelation* relation);

  constexpr ::System::ComponentModel::CollectionChangeEventHandler* const& __cordl_internal_get_RelationPropertyChanged() const;

  constexpr ::System::ComponentModel::CollectionChangeEventHandler*& __cordl_internal_get_RelationPropertyChanged();

  constexpr bool const& __cordl_internal_get__fParentCollection() const;

  constexpr bool& __cordl_internal_get__fParentCollection();

  constexpr ::System::Collections::ArrayList* const& __cordl_internal_get__relations() const;

  constexpr ::System::Collections::ArrayList*& __cordl_internal_get__relations();

  constexpr ::System::Data::DataTable* const& __cordl_internal_get__table() const;

  constexpr ::System::Data::DataTable*& __cordl_internal_get__table();

  constexpr void __cordl_internal_set_RelationPropertyChanged(::System::ComponentModel::CollectionChangeEventHandler* value);

  constexpr void __cordl_internal_set__fParentCollection(bool value);

  constexpr void __cordl_internal_set__relations(::System::Collections::ArrayList* value);

  constexpr void __cordl_internal_set__table(::System::Data::DataTable* value);

  /// @brief Method .ctor, addr 0x64697e0, size 0xa8, virtual false, abstract: false, final false
  inline void _ctor(::System::Data::DataTable* table, bool fParentCollection);

  /// [CompilerGenerated]
  /// @brief Method add_RelationPropertyChanged, addr 0x6469af0, size 0xac, virtual false, abstract: false, final false
  inline void add_RelationPropertyChanged(::System::ComponentModel::CollectionChangeEventHandler* value);

  /// @brief Method get_Item, addr 0x64698f8, size 0x100, virtual true, abstract: false, final false
  inline ::System::Data::DataRelation* get_Item(int32_t index);

  /// @brief Method get_Item, addr 0x64699f8, size 0xf8, virtual true, abstract: false, final false
  inline ::System::Data::DataRelation* get_Item(::StringW name);

  /// @brief Method get_List, addr 0x6469888, size 0x8, virtual true, abstract: false, final false
  inline ::System::Collections::ArrayList* get_List();

  /// [CompilerGenerated]
  /// @brief Method remove_RelationPropertyChanged, addr 0x6469b9c, size 0xac, virtual false, abstract: false, final false
  inline void remove_RelationPropertyChanged(::System::ComponentModel::CollectionChangeEventHandler* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DataRelationCollection_DataTableRelationCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DataRelationCollection_DataTableRelationCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DataRelationCollection_DataTableRelationCollection(DataRelationCollection_DataTableRelationCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DataRelationCollection_DataTableRelationCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DataRelationCollection_DataTableRelationCollection(DataRelationCollection_DataTableRelationCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14017 };

  /// @brief Field _table, offset: 0x38, size: 0x8, def value: None
  ::System::Data::DataTable* ____table;

  /// @brief Field _relations, offset: 0x40, size: 0x8, def value: None
  ::System::Collections::ArrayList* ____relations;

  /// @brief Field _fParentCollection, offset: 0x48, size: 0x1, def value: None
  bool ____fParentCollection;

  /// [CompilerGenerated]
  /// @brief Field RelationPropertyChanged, offset: 0x50, size: 0x8, def value: None
  ::System::ComponentModel::CollectionChangeEventHandler* ___RelationPropertyChanged;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::DataRelationCollection_DataTableRelationCollection, ____table) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DataRelationCollection_DataTableRelationCollection, ____relations) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DataRelationCollection_DataTableRelationCollection, ____fParentCollection) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DataRelationCollection_DataTableRelationCollection, ___RelationPropertyChanged) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::DataRelationCollection_DataTableRelationCollection) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
