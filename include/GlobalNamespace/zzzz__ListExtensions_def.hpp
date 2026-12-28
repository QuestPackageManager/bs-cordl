#pragma once
// IWYU pragma private; include "GlobalNamespace/ListExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IComparable_1_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ListExtensions)
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class Predicate_1;
}
// Forward declare root types
namespace GlobalNamespace {
class ListExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ListExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ListExtensions*, "", "ListExtensions");
// [NullableContext(1)]
// [Nullable(0)]
// [Extension]
// Dependencies System.IComparable`1<T>, System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ListExtensions
class CORDL_TYPE ListExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method FindIndex, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline int32_t FindIndex(::System::Collections::Generic::IReadOnlyList_1<T>* list, ::System::Predicate_1<T>* match);

  /// [Extension]
  /// @brief Method IndexOf, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline int32_t IndexOf(::System::Collections::Generic::IReadOnlyList_1<T>* self, T item);

  /// [Extension]
  /// @brief Method InsertIntoSortedListFromEnd, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T>
    requires(::cordl_internals::type_constraint<T, ::System::IComparable_1<T>*>)
  static inline void InsertIntoSortedListFromEnd(::System::Collections::Generic::List_1<T>* sortedList, T newItem);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ListExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ListExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ListExtensions(ListExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ListExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ListExtensions(ListExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21277 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ListExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
