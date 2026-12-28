#pragma once
// IWYU pragma private; include "UnityEngine/LightmapsModeLegacy.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LightmapsModeLegacy)
// Forward declare root types
namespace UnityEngine {
struct LightmapsModeLegacy;
}
// Write type traits
MARK_VAL_T(::UnityEngine::LightmapsModeLegacy);
DEFINE_IL2CPP_CLASS(::UnityEngine::LightmapsModeLegacy, "UnityEngine", "LightmapsModeLegacy");
// Dependencies
namespace UnityEngine {
// Is value type: true
// CS Name: UnityEngine.LightmapsModeLegacy
struct CORDL_TYPE LightmapsModeLegacy {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __LightmapsModeLegacy_Unwrapped
  enum struct __LightmapsModeLegacy_Unwrapped : int32_t {
    __E_Single = static_cast<int32_t>(0x0),
    __E_Dual = static_cast<int32_t>(0x1),
    __E_Directional = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __LightmapsModeLegacy_Unwrapped() const noexcept {
    return static_cast<__LightmapsModeLegacy_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr LightmapsModeLegacy();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr LightmapsModeLegacy(int32_t value__) noexcept;

  /// @brief Field Directional value: I32(2)
  static ::UnityEngine::LightmapsModeLegacy const Directional;

  /// @brief Field Dual value: I32(1)
  static ::UnityEngine::LightmapsModeLegacy const Dual;

  /// @brief Field Single value: I32(0)
  static ::UnityEngine::LightmapsModeLegacy const Single;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9741 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::LightmapsModeLegacy, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::LightmapsModeLegacy) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
