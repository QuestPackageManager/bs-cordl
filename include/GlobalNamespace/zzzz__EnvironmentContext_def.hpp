#pragma once
// IWYU pragma private; include "GlobalNamespace/EnvironmentContext.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(EnvironmentContext)
// Forward declare root types
namespace GlobalNamespace {
struct EnvironmentContext;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::EnvironmentContext);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnvironmentContext, "", "EnvironmentContext");
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: EnvironmentContext
struct CORDL_TYPE EnvironmentContext {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __EnvironmentContext_Unwrapped
  enum struct __EnvironmentContext_Unwrapped : int32_t {
    __E_Gameplay = static_cast<int32_t>(0x0),
    __E_BeatmapEditor = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __EnvironmentContext_Unwrapped() const noexcept {
    return static_cast<__EnvironmentContext_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr EnvironmentContext();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr EnvironmentContext(int32_t value__) noexcept;

  /// @brief Field BeatmapEditor value: I32(1)
  static ::GlobalNamespace::EnvironmentContext const BeatmapEditor;

  /// @brief Field Gameplay value: I32(0)
  static ::GlobalNamespace::EnvironmentContext const Gameplay;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6087 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::EnvironmentContext, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::EnvironmentContext) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
