#pragma once
// IWYU pragma private; include "System/Collections/Specialized/NameValueCollection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Collections/Specialized/zzzz__NameObjectCollectionBase_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(NameValueCollection)
namespace System::Collections {
class ArrayList;
}
namespace System::Collections {
class IEqualityComparer;
}
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
namespace System {
class DBNull;
}
// Forward declare root types
namespace System::Collections::Specialized {
class NameValueCollection;
}
// Write type traits
MARK_REF_T(::System::Collections::Specialized::NameValueCollection*);
DEFINE_IL2CPP_CLASS(::System::Collections::Specialized::NameValueCollection*, "System.Collections.Specialized", "NameValueCollection");
// [DefaultMember("Item")]
// Dependencies System.Collections.Specialized.NameObjectCollectionBase
namespace System::Collections::Specialized {
// Is value type: false
// CS Name: System.Collections.Specialized.NameValueCollection
class CORDL_TYPE NameValueCollection : public ::System::Collections::Specialized::NameObjectCollectionBase {
public:
  // Declarations
  __declspec(property(get = get_Item, put = set_Item)) ::StringW Item[];

  /// @brief Field _all, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__all, put = __cordl_internal_set__all)) ::ArrayW<::StringW> _all;

  /// @brief Field _allKeys, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get__allKeys, put = __cordl_internal_set__allKeys)) ::ArrayW<::StringW> _allKeys;

  /// @brief Method Add, addr 0x683aef4, size 0x170, virtual true, abstract: false, final false
  inline void Add(::StringW name, ::StringW value);

  /// @brief Method Get, addr 0x683b6ac, size 0x90, virtual true, abstract: false, final false
  inline ::StringW Get(int32_t index);

  /// @brief Method Get, addr 0x683b1c0, size 0x98, virtual true, abstract: false, final false
  inline ::StringW Get(::StringW name);

  /// @brief Method GetAsOneString, addr 0x683aca8, size 0x1a8, virtual false, abstract: false, final false
  static inline ::StringW GetAsOneString(::System::Collections::ArrayList* list);

  /// @brief Method GetAsStringArray, addr 0x683ae50, size 0xa4, virtual false, abstract: false, final false
  static inline ::ArrayW<::StringW> GetAsStringArray(::System::Collections::ArrayList* list);

  /// @brief Method GetKey, addr 0x683b874, size 0x4, virtual true, abstract: false, final false
  inline ::StringW GetKey(int32_t index);

  /// @brief Method GetValues, addr 0x683b7e4, size 0x90, virtual true, abstract: false, final false
  inline ::ArrayW<::StringW> GetValues(int32_t index);

  /// @brief Method GetValues, addr 0x683b258, size 0x98, virtual true, abstract: false, final false
  inline ::ArrayW<::StringW> GetValues(::StringW name);

  /// @brief Method InvalidateCachedArrays, addr 0x683aca0, size 0x8, virtual false, abstract: false, final false
  inline void InvalidateCachedArrays();

  static inline ::System::Collections::Specialized::NameValueCollection* New_ctor();

  static inline ::System::Collections::Specialized::NameValueCollection* New_ctor(int32_t capacity);

  static inline ::System::Collections::Specialized::NameValueCollection* New_ctor(int32_t capacity, ::System::Collections::IEqualityComparer* equalityComparer);

  static inline ::System::Collections::Specialized::NameValueCollection* New_ctor(::System::DBNull* dummy);

  static inline ::System::Collections::Specialized::NameValueCollection* New_ctor(::System::Runtime::Serialization::SerializationInfo* info,
                                                                                  ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method Remove, addr 0x683b47c, size 0x8, virtual true, abstract: false, final false
  inline void Remove(::StringW name);

  /// @brief Method Set, addr 0x683b2f0, size 0xec, virtual true, abstract: false, final false
  inline void Set(::StringW name, ::StringW value);

  constexpr ::ArrayW<::StringW> const& __cordl_internal_get__all() const;

  constexpr ::ArrayW<::StringW>& __cordl_internal_get__all();

  constexpr ::ArrayW<::StringW> const& __cordl_internal_get__allKeys() const;

  constexpr ::ArrayW<::StringW>& __cordl_internal_get__allKeys();

  constexpr void __cordl_internal_set__all(::ArrayW<::StringW> value);

  constexpr void __cordl_internal_set__allKeys(::ArrayW<::StringW> value);

  /// @brief Method .ctor, addr 0x683a9bc, size 0x58, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x683aa78, size 0x68, virtual false, abstract: false, final false
  inline void _ctor(int32_t capacity);

  /// @brief Method .ctor, addr 0x683ab90, size 0x78, virtual false, abstract: false, final false
  inline void _ctor(int32_t capacity, ::System::Collections::IEqualityComparer* equalityComparer);

  /// @brief Method .ctor, addr 0x683b920, size 0x58, virtual false, abstract: false, final false
  inline void _ctor(::System::DBNull* dummy);

  /// @brief Method .ctor, addr 0x683ac34, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method get_Item, addr 0x683b68c, size 0x10, virtual false, abstract: false, final false
  inline ::StringW get_Item(::StringW name);

  /// @brief Method set_Item, addr 0x683b69c, size 0x10, virtual false, abstract: false, final false
  inline void set_Item(::StringW name, ::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NameValueCollection();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NameValueCollection", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NameValueCollection(NameValueCollection&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NameValueCollection", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NameValueCollection(NameValueCollection const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12308 };

  /// @brief Field _all, offset: 0x50, size: 0x8, def value: None
  ::ArrayW<::StringW> ____all;

  /// @brief Field _allKeys, offset: 0x58, size: 0x8, def value: None
  ::ArrayW<::StringW> ____allKeys;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Collections::Specialized::NameValueCollection, ____all) == 0x50, "Offset mismatch!");

static_assert(offsetof(::System::Collections::Specialized::NameValueCollection, ____allKeys) == 0x58, "Offset mismatch!");

static_assert(sizeof(::System::Collections::Specialized::NameValueCollection) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Collections::Specialized
