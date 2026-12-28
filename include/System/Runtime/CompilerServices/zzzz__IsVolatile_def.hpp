#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/IsVolatile.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(IsVolatile)
// Forward declare root types
namespace System::Runtime::CompilerServices {
class IsVolatile;
}
// Write type traits
MARK_REF_T(::System::Runtime::CompilerServices::IsVolatile*);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::IsVolatile*, "System.Runtime.CompilerServices", "IsVolatile");
// Dependencies System.Object
namespace System::Runtime::CompilerServices {
// Is value type: false
// CS Name: System.Runtime.CompilerServices.IsVolatile
class CORDL_TYPE IsVolatile : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr IsVolatile();

public:
  // Ctor Parameters [CppParam { name: "", ty: "IsVolatile", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  IsVolatile(IsVolatile&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "IsVolatile", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  IsVolatile(IsVolatile const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3394 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::CompilerServices::IsVolatile) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
