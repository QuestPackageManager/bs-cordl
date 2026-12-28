#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/RenderGraphModule/TextureUVOriginSelection.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(TextureUVOriginSelection)
// Forward declare root types
namespace UnityEngine::Rendering::RenderGraphModule {
struct TextureUVOriginSelection;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::RenderGraphModule::TextureUVOriginSelection);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::RenderGraphModule::TextureUVOriginSelection, "UnityEngine.Rendering.RenderGraphModule", "TextureUVOriginSelection");
// Dependencies
namespace UnityEngine::Rendering::RenderGraphModule {
// Is value type: true
// CS Name: UnityEngine.Rendering.RenderGraphModule.TextureUVOriginSelection
struct CORDL_TYPE TextureUVOriginSelection {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __TextureUVOriginSelection_Unwrapped
  enum struct __TextureUVOriginSelection_Unwrapped : int32_t {
    __E_BottomLeft = static_cast<int32_t>(0x0),
    __E_TopLeft = static_cast<int32_t>(0x1),
    __E_Unknown = static_cast<int32_t>(0x2),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __TextureUVOriginSelection_Unwrapped() const noexcept {
    return static_cast<__TextureUVOriginSelection_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr TextureUVOriginSelection();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr TextureUVOriginSelection(int32_t value__) noexcept;

  /// @brief Field BottomLeft value: I32(0)
  static ::UnityEngine::Rendering::RenderGraphModule::TextureUVOriginSelection const BottomLeft;

  /// @brief Field TopLeft value: I32(1)
  static ::UnityEngine::Rendering::RenderGraphModule::TextureUVOriginSelection const TopLeft;

  /// @brief Field Unknown value: I32(2)
  static ::UnityEngine::Rendering::RenderGraphModule::TextureUVOriginSelection const Unknown;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9378 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::RenderGraphModule::TextureUVOriginSelection, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::RenderGraphModule::TextureUVOriginSelection) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::RenderGraphModule
