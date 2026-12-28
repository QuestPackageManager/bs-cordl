#pragma once
// IWYU pragma private; include "GlobalNamespace/ColorSchemeExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ColorSchemeExtensions)
namespace GlobalNamespace {
class ColorScheme;
}
namespace GlobalNamespace {
class IGameplayColorScheme;
}
namespace GlobalNamespace {
class ILightshowColorScheme;
}
// Forward declare root types
namespace GlobalNamespace {
class ColorSchemeExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ColorSchemeExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColorSchemeExtensions*, "", "ColorSchemeExtensions");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ColorSchemeExtensions
class CORDL_TYPE ColorSchemeExtensions : public ::System::Object {
public:
  // Declarations
  /// @brief Method GetColorSchemeForGameplayOverride, addr 0x3991ecc, size 0xdc, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::IGameplayColorScheme* GetColorSchemeForGameplayOverride(::GlobalNamespace::IGameplayColorScheme* playerOverrideColorScheme,
                                                                                           ::GlobalNamespace::IGameplayColorScheme* beatmapOverrideColorScheme,
                                                                                           ::GlobalNamespace::IGameplayColorScheme* environmentColorScheme, bool usingBeatmapDefaultEnvironment);

  /// @brief Method GetColorSchemeForLightshowOverride, addr 0x3991fa8, size 0xe4, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::ILightshowColorScheme* GetColorSchemeForLightshowOverride(::GlobalNamespace::ILightshowColorScheme* playerOverrideColorScheme, bool playerOverrideLightshowColors,
                                                                                             ::GlobalNamespace::ILightshowColorScheme* beatmapOverrideColorScheme,
                                                                                             ::GlobalNamespace::ILightshowColorScheme* environmentColorScheme, bool usingBeatmapDefaultEnvironment);

  /// @brief Method ResolveColorScheme, addr 0x39919ac, size 0x520, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::ColorScheme* ResolveColorScheme(::GlobalNamespace::ColorScheme* playerOverrideColorScheme, bool playerOverrideLightshowColors,
                                                                   ::GlobalNamespace::ColorScheme* beatmapOverrideColorScheme, ::GlobalNamespace::ColorScheme* environmentColorScheme,
                                                                   bool usingBeatmapDefaultEnvironment);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorSchemeExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorSchemeExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorSchemeExtensions(ColorSchemeExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorSchemeExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorSchemeExtensions(ColorSchemeExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23905 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ColorSchemeExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
