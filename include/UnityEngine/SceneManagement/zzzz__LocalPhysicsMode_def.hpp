#pragma once
// IWYU pragma private; include "UnityEngine/SceneManagement/LocalPhysicsMode.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LocalPhysicsMode)
// Forward declare root types
namespace UnityEngine::SceneManagement {
struct LocalPhysicsMode;
}
// Write type traits
MARK_VAL_T(::UnityEngine::SceneManagement::LocalPhysicsMode);
DEFINE_IL2CPP_CLASS(::UnityEngine::SceneManagement::LocalPhysicsMode, "UnityEngine.SceneManagement", "LocalPhysicsMode");
// [Flags]
// Dependencies
namespace UnityEngine::SceneManagement {
// Is value type: true
// CS Name: UnityEngine.SceneManagement.LocalPhysicsMode
struct CORDL_TYPE LocalPhysicsMode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __LocalPhysicsMode_Unwrapped
  enum struct __LocalPhysicsMode_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Physics2D = static_cast<int32_t>(0x1),
    __E_Physics3D = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __LocalPhysicsMode_Unwrapped() const noexcept {
    return static_cast<__LocalPhysicsMode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr LocalPhysicsMode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr LocalPhysicsMode(int32_t value__) noexcept;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::SceneManagement::LocalPhysicsMode const None;

  /// @brief Field Physics2D value: I32(1)
  static ::UnityEngine::SceneManagement::LocalPhysicsMode const Physics2D;

  /// @brief Field Physics3D value: I32(2)
  static ::UnityEngine::SceneManagement::LocalPhysicsMode const Physics3D;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10087 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::SceneManagement::LocalPhysicsMode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::SceneManagement::LocalPhysicsMode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::SceneManagement
