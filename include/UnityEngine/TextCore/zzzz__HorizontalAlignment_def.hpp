#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/HorizontalAlignment.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(HorizontalAlignment)
// Forward declare root types
namespace UnityEngine::TextCore {
struct HorizontalAlignment;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::HorizontalAlignment);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::HorizontalAlignment, "UnityEngine.TextCore", "HorizontalAlignment");
// [VisibleToOtherModules(new[] { "UnityEngine.UIElementsModule" })]
// Dependencies
namespace UnityEngine::TextCore {
// Is value type: true
// CS Name: UnityEngine.TextCore.HorizontalAlignment
struct CORDL_TYPE HorizontalAlignment {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __HorizontalAlignment_Unwrapped
  enum struct __HorizontalAlignment_Unwrapped : int32_t {
    __E_Left = static_cast<int32_t>(0x0),
    __E_Center = static_cast<int32_t>(0x1),
    __E_Right = static_cast<int32_t>(0x2),
    __E_Justified = static_cast<int32_t>(0x3),
    __E_Flush = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __HorizontalAlignment_Unwrapped() const noexcept {
    return static_cast<__HorizontalAlignment_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr HorizontalAlignment();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr HorizontalAlignment(int32_t value__) noexcept;

  /// @brief Field Center value: I32(1)
  static ::UnityEngine::TextCore::HorizontalAlignment const Center;

  /// @brief Field Flush value: I32(4)
  static ::UnityEngine::TextCore::HorizontalAlignment const Flush;

  /// @brief Field Justified value: I32(3)
  static ::UnityEngine::TextCore::HorizontalAlignment const Justified;

  /// @brief Field Left value: I32(0)
  static ::UnityEngine::TextCore::HorizontalAlignment const Left;

  /// @brief Field Right value: I32(2)
  static ::UnityEngine::TextCore::HorizontalAlignment const Right;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17818 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::HorizontalAlignment, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::HorizontalAlignment) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore
