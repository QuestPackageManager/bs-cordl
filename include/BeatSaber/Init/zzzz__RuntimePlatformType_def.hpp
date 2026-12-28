#pragma once
// IWYU pragma private; include "BeatSaber/Init/RuntimePlatformType.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(RuntimePlatformType)
// Forward declare root types
namespace BeatSaber::Init {
struct RuntimePlatformType;
}
// Write type traits
MARK_VAL_T(::BeatSaber::Init::RuntimePlatformType);
DEFINE_IL2CPP_CLASS(::BeatSaber::Init::RuntimePlatformType, "BeatSaber.Init", "RuntimePlatformType");
// Dependencies
namespace BeatSaber::Init {
// Is value type: true
// CS Name: BeatSaber.Init.RuntimePlatformType
struct CORDL_TYPE RuntimePlatformType {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __RuntimePlatformType_Unwrapped
  enum struct __RuntimePlatformType_Unwrapped : int32_t {
    __E_Quest = static_cast<int32_t>(0x2),
    __E_Rift = static_cast<int32_t>(0x3),
    __E_Steam = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __RuntimePlatformType_Unwrapped() const noexcept {
    return static_cast<__RuntimePlatformType_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr RuntimePlatformType();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr RuntimePlatformType(int32_t value__) noexcept;

  /// @brief Field Quest value: I32(2)
  static ::BeatSaber::Init::RuntimePlatformType const Quest;

  /// @brief Field Rift value: I32(3)
  static ::BeatSaber::Init::RuntimePlatformType const Rift;

  /// @brief Field Steam value: I32(4)
  static ::BeatSaber::Init::RuntimePlatformType const Steam;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23296 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::Init::RuntimePlatformType, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::Init::RuntimePlatformType) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Init
