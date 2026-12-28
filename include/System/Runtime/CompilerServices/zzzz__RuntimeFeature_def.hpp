#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/RuntimeFeature.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(RuntimeFeature)
// Forward declare root types
namespace System::Runtime::CompilerServices {
class RuntimeFeature;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::RuntimeFeature*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::RuntimeFeature*, "System.Runtime.CompilerServices", "RuntimeFeature");
// Dependencies System.Object
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.RuntimeFeature
class CORDL_TYPE RuntimeFeature : public ::System::Object {
public:
  // Declarations
  /// @brief Method get_IsDynamicCodeSupported, addr 0x5fac298, size 0x8, virtual false, abstract: false, final false
  static inline bool get_IsDynamicCodeSupported();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimeFeature();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RuntimeFeature", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RuntimeFeature(RuntimeFeature&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RuntimeFeature", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RuntimeFeature(RuntimeFeature const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3397 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::CompilerServices::RuntimeFeature) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
