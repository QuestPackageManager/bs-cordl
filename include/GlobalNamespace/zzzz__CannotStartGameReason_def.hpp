#pragma once
// IWYU pragma private; include "GlobalNamespace/CannotStartGameReason.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CannotStartGameReason)
// Forward declare root types
namespace GlobalNamespace {
struct CannotStartGameReason;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::CannotStartGameReason);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::CannotStartGameReason, "", "CannotStartGameReason");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: CannotStartGameReason
struct CORDL_TYPE CannotStartGameReason {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __CannotStartGameReason_Unwrapped
  enum struct __CannotStartGameReason_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x1),
    __E_AllPlayersSpectating = static_cast<int32_t>(0x2),
    __E_NoSongSelected = static_cast<int32_t>(0x3),
    __E_AllPlayersNotInLobby = static_cast<int32_t>(0x4),
    __E_DoNotOwnSong = static_cast<int32_t>(0x5),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __CannotStartGameReason_Unwrapped() const noexcept {
    return static_cast<__CannotStartGameReason_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr CannotStartGameReason();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CannotStartGameReason(int32_t value__) noexcept;

  /// @brief Field AllPlayersNotInLobby value: I32(4)
  static ::GlobalNamespace::CannotStartGameReason const AllPlayersNotInLobby;

  /// @brief Field AllPlayersSpectating value: I32(2)
  static ::GlobalNamespace::CannotStartGameReason const AllPlayersSpectating;

  /// @brief Field DoNotOwnSong value: I32(5)
  static ::GlobalNamespace::CannotStartGameReason const DoNotOwnSong;

  /// @brief Field NoSongSelected value: I32(3)
  static ::GlobalNamespace::CannotStartGameReason const NoSongSelected;

  /// @brief Field None value: I32(1)
  static ::GlobalNamespace::CannotStartGameReason const None;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19440 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::CannotStartGameReason, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::CannotStartGameReason) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
