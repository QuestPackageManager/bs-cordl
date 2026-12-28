#pragma once
// IWYU pragma private; include "UnityEngine/Experimental/GlobalIllumination/LinearColor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
CORDL_MODULE_EXPORT(LinearColor)
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace UnityEngine::Experimental::GlobalIllumination {
struct LinearColor;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Experimental::GlobalIllumination::LinearColor);
DEFINE_IL2CPP_CLASS(::UnityEngine::Experimental::GlobalIllumination::LinearColor, "UnityEngine.Experimental.GlobalIllumination", "LinearColor");
// Dependencies
namespace UnityEngine::Experimental::GlobalIllumination {
// Is value type: true
// CS Name: UnityEngine.Experimental.GlobalIllumination.LinearColor
struct CORDL_TYPE LinearColor {
public:
  // Declarations
  __declspec(property(get = get_blue, put = set_blue)) float_t blue;

  __declspec(property(get = get_green, put = set_green)) float_t green;

  __declspec(property(get = get_red, put = set_red)) float_t red;

  /// @brief Method Black, addr 0x6fb1e54, size 0x14, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::GlobalIllumination::LinearColor Black();

  /// @brief Method Convert, addr 0x6fb1b1c, size 0x338, virtual false, abstract: false, final false
  static inline ::UnityEngine::Experimental::GlobalIllumination::LinearColor Convert(::UnityEngine::Color color, float_t intensity);

  /// @brief Method get_blue, addr 0x6fb1a68, size 0x8, virtual false, abstract: false, final false
  inline float_t get_blue();

  /// @brief Method get_green, addr 0x6fb19b4, size 0x8, virtual false, abstract: false, final false
  inline float_t get_green();

  /// @brief Method get_red, addr 0x6fb1900, size 0x8, virtual false, abstract: false, final false
  inline float_t get_red();

  /// @brief Method set_blue, addr 0x6fb1a70, size 0xac, virtual false, abstract: false, final false
  inline void set_blue(float_t value);

  /// @brief Method set_green, addr 0x6fb19bc, size 0xac, virtual false, abstract: false, final false
  inline void set_green(float_t value);

  /// @brief Method set_red, addr 0x6fb1908, size 0xac, virtual false, abstract: false, final false
  inline void set_red(float_t value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr LinearColor();

  // Ctor Parameters [CppParam { name: "m_red", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_green", ty: "float_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "m_blue", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_intensity", ty: "float_t", modifiers: "", def_value: None, comment: None }]
  constexpr LinearColor(float_t m_red, float_t m_green, float_t m_blue, float_t m_intensity) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10516 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field m_red, offset: 0x0, size: 0x4, def value: None
  float_t m_red;

  /// @brief Field m_green, offset: 0x4, size: 0x4, def value: None
  float_t m_green;

  /// @brief Field m_blue, offset: 0x8, size: 0x4, def value: None
  float_t m_blue;

  /// @brief Field m_intensity, offset: 0xc, size: 0x4, def value: None
  float_t m_intensity;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Experimental::GlobalIllumination::LinearColor, m_red) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Experimental::GlobalIllumination::LinearColor, m_green) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Experimental::GlobalIllumination::LinearColor, m_blue) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Experimental::GlobalIllumination::LinearColor, m_intensity) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Experimental::GlobalIllumination::LinearColor) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Experimental::GlobalIllumination
