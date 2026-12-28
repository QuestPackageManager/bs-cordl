#pragma once
// IWYU pragma private; include "System/Dynamic/Utils/CollectionExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
CORDL_MODULE_EXPORT(CollectionExtensions)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::ObjectModel {
template <typename T> class ReadOnlyCollection_1;
}
namespace System::Runtime::CompilerServices {
template <typename T> class TrueReadOnlyCollection_1;
}
// Forward declare root types
namespace System::Dynamic::Utils {
class CollectionExtensions;
}
// Write type traits
MARK_REF_T(::System::Dynamic::Utils::CollectionExtensions*);
DEFINE_IL2CPP_CLASS(::System::Dynamic::Utils::CollectionExtensions*, "System.Dynamic.Utils", "CollectionExtensions");
// [Extension]
// Dependencies System.Object
namespace System::Dynamic::Utils {
// Is value type: false
// CS Name: System.Dynamic.Utils.CollectionExtensions
class CORDL_TYPE CollectionExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method AddFirst, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::System::Runtime::CompilerServices::TrueReadOnlyCollection_1<T>* AddFirst(::System::Collections::ObjectModel::ReadOnlyCollection_1<T>* list, T item);

  /// [Extension]
  /// @brief Method AddLast, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::ArrayW<T> AddLast(::ArrayW<T> array, T item);

  /// [Extension]
  /// @brief Method RemoveFirst, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::ArrayW<T> RemoveFirst(::ArrayW<T> array);

  /// [Extension]
  /// @brief Method RemoveLast, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::ArrayW<T> RemoveLast(::ArrayW<T> array);

  /// [Extension]
  /// @brief Method ToReadOnly, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline ::System::Collections::ObjectModel::ReadOnlyCollection_1<T>* ToReadOnly(::System::Collections::Generic::IEnumerable_1<T>* enumerable);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CollectionExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CollectionExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CollectionExtensions(CollectionExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CollectionExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CollectionExtensions(CollectionExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17235 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Dynamic::Utils::CollectionExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Dynamic::Utils
