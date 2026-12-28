#pragma once
// IWYU pragma private; include "GlobalNamespace/ColorManager.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ColorManager)
namespace GlobalNamespace {
class ColorScheme;
}
namespace GlobalNamespace {
struct ColorType;
}
namespace GlobalNamespace {
struct EnvironmentColorType;
}
namespace GlobalNamespace {
struct SaberType;
}
namespace System {
class Action;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace GlobalNamespace {
class ColorManager;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ColorManager*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColorManager*, "", "ColorManager");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ColorManager
class CORDL_TYPE ColorManager : public ::System::Object {
public:
  // Declarations
  /// @brief Field _colorScheme, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__colorScheme, put = __cordl_internal_set__colorScheme)) ::GlobalNamespace::ColorScheme* _colorScheme;

  /// @brief Field colorSchemeDidChangeEvent, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_colorSchemeDidChangeEvent, put = __cordl_internal_set_colorSchemeDidChangeEvent)) ::System::Action* colorSchemeDidChangeEvent;

  __declspec(property(get = get_obstaclesColor)) ::UnityEngine::Color obstaclesColor;

  /// @brief Method ColorForSaberType, addr 0x5d15f5c, size 0x58, virtual false, abstract: false, final false
  inline ::UnityEngine::Color ColorForSaberType(::GlobalNamespace::SaberType type);

  /// @brief Method ColorForType, addr 0x5d15ee8, size 0x74, virtual false, abstract: false, final false
  inline ::UnityEngine::Color ColorForType(::GlobalNamespace::ColorType type);

  /// @brief Method ColorForType, addr 0x5d15de4, size 0x104, virtual false, abstract: false, final false
  inline ::UnityEngine::Color ColorForType(::GlobalNamespace::EnvironmentColorType type, bool boost);

  /// @brief Method EffectsColorForSaberType, addr 0x5d15fb4, size 0x84, virtual false, abstract: false, final false
  inline ::UnityEngine::Color EffectsColorForSaberType(::GlobalNamespace::SaberType type);

  /// @brief Method GetObstacleEffectColor, addr 0x5d16038, size 0x4c, virtual false, abstract: false, final false
  inline ::UnityEngine::Color GetObstacleEffectColor();

  static inline ::GlobalNamespace::ColorManager* New_ctor();

  /// [Inject]
  /// @brief Method SetColorScheme, addr 0x5d15db8, size 0x2c, virtual false, abstract: false, final false
  inline void SetColorScheme(::GlobalNamespace::ColorScheme* colorScheme);

  constexpr ::GlobalNamespace::ColorScheme* const& __cordl_internal_get__colorScheme() const;

  constexpr ::GlobalNamespace::ColorScheme*& __cordl_internal_get__colorScheme();

  constexpr ::System::Action* const& __cordl_internal_get_colorSchemeDidChangeEvent() const;

  constexpr ::System::Action*& __cordl_internal_get_colorSchemeDidChangeEvent();

  constexpr void __cordl_internal_set__colorScheme(::GlobalNamespace::ColorScheme* value);

  constexpr void __cordl_internal_set_colorSchemeDidChangeEvent(::System::Action* value);

  /// @brief Method .ctor, addr 0x5d16084, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_colorSchemeDidChangeEvent, addr 0x5d15c60, size 0xac, virtual false, abstract: false, final false
  inline void add_colorSchemeDidChangeEvent(::System::Action* value);

  /// @brief Method get_obstaclesColor, addr 0x5d15c44, size 0x1c, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_obstaclesColor();

  /// [CompilerGenerated]
  /// @brief Method remove_colorSchemeDidChangeEvent, addr 0x5d15d0c, size 0xac, virtual false, abstract: false, final false
  inline void remove_colorSchemeDidChangeEvent(::System::Action* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorManager();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorManager", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorManager(ColorManager&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorManager", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorManager(ColorManager const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6629 };

  /// [CompilerGenerated]
  /// @brief Field colorSchemeDidChangeEvent, offset: 0x10, size: 0x8, def value: None
  ::System::Action* ___colorSchemeDidChangeEvent;

  /// @brief Field _colorScheme, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::ColorScheme* ____colorScheme;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ColorManager, ___colorSchemeDidChangeEvent) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorManager, ____colorScheme) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ColorManager) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
