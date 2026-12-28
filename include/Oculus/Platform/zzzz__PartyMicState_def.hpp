#pragma once
// IWYU pragma private; include "Oculus/Platform/PartyMicState.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PartyMicState)
// Forward declare root types
namespace Oculus::Platform {
struct PartyMicState;
}
// Write type traits
MARK_VAL_T(::Oculus::Platform::PartyMicState);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::PartyMicState, "Oculus.Platform", "PartyMicState");
// Dependencies
namespace Oculus::Platform {
// Is value type: true
// CS Name: Oculus.Platform.PartyMicState
struct CORDL_TYPE PartyMicState {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __PartyMicState_Unwrapped
  enum struct __PartyMicState_Unwrapped : int32_t {
    __E_Unknown = static_cast<int32_t>(0x0),
    __E_Party = static_cast<int32_t>(0x1),
    __E_App = static_cast<int32_t>(0x2),
    __E_Mute = static_cast<int32_t>(0x3),
    __E_Inactive = static_cast<int32_t>(0x4),
    __E_InputShared = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __PartyMicState_Unwrapped() const noexcept {
    return static_cast<__PartyMicState_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr PartyMicState();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr PartyMicState(int32_t value__) noexcept;

  /// @brief Field App value: I32(2)
  static ::Oculus::Platform::PartyMicState const App;

  /// @brief Field Inactive value: I32(4)
  static ::Oculus::Platform::PartyMicState const Inactive;

  /// @brief Field InputShared value: I32(5)
  static ::Oculus::Platform::PartyMicState const InputShared;

  /// @brief Field Mute value: I32(3)
  static ::Oculus::Platform::PartyMicState const Mute;

  /// @brief Field Party value: I32(1)
  static ::Oculus::Platform::PartyMicState const Party;

  /// @brief Field Unknown value: I32(0)
  static ::Oculus::Platform::PartyMicState const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18513 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Oculus::Platform::PartyMicState, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::Oculus::Platform::PartyMicState) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
