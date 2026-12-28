#pragma once
// IWYU pragma private; include "System/Data/InternalDataCollectionBase.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(InternalDataCollectionBase)
namespace System::Collections {
class ArrayList;
}
namespace System::Collections {
class ICollection;
}
namespace System::Collections {
class IEnumerable;
}
namespace System::Collections {
class IEnumerator;
}
namespace System::ComponentModel {
class CollectionChangeEventArgs;
}
namespace System::Globalization {
class CultureInfo;
}
namespace System {
class Array;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Data {
class InternalDataCollectionBase;
}
// Write type traits
MARK_REF_T(::System::Data::InternalDataCollectionBase*);
DEFINE_IL2CPP_CLASS(::System::Data::InternalDataCollectionBase*, "System.Data", "InternalDataCollectionBase");
// Dependencies System.Object
namespace System::Data {
// Is value type: false
// CS Name: System.Data.InternalDataCollectionBase
class CORDL_TYPE InternalDataCollectionBase : public ::System::Object {
public:
  // Declarations
  /// @brief [Browsable(false)]
  __declspec(property(get = get_Count)) int32_t Count;

  /// @brief [Browsable(false)]
  __declspec(property(get = get_IsSynchronized)) bool IsSynchronized;

  __declspec(property(get = get_List)) ::System::Collections::ArrayList* List;

  /// @brief [Browsable(false)]
  __declspec(property(get = get_SyncRoot)) ::System::Object* SyncRoot;

  /// @brief Field s_refreshEventArgs, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_refreshEventArgs, put = setStaticF_s_refreshEventArgs)) ::System::ComponentModel::CollectionChangeEventArgs* s_refreshEventArgs;

  /// @brief Convert operator to "::System::Collections::ICollection"
  constexpr operator ::System::Collections::ICollection*() noexcept;

  /// @brief Convert operator to "::System::Collections::IEnumerable"
  constexpr operator ::System::Collections::IEnumerable*() noexcept;

  /// @brief Method CopyTo, addr 0x645c0e0, size 0x48, virtual true, abstract: false, final false
  inline void CopyTo(::System::Array* ar, int32_t index);

  /// @brief Method GetEnumerator, addr 0x645c128, size 0x2c, virtual true, abstract: false, final false
  inline ::System::Collections::IEnumerator* GetEnumerator();

  /// @brief Method NamesEqual, addr 0x645c15c, size 0xa4, virtual false, abstract: false, final false
  inline int32_t NamesEqual(::StringW s1, ::StringW s2, bool fCaseSensitive, ::System::Globalization::CultureInfo* locale);

  static inline ::System::Data::InternalDataCollectionBase* New_ctor();

  /// @brief Method .ctor, addr 0x645c20c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::System::ComponentModel::CollectionChangeEventArgs* getStaticF_s_refreshEventArgs();

  /// @brief Method get_Count, addr 0x645c0b4, size 0x2c, virtual true, abstract: false, final false
  inline int32_t get_Count();

  /// @brief Method get_IsSynchronized, addr 0x645c154, size 0x8, virtual true, abstract: false, final true
  inline bool get_IsSynchronized();

  /// @brief Method get_List, addr 0x645c204, size 0x8, virtual true, abstract: false, final false
  inline ::System::Collections::ArrayList* get_List();

  /// @brief Method get_SyncRoot, addr 0x645c200, size 0x4, virtual true, abstract: false, final true
  inline ::System::Object* get_SyncRoot();

  /// @brief Convert to "::System::Collections::ICollection"
  constexpr ::System::Collections::ICollection* i___System__Collections__ICollection() noexcept;

  /// @brief Convert to "::System::Collections::IEnumerable"
  constexpr ::System::Collections::IEnumerable* i___System__Collections__IEnumerable() noexcept;

  static inline void setStaticF_s_refreshEventArgs(::System::ComponentModel::CollectionChangeEventArgs* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InternalDataCollectionBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InternalDataCollectionBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InternalDataCollectionBase(InternalDataCollectionBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InternalDataCollectionBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InternalDataCollectionBase(InternalDataCollectionBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13999 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Data::InternalDataCollectionBase) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Data
