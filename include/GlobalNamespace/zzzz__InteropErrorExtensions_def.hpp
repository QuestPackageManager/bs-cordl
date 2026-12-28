#pragma once
// IWYU pragma private; include "GlobalNamespace/InteropErrorExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(InteropErrorExtensions)
namespace GlobalNamespace {
struct Interop_ErrorInfo;
}
namespace GlobalNamespace {
struct Interop_Error;
}
// Forward declare root types
namespace GlobalNamespace {
class InteropErrorExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::InteropErrorExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::InteropErrorExtensions*, "", "InteropErrorExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: InteropErrorExtensions
class CORDL_TYPE InteropErrorExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method Info, addr 0x5ee8e5c, size 0x8, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::Interop_ErrorInfo Info(::GlobalNamespace::Interop_Error error);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr InteropErrorExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "InteropErrorExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  InteropErrorExtensions(InteropErrorExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "InteropErrorExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  InteropErrorExtensions(InteropErrorExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2220 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::InteropErrorExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
