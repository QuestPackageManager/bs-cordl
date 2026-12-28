#pragma once
// IWYU pragma private; include "System/Runtime/CompilerServices/Ephemeron.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
CORDL_MODULE_EXPORT(Ephemeron)
namespace System {
class Object;
}
// Forward declare root types
namespace System::Runtime::CompilerServices {
struct Ephemeron;
}
// Write type traits
MARK_VAL_T(::System::Runtime::CompilerServices::Ephemeron);
DEFINE_IL2CPP_CLASS(::System::Runtime::CompilerServices::Ephemeron, "System.Runtime.CompilerServices", "Ephemeron");
// Dependencies
namespace System::Runtime::CompilerServices {
// Is value type: true
// CS Name: System.Runtime.CompilerServices.Ephemeron
struct CORDL_TYPE Ephemeron {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr Ephemeron();

  // Ctor Parameters [CppParam { name: "key", ty: "::System::Object*", modifiers: "", def_value: None, comment: None }, CppParam { name: "value", ty: "::System::Object*", modifiers: "", def_value:
  // None, comment: None }]
  constexpr Ephemeron(::System::Object* key, ::System::Object* value) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3435 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field key, offset: 0x0, size: 0x8, def value: None
  ::System::Object* key;

  /// @brief Field value, offset: 0x8, size: 0x8, def value: None
  ::System::Object* value;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Runtime::CompilerServices::Ephemeron, key) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Runtime::CompilerServices::Ephemeron, value) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Runtime::CompilerServices::Ephemeron) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::CompilerServices
