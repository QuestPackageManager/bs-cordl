#pragma once
// IWYU pragma private; include "UnityEngineInternal/TypeInferenceRules.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TypeInferenceRules)
// Forward declare root types
namespace UnityEngineInternal {
struct TypeInferenceRules;
}
// Write type traits
MARK_VAL_T(::UnityEngineInternal::TypeInferenceRules);
DEFINE_IL2CPP_CLASS(::UnityEngineInternal::TypeInferenceRules, "UnityEngineInternal", "TypeInferenceRules");
// Dependencies
namespace UnityEngineInternal {
// Is value type: true
// CS Name: UnityEngineInternal.TypeInferenceRules
struct CORDL_TYPE TypeInferenceRules {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __TypeInferenceRules_Unwrapped
  enum struct __TypeInferenceRules_Unwrapped : int32_t {
    __E_TypeReferencedByFirstArgument = static_cast<int32_t>(0x0),
    __E_TypeReferencedBySecondArgument = static_cast<int32_t>(0x1),
    __E_ArrayOfTypeReferencedByFirstArgument = static_cast<int32_t>(0x2),
    __E_TypeOfFirstArgument = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __TypeInferenceRules_Unwrapped() const noexcept {
    return static_cast<__TypeInferenceRules_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr TypeInferenceRules();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr TypeInferenceRules(int32_t value__) noexcept;

  /// @brief Field ArrayOfTypeReferencedByFirstArgument value: I32(2)
  static ::UnityEngineInternal::TypeInferenceRules const ArrayOfTypeReferencedByFirstArgument;

  /// @brief Field TypeOfFirstArgument value: I32(3)
  static ::UnityEngineInternal::TypeInferenceRules const TypeOfFirstArgument;

  /// @brief Field TypeReferencedByFirstArgument value: I32(0)
  static ::UnityEngineInternal::TypeInferenceRules const TypeReferencedByFirstArgument;

  /// @brief Field TypeReferencedBySecondArgument value: I32(1)
  static ::UnityEngineInternal::TypeInferenceRules const TypeReferencedBySecondArgument;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9489 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngineInternal::TypeInferenceRules, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngineInternal::TypeInferenceRules) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngineInternal
