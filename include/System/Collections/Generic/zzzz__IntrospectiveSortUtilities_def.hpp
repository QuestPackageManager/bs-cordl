#pragma once
// IWYU pragma private; include "System/Collections/Generic/IntrospectiveSortUtilities.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(IntrospectiveSortUtilities)
namespace System {
class Object;
}
// Forward declare root types
namespace System::Collections::Generic {
class IntrospectiveSortUtilities;
}
// Write type traits
MARK_REF_T(::System::Collections::Generic::IntrospectiveSortUtilities*);
DEFINE_IL2CPP_CLASS(::System::Collections::Generic::IntrospectiveSortUtilities*, "System.Collections.Generic", "IntrospectiveSortUtilities");
// Dependencies System.Object
namespace System::Collections::Generic {
// Is value type: false
// CS Name: System.Collections.Generic.IntrospectiveSortUtilities
class CORDL_TYPE IntrospectiveSortUtilities : public ::System::Object {
public:
  // Declarations
  /// @brief Method FloorLog2PlusOne, addr 0x602f8ac, size 0x30, virtual false, abstract: false, final false
  static inline int32_t FloorLog2PlusOne(int32_t n);

  /// @brief Method ThrowOrIgnoreBadComparer, addr 0x602f8dc, size 0x60, virtual false, abstract: false, final false
  static inline void ThrowOrIgnoreBadComparer(::System::Object* comparer);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IntrospectiveSortUtilities();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IntrospectiveSortUtilities", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IntrospectiveSortUtilities(IntrospectiveSortUtilities&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IntrospectiveSortUtilities", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IntrospectiveSortUtilities(IntrospectiveSortUtilities const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3802 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Collections::Generic::IntrospectiveSortUtilities) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Collections::Generic
