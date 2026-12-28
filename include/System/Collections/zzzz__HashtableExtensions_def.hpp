#pragma once
// IWYU pragma private; include "System/Collections/HashtableExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(HashtableExtensions)
namespace System::Collections {
class Hashtable;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Collections {
class HashtableExtensions;
}
// Write type traits
MARK_REF_T(::System::Collections::HashtableExtensions*);
DEFINE_IL2CPP_CLASS(::System::Collections::HashtableExtensions*, "System.Collections", "HashtableExtensions");
// [Extension]
// Dependencies System.Object
namespace System::Collections {
// Is value type: false
// CS Name: System.Collections.HashtableExtensions
class CORDL_TYPE HashtableExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method TryGetValue, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline bool TryGetValue(::System::Collections::Hashtable* table, ::System::Object* key, ::by_ref<T> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr HashtableExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "HashtableExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  HashtableExtensions(HashtableExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "HashtableExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  HashtableExtensions(HashtableExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12301 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Collections::HashtableExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Collections
