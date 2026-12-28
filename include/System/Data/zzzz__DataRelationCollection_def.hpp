#pragma once
// IWYU pragma private; include "System/Data/DataRelationCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Data/zzzz__InternalDataCollectionBase_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DataRelationCollection)
namespace GlobalNamespace {
class DataRelationCollection_DataSetRelationCollection;
}
namespace GlobalNamespace {
class DataRelationCollection_DataTableRelationCollection;
}
namespace System::ComponentModel {
class CollectionChangeEventArgs;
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
// Forward declare root types
namespace System::Data {
class DataRelationCollection;
}
// Write type traits
MARK_REF_T(::System::Data::DataRelationCollection*);
DEFINE_IL2CPP_CLASS(::System::Data::DataRelationCollection*, "System.Data", "DataRelationCollection");
// [DefaultEvent("CollectionChanged")]
// [DefaultMember("Item")]
// [DefaultProperty("Table")]
// Dependencies System.Data.InternalDataCollectionBase
namespace System::Data {
// Is value type: false
// CS Name: System.Data.DataRelationCollection
class CORDL_TYPE DataRelationCollection : public ::System::Data::InternalDataCollectionBase {
public:
  // Declarations
  using DataSetRelationCollection = ::GlobalNamespace::DataRelationCollection_DataSetRelationCollection;

  using DataTableRelationCollection = ::GlobalNamespace::DataRelationCollection_DataTableRelationCollection;

  __declspec(property(get = get_Item)) ::System::Data::DataRelation* Item[];

  __declspec(property(get = get_Item)) ::System::Data::DataRelation* Item[];

  __declspec(property(get = get_ObjectID)) int32_t ObjectID;

  /// @brief Field _defaultNameIndex, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__defaultNameIndex, put = __cordl_internal_set__defaultNameIndex)) int32_t _defaultNameIndex;

  /// @brief Field _inTransition, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__inTransition, put = __cordl_internal_set__inTransition)) ::System::Data::DataRelation* _inTransition;

  /// @brief Field _objectID, offset 0x30, size 0x4
  __declspec(property(get = __cordl_internal_get__objectID, put = __cordl_internal_set__objectID)) int32_t _objectID;

  /// @brief Field _onCollectionChangedDelegate, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__onCollectionChangedDelegate,
                      put = __cordl_internal_set__onCollectionChangedDelegate)) ::System::ComponentModel::CollectionChangeEventHandler* _onCollectionChangedDelegate;

  /// @brief Field _onCollectionChangingDelegate, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__onCollectionChangingDelegate,
                      put = __cordl_internal_set__onCollectionChangingDelegate)) ::System::ComponentModel::CollectionChangeEventHandler* _onCollectionChangingDelegate;

  /// @brief Field s_objectTypeCount, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF_s_objectTypeCount, put = setStaticF_s_objectTypeCount)) int32_t s_objectTypeCount;

  /// @brief Method Add, addr 0x64682d4, size 0x258, virtual false, abstract: false, final false
  inline void Add(::System::Data::DataRelation* relation);

  /// @brief Method AddCore, addr 0x646852c, size 0x290, virtual true, abstract: false, final false
  inline void AddCore(::System::Data::DataRelation* relation);

  /// @brief Method AssignName, addr 0x64689cc, size 0x24, virtual false, abstract: false, final false
  inline ::StringW AssignName();

  /// @brief Method Clear, addr 0x6468ac4, size 0x22c, virtual true, abstract: false, final false
  inline void Clear();

  /// @brief Method Contains, addr 0x6468cf0, size 0x18, virtual true, abstract: false, final false
  inline bool Contains(::StringW name);

  /// @brief Method GetDataSet, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Data::DataSet* GetDataSet();

  /// @brief Method InternalIndexOf, addr 0x6468d08, size 0x17c, virtual false, abstract: false, final false
  inline int32_t InternalIndexOf(::StringW name);

  /// @brief Method MakeName, addr 0x64689f0, size 0xd4, virtual false, abstract: false, final false
  inline ::StringW MakeName(int32_t index);

  static inline ::System::Data::DataRelationCollection* New_ctor();

  /// @brief Method OnCollectionChanged, addr 0x6468e84, size 0xe8, virtual true, abstract: false, final false
  inline void OnCollectionChanged(::System::ComponentModel::CollectionChangeEventArgs* ccevent);

  /// @brief Method OnCollectionChanging, addr 0x6468f6c, size 0xe8, virtual true, abstract: false, final false
  inline void OnCollectionChanging(::System::ComponentModel::CollectionChangeEventArgs* ccevent);

  /// @brief Method RegisterName, addr 0x6469054, size 0x1c0, virtual false, abstract: false, final false
  inline void RegisterName(::StringW name);

  /// @brief Method Remove, addr 0x6469214, size 0x1bc, virtual false, abstract: false, final false
  inline void Remove(::System::Data::DataRelation* relation);

  /// @brief Method RemoveAt, addr 0x64693d0, size 0x70, virtual false, abstract: false, final false
  inline void RemoveAt(int32_t index);

  /// @brief Method RemoveCore, addr 0x6469440, size 0x1d0, virtual true, abstract: false, final false
  inline void RemoveCore(::System::Data::DataRelation* relation);

  /// @brief Method UnregisterName, addr 0x6469610, size 0x134, virtual false, abstract: false, final false
  inline void UnregisterName(::StringW name);

  constexpr int32_t const& __cordl_internal_get__defaultNameIndex() const;

  constexpr int32_t& __cordl_internal_get__defaultNameIndex();

  constexpr ::System::Data::DataRelation* const& __cordl_internal_get__inTransition() const;

  constexpr ::System::Data::DataRelation*& __cordl_internal_get__inTransition();

  constexpr int32_t const& __cordl_internal_get__objectID() const;

  constexpr int32_t& __cordl_internal_get__objectID();

  constexpr ::System::ComponentModel::CollectionChangeEventHandler* const& __cordl_internal_get__onCollectionChangedDelegate() const;

  constexpr ::System::ComponentModel::CollectionChangeEventHandler*& __cordl_internal_get__onCollectionChangedDelegate();

  constexpr ::System::ComponentModel::CollectionChangeEventHandler* const& __cordl_internal_get__onCollectionChangingDelegate() const;

  constexpr ::System::ComponentModel::CollectionChangeEventHandler*& __cordl_internal_get__onCollectionChangingDelegate();

  constexpr void __cordl_internal_set__defaultNameIndex(int32_t value);

  constexpr void __cordl_internal_set__inTransition(::System::Data::DataRelation* value);

  constexpr void __cordl_internal_set__objectID(int32_t value);

  constexpr void __cordl_internal_set__onCollectionChangedDelegate(::System::ComponentModel::CollectionChangeEventHandler* value);

  constexpr void __cordl_internal_set__onCollectionChangingDelegate(::System::ComponentModel::CollectionChangeEventHandler* value);

  /// @brief Method .ctor, addr 0x6469744, size 0x9c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method add_CollectionChanged, addr 0x64687bc, size 0x108, virtual false, abstract: false, final false
  inline void add_CollectionChanged(::System::ComponentModel::CollectionChangeEventHandler* value);

  static inline int32_t getStaticF_s_objectTypeCount();

  /// @brief Method get_Item, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Data::DataRelation* get_Item(int32_t index);

  /// @brief Method get_Item, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline ::System::Data::DataRelation* get_Item(::StringW name);

  /// @brief Method get_ObjectID, addr 0x64682cc, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_ObjectID();

  /// @brief Method remove_CollectionChanged, addr 0x64688c4, size 0x108, virtual false, abstract: false, final false
  inline void remove_CollectionChanged(::System::ComponentModel::CollectionChangeEventHandler* value);

  static inline void setStaticF_s_objectTypeCount(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DataRelationCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DataRelationCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DataRelationCollection(DataRelationCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DataRelationCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DataRelationCollection(DataRelationCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14019 };

  /// @brief Field _inTransition, offset: 0x10, size: 0x8, def value: None
  ::System::Data::DataRelation* ____inTransition;

  /// @brief Field _defaultNameIndex, offset: 0x18, size: 0x4, def value: None
  int32_t ____defaultNameIndex;

  /// @brief Field _onCollectionChangedDelegate, offset: 0x20, size: 0x8, def value: None
  ::System::ComponentModel::CollectionChangeEventHandler* ____onCollectionChangedDelegate;

  /// @brief Field _onCollectionChangingDelegate, offset: 0x28, size: 0x8, def value: None
  ::System::ComponentModel::CollectionChangeEventHandler* ____onCollectionChangingDelegate;

  /// @brief Field _objectID, offset: 0x30, size: 0x4, def value: None
  int32_t ____objectID;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Data::DataRelationCollection, ____inTransition) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Data::DataRelationCollection, ____defaultNameIndex) == 0x18, "Offset mismatch!");

static_assert(offsetof(::System::Data::DataRelationCollection, ____onCollectionChangedDelegate) == 0x20, "Offset mismatch!");

static_assert(offsetof(::System::Data::DataRelationCollection, ____onCollectionChangingDelegate) == 0x28, "Offset mismatch!");

static_assert(offsetof(::System::Data::DataRelationCollection, ____objectID) == 0x30, "Offset mismatch!");

static_assert(sizeof(::System::Data::DataRelationCollection) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
