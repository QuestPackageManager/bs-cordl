#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Linq/JPropertyKeyedCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/ObjectModel/zzzz__Collection_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(JPropertyKeyedCollection)
namespace Newtonsoft::Json::Linq {
class JToken;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class ICollection_1;
}
namespace System::Collections::Generic {
template <typename T> class IEqualityComparer_1;
}
// Forward declare root types
namespace Newtonsoft::Json::Linq {
class JPropertyKeyedCollection;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Linq::JPropertyKeyedCollection*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Linq::JPropertyKeyedCollection*, "Newtonsoft.Json.Linq", "JPropertyKeyedCollection");
// [NullableContext(1)]
// [Nullable(new[] { 0, 1 })]
// [DefaultMember("Item")]
// Dependencies System.Collections.ObjectModel.Collection`1<T>
namespace Newtonsoft::Json::Linq {
// Is value type: false
// CS Name: Newtonsoft.Json.Linq.JPropertyKeyedCollection
class CORDL_TYPE JPropertyKeyedCollection : public ::System::Collections::ObjectModel::Collection_1<::Newtonsoft::Json::Linq::JToken*> {
public:
  // Declarations
  /// @brief Field Comparer, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_Comparer, put = setStaticF_Comparer)) ::System::Collections::Generic::IEqualityComparer_1<::StringW>* Comparer;

  __declspec(property(get = get_Item)) ::Newtonsoft::Json::Linq::JToken* Item[];

  __declspec(property(get = get_Keys)) ::System::Collections::Generic::ICollection_1<::StringW>* Keys;

  __declspec(property(get = get_Values)) ::System::Collections::Generic::ICollection_1<::Newtonsoft::Json::Linq::JToken*>* Values;

  /// @brief Field _dictionary, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__dictionary,
                      put = __cordl_internal_set__dictionary)) ::System::Collections::Generic::Dictionary_2<::StringW, ::Newtonsoft::Json::Linq::JToken*>* _dictionary;

  /// @brief Method AddKey, addr 0x61b725c, size 0x84, virtual false, abstract: false, final false
  inline void AddKey(::StringW key, ::Newtonsoft::Json::Linq::JToken* item);

  /// @brief Method ChangeItemKey, addr 0x61b73b8, size 0x18c, virtual false, abstract: false, final false
  inline void ChangeItemKey(::Newtonsoft::Json::Linq::JToken* item, ::StringW newKey);

  /// @brief Method ClearItems, addr 0x61b76c4, size 0x80, virtual true, abstract: false, final false
  inline void ClearItems();

  /// @brief Method Compare, addr 0x61b12d8, size 0x3e8, virtual false, abstract: false, final false
  inline bool Compare(::Newtonsoft::Json::Linq::JPropertyKeyedCollection* other);

  /// @brief Method Contains, addr 0x61b30fc, size 0xc4, virtual false, abstract: false, final false
  inline bool Contains(::StringW key);

  /// @brief Method ContainsItem, addr 0x61b7544, size 0x8c, virtual false, abstract: false, final false
  inline bool ContainsItem(::Newtonsoft::Json::Linq::JToken* item);

  /// @brief Method EnsureDictionary, addr 0x61b72e0, size 0xd8, virtual false, abstract: false, final false
  inline void EnsureDictionary();

  /// @brief Method GetKeyForItem, addr 0x61b75d0, size 0x84, virtual false, abstract: false, final false
  inline ::StringW GetKeyForItem(::Newtonsoft::Json::Linq::JToken* item);

  /// @brief Method IndexOfReference, addr 0x61b16e0, size 0xbc, virtual false, abstract: false, final false
  inline int32_t IndexOfReference(::Newtonsoft::Json::Linq::JToken* t);

  /// @brief Method InsertItem, addr 0x61b7744, size 0x7c, virtual true, abstract: false, final false
  inline void InsertItem(int32_t index, ::Newtonsoft::Json::Linq::JToken* item);

  static inline ::Newtonsoft::Json::Linq::JPropertyKeyedCollection* New_ctor();

  /// @brief Method Remove, addr 0x61b77c0, size 0xf4, virtual false, abstract: false, final false
  inline bool Remove(::StringW key);

  /// @brief Method RemoveItem, addr 0x61b78b4, size 0x104, virtual true, abstract: false, final false
  inline void RemoveItem(int32_t index);

  /// @brief Method RemoveKey, addr 0x61b7654, size 0x70, virtual false, abstract: false, final false
  inline void RemoveKey(::StringW key);

  /// @brief Method SetItem, addr 0x61b79b8, size 0x234, virtual true, abstract: false, final false
  inline void SetItem(int32_t index, ::Newtonsoft::Json::Linq::JToken* item);

  /// @brief Method TryGetValue, addr 0x61b1a1c, size 0x7c, virtual false, abstract: false, final false
  inline bool TryGetValue(::StringW key, /* [Nullable(2)] [NotNullWhen(true)] */ ::by_ref<::Newtonsoft::Json::Linq::JToken*> value);

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::Newtonsoft::Json::Linq::JToken*>* const& __cordl_internal_get__dictionary() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::Newtonsoft::Json::Linq::JToken*>*& __cordl_internal_get__dictionary();

  constexpr void __cordl_internal_set__dictionary(::System::Collections::Generic::Dictionary_2<::StringW, ::Newtonsoft::Json::Linq::JToken*>* value);

  /// @brief Method .ctor, addr 0x61b1038, size 0x98, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::Collections::Generic::IEqualityComparer_1<::StringW>* getStaticF_Comparer();

  /// @brief Method get_Item, addr 0x61b7bec, size 0xcc, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Linq::JToken* get_Item(::StringW key);

  /// @brief Method get_Keys, addr 0x61b31d4, size 0x5c, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::ICollection_1<::StringW>* get_Keys();

  /// @brief Method get_Values, addr 0x61b7cb8, size 0x5c, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::ICollection_1<::Newtonsoft::Json::Linq::JToken*>* get_Values();

  static inline void setStaticF_Comparer(::System::Collections::Generic::IEqualityComparer_1<::StringW>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JPropertyKeyedCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JPropertyKeyedCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JPropertyKeyedCollection(JPropertyKeyedCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JPropertyKeyedCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JPropertyKeyedCollection(JPropertyKeyedCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13843 };

  /// [Nullable(new[] { 2, 1, 1 })]
  /// @brief Field _dictionary, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, ::Newtonsoft::Json::Linq::JToken*>* ____dictionary;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Linq::JPropertyKeyedCollection, ____dictionary) == 0x18, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Linq::JPropertyKeyedCollection) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Linq
