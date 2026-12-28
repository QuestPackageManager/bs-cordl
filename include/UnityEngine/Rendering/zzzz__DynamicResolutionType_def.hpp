#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/DynamicResolutionType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DynamicResolutionType)
// Forward declare root types
namespace UnityEngine::Rendering {
struct DynamicResolutionType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::DynamicResolutionType);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::DynamicResolutionType, "UnityEngine.Rendering", "DynamicResolutionType");
// Dependencies
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.DynamicResolutionType
struct CORDL_TYPE DynamicResolutionType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = uint8_t;

  /// @brief Nested struct __DynamicResolutionType_Unwrapped
  enum struct __DynamicResolutionType_Unwrapped : uint8_t {
    __E_Software = static_cast<uint8_t>(0x0u),
    __E_Hardware = static_cast<uint8_t>(0x1u),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __DynamicResolutionType_Unwrapped() const noexcept {
    return static_cast<__DynamicResolutionType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator uint8_t() const noexcept {
    return static_cast<uint8_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr DynamicResolutionType();

  // Ctor Parameters [CppParam { name: "value__", ty: "uint8_t", modifiers: "", def_value: None, comment: None }]
  constexpr DynamicResolutionType(uint8_t value__) noexcept;

  /// @brief Field Hardware value: U8(1)
  static ::UnityEngine::Rendering::DynamicResolutionType const Hardware;

  /// @brief Field Software value: U8(0)
  static ::UnityEngine::Rendering::DynamicResolutionType const Software;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8784 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x1 };

  /// @brief Field value__, offset: 0x0, size: 0x1, def value: None
  uint8_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::DynamicResolutionType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::DynamicResolutionType) == 0x1, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
