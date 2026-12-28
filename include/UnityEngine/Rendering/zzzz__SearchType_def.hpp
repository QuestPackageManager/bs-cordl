#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/SearchType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(SearchType)
// Forward declare root types
namespace UnityEngine::Rendering {
struct SearchType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::SearchType);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::SearchType, "UnityEngine.Rendering", "SearchType");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.SearchType
struct CORDL_TYPE SearchType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __SearchType_Unwrapped
  enum struct __SearchType_Unwrapped : int32_t {
    __E_ProjectPath = static_cast<int32_t>(0x0),
    __E_BuiltinPath = static_cast<int32_t>(0x1),
    __E_BuiltinExtraPath = static_cast<int32_t>(0x2),
    __E_ShaderName = static_cast<int32_t>(0x3),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __SearchType_Unwrapped() const noexcept {
    return static_cast<__SearchType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr SearchType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr SearchType(int32_t value__) noexcept;

  /// @brief Field BuiltinExtraPath value: I32(2)
  static ::UnityEngine::Rendering::SearchType const BuiltinExtraPath;

  /// @brief Field BuiltinPath value: I32(1)
  static ::UnityEngine::Rendering::SearchType const BuiltinPath;

  /// @brief Field ProjectPath value: I32(0)
  static ::UnityEngine::Rendering::SearchType const ProjectPath;

  /// @brief Field ShaderName value: I32(3)
  static ::UnityEngine::Rendering::SearchType const ShaderName;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10369 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::SearchType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::SearchType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
