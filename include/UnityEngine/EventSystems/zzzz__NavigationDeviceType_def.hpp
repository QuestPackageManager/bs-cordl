#pragma once
// IWYU pragma private; include "UnityEngine/EventSystems/NavigationDeviceType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NavigationDeviceType)
// Forward declare root types
namespace UnityEngine::EventSystems {
struct NavigationDeviceType;
}
// Write type traits
MARK_VAL_T(::UnityEngine::EventSystems::NavigationDeviceType);
DEFINE_IL2CPP_CLASS(::UnityEngine::EventSystems::NavigationDeviceType, "UnityEngine.EventSystems", "NavigationDeviceType");
// Dependencies
namespace UnityEngine::EventSystems {
// Is value type: true
// CS Name: UnityEngine.EventSystems.NavigationDeviceType
struct CORDL_TYPE NavigationDeviceType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __NavigationDeviceType_Unwrapped
  enum struct __NavigationDeviceType_Unwrapped : int32_t {
    __E_Unknown = static_cast<int32_t>(0x0),
    __E_Keyboard = static_cast<int32_t>(0x1),
    __E_NonKeyboard = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __NavigationDeviceType_Unwrapped() const noexcept {
    return static_cast<__NavigationDeviceType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr NavigationDeviceType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr NavigationDeviceType(int32_t value__) noexcept;

  /// @brief Field Keyboard value: I32(1)
  static ::UnityEngine::EventSystems::NavigationDeviceType const Keyboard;

  /// @brief Field NonKeyboard value: I32(2)
  static ::UnityEngine::EventSystems::NavigationDeviceType const NonKeyboard;

  /// @brief Field Unknown value: I32(0)
  static ::UnityEngine::EventSystems::NavigationDeviceType const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18118 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::EventSystems::NavigationDeviceType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::EventSystems::NavigationDeviceType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::EventSystems
