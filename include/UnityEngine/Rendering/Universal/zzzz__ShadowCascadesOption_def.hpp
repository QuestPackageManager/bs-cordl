#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/ShadowCascadesOption.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ShadowCascadesOption)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct ShadowCascadesOption;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::ShadowCascadesOption);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::ShadowCascadesOption, "UnityEngine.Rendering.Universal", "ShadowCascadesOption");
// [Obsolete("This is obsolete, please use shadowCascadeCount instead. #from(2021.1) #breakingFrom(2023.1)", true)]
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.ShadowCascadesOption
struct CORDL_TYPE ShadowCascadesOption {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __ShadowCascadesOption_Unwrapped
  enum struct __ShadowCascadesOption_Unwrapped : int32_t {
    __E_NoCascades = static_cast<int32_t>(0x0),
    __E_TwoCascades = static_cast<int32_t>(0x1),
    __E_FourCascades = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __ShadowCascadesOption_Unwrapped() const noexcept {
    return static_cast<__ShadowCascadesOption_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr ShadowCascadesOption();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ShadowCascadesOption(int32_t value__) noexcept;

  /// @brief Field FourCascades value: I32(2)
  static ::UnityEngine::Rendering::Universal::ShadowCascadesOption const FourCascades;

  /// @brief Field NoCascades value: I32(0)
  static ::UnityEngine::Rendering::Universal::ShadowCascadesOption const NoCascades;

  /// @brief Field TwoCascades value: I32(1)
  static ::UnityEngine::Rendering::Universal::ShadowCascadesOption const TwoCascades;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12940 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::ShadowCascadesOption, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::ShadowCascadesOption) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
