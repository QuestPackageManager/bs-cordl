#pragma once
// IWYU pragma private; include "GlobalNamespace/ColorSchemeColorsToggleGroup.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(ColorSchemeColorsToggleGroup)
namespace GlobalNamespace {
class ColorSchemeColorToggleController;
}
namespace GlobalNamespace {
class ColorScheme;
}
namespace HMUI {
class ToggleBinder;
}
namespace System {
template <typename T> class Action_1;
}
namespace UnityEngine {
struct Color;
}
// Forward declare root types
namespace GlobalNamespace {
class ColorSchemeColorsToggleGroup;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ColorSchemeColorsToggleGroup*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ColorSchemeColorsToggleGroup*, "", "ColorSchemeColorsToggleGroup");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: ColorSchemeColorsToggleGroup
class CORDL_TYPE ColorSchemeColorsToggleGroup : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _colorScheme, offset 0x70, size 0x8
  __declspec(property(get = __cordl_internal_get__colorScheme, put = __cordl_internal_set__colorScheme)) ::GlobalNamespace::ColorScheme* _colorScheme;

  /// @brief Field _environmentColor0BoostToggleController, offset 0x48, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentColor0BoostToggleController,
                      put = __cordl_internal_set__environmentColor0BoostToggleController)) ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>
      _environmentColor0BoostToggleController;

  /// @brief Field _environmentColor0ToggleController, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentColor0ToggleController,
                      put = __cordl_internal_set__environmentColor0ToggleController)) ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>
      _environmentColor0ToggleController;

  /// @brief Field _environmentColor1BoostToggleController, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentColor1BoostToggleController,
                      put = __cordl_internal_set__environmentColor1BoostToggleController)) ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>
      _environmentColor1BoostToggleController;

  /// @brief Field _environmentColor1ToggleController, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__environmentColor1ToggleController,
                      put = __cordl_internal_set__environmentColor1ToggleController)) ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>
      _environmentColor1ToggleController;

  /// @brief Field _obstaclesColorToggleController, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__obstaclesColorToggleController,
                      put = __cordl_internal_set__obstaclesColorToggleController)) ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>
      _obstaclesColorToggleController;

  /// @brief Field _saberAColorToggleController, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__saberAColorToggleController, put = __cordl_internal_set__saberAColorToggleController)) ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>
      _saberAColorToggleController;

  /// @brief Field _saberBColorToggleController, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__saberBColorToggleController, put = __cordl_internal_set__saberBColorToggleController)) ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>
      _saberBColorToggleController;

  /// @brief Field _selectedColorToggleController, offset 0x68, size 0x8
  __declspec(property(get = __cordl_internal_get__selectedColorToggleController,
                      put = __cordl_internal_set__selectedColorToggleController)) ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>
      _selectedColorToggleController;

  /// @brief Field _toggleBinder, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get__toggleBinder, put = __cordl_internal_set__toggleBinder)) ::HMUI::ToggleBinder* _toggleBinder;

  __declspec(property(get = get_color, put = set_color)) ::UnityEngine::Color color;

  /// @brief Field selectedColorDidChangeEvent, offset 0x58, size 0x8
  __declspec(property(get = __cordl_internal_get_selectedColorDidChangeEvent,
                      put = __cordl_internal_set_selectedColorDidChangeEvent)) ::System::Action_1<::UnityEngine::Color>* selectedColorDidChangeEvent;

  /// @brief Method Awake, addr 0x5d5bde4, size 0x474, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method CreateColorSchemeFromEditedColors, addr 0x5d5c2b0, size 0x1c4, virtual false, abstract: false, final false
  inline ::GlobalNamespace::ColorScheme* CreateColorSchemeFromEditedColors();

  /// @brief Method HandleToggleWasSelected, addr 0x5d5c270, size 0x40, virtual false, abstract: false, final false
  inline void HandleToggleWasSelected(::GlobalNamespace::ColorSchemeColorToggleController* toggleController, bool isOn);

  static inline ::GlobalNamespace::ColorSchemeColorsToggleGroup* New_ctor();

  /// @brief Method OnDestroy, addr 0x5d5c258, size 0x18, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method SetColorScheme, addr 0x5d5bd04, size 0xe0, virtual false, abstract: false, final false
  inline void SetColorScheme(::GlobalNamespace::ColorScheme* colorScheme);

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__17_0, addr 0x5d5c478, size 0x10, virtual false, abstract: false, final false
  inline void _Awake_b__17_0(bool isOn);

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__17_1, addr 0x5d5c488, size 0x10, virtual false, abstract: false, final false
  inline void _Awake_b__17_1(bool isOn);

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__17_2, addr 0x5d5c498, size 0x10, virtual false, abstract: false, final false
  inline void _Awake_b__17_2(bool isOn);

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__17_3, addr 0x5d5c4a8, size 0x10, virtual false, abstract: false, final false
  inline void _Awake_b__17_3(bool isOn);

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__17_4, addr 0x5d5c4b8, size 0x10, virtual false, abstract: false, final false
  inline void _Awake_b__17_4(bool isOn);

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__17_5, addr 0x5d5c4c8, size 0x10, virtual false, abstract: false, final false
  inline void _Awake_b__17_5(bool isOn);

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__17_6, addr 0x5d5c4d8, size 0x10, virtual false, abstract: false, final false
  inline void _Awake_b__17_6(bool isOn);

  constexpr ::GlobalNamespace::ColorScheme* const& __cordl_internal_get__colorScheme() const;

  constexpr ::GlobalNamespace::ColorScheme*& __cordl_internal_get__colorScheme();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> const& __cordl_internal_get__environmentColor0BoostToggleController() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>& __cordl_internal_get__environmentColor0BoostToggleController();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> const& __cordl_internal_get__environmentColor0ToggleController() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>& __cordl_internal_get__environmentColor0ToggleController();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> const& __cordl_internal_get__environmentColor1BoostToggleController() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>& __cordl_internal_get__environmentColor1BoostToggleController();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> const& __cordl_internal_get__environmentColor1ToggleController() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>& __cordl_internal_get__environmentColor1ToggleController();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> const& __cordl_internal_get__obstaclesColorToggleController() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>& __cordl_internal_get__obstaclesColorToggleController();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> const& __cordl_internal_get__saberAColorToggleController() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>& __cordl_internal_get__saberAColorToggleController();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> const& __cordl_internal_get__saberBColorToggleController() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>& __cordl_internal_get__saberBColorToggleController();

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> const& __cordl_internal_get__selectedColorToggleController() const;

  constexpr ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController>& __cordl_internal_get__selectedColorToggleController();

  constexpr ::HMUI::ToggleBinder* const& __cordl_internal_get__toggleBinder() const;

  constexpr ::HMUI::ToggleBinder*& __cordl_internal_get__toggleBinder();

  constexpr ::System::Action_1<::UnityEngine::Color>* const& __cordl_internal_get_selectedColorDidChangeEvent() const;

  constexpr ::System::Action_1<::UnityEngine::Color>*& __cordl_internal_get_selectedColorDidChangeEvent();

  constexpr void __cordl_internal_set__colorScheme(::GlobalNamespace::ColorScheme* value);

  constexpr void __cordl_internal_set__environmentColor0BoostToggleController(::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> value);

  constexpr void __cordl_internal_set__environmentColor0ToggleController(::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> value);

  constexpr void __cordl_internal_set__environmentColor1BoostToggleController(::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> value);

  constexpr void __cordl_internal_set__environmentColor1ToggleController(::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> value);

  constexpr void __cordl_internal_set__obstaclesColorToggleController(::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> value);

  constexpr void __cordl_internal_set__saberAColorToggleController(::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> value);

  constexpr void __cordl_internal_set__saberBColorToggleController(::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> value);

  constexpr void __cordl_internal_set__selectedColorToggleController(::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> value);

  constexpr void __cordl_internal_set__toggleBinder(::HMUI::ToggleBinder* value);

  constexpr void __cordl_internal_set_selectedColorDidChangeEvent(::System::Action_1<::UnityEngine::Color>* value);

  /// @brief Method .ctor, addr 0x5d5c474, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_selectedColorDidChangeEvent, addr 0x5d5bb5c, size 0xc0, virtual false, abstract: false, final false
  inline void add_selectedColorDidChangeEvent(::System::Action_1<::UnityEngine::Color>* value);

  /// @brief Method get_color, addr 0x5d5bcdc, size 0x14, virtual false, abstract: false, final false
  inline ::UnityEngine::Color get_color();

  /// [CompilerGenerated]
  /// @brief Method remove_selectedColorDidChangeEvent, addr 0x5d5bc1c, size 0xc0, virtual false, abstract: false, final false
  inline void remove_selectedColorDidChangeEvent(::System::Action_1<::UnityEngine::Color>* value);

  /// @brief Method set_color, addr 0x5d5bcf0, size 0x14, virtual false, abstract: false, final false
  inline void set_color(::UnityEngine::Color value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorSchemeColorsToggleGroup();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorSchemeColorsToggleGroup", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorSchemeColorsToggleGroup(ColorSchemeColorsToggleGroup&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorSchemeColorsToggleGroup", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorSchemeColorsToggleGroup(ColorSchemeColorsToggleGroup const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6935 };

  /// [SerializeField]
  /// @brief Field _saberAColorToggleController, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> ____saberAColorToggleController;

  /// [SerializeField]
  /// @brief Field _saberBColorToggleController, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> ____saberBColorToggleController;

  /// [SerializeField]
  /// @brief Field _environmentColor0ToggleController, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> ____environmentColor0ToggleController;

  /// [SerializeField]
  /// @brief Field _environmentColor1ToggleController, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> ____environmentColor1ToggleController;

  /// [SerializeField]
  /// @brief Field _obstaclesColorToggleController, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> ____obstaclesColorToggleController;

  /// [SerializeField]
  /// @brief Field _environmentColor0BoostToggleController, offset: 0x48, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> ____environmentColor0BoostToggleController;

  /// [SerializeField]
  /// @brief Field _environmentColor1BoostToggleController, offset: 0x50, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> ____environmentColor1BoostToggleController;

  /// [CompilerGenerated]
  /// @brief Field selectedColorDidChangeEvent, offset: 0x58, size: 0x8, def value: None
  ::System::Action_1<::UnityEngine::Color>* ___selectedColorDidChangeEvent;

  /// @brief Field _toggleBinder, offset: 0x60, size: 0x8, def value: None
  ::HMUI::ToggleBinder* ____toggleBinder;

  /// @brief Field _selectedColorToggleController, offset: 0x68, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::ColorSchemeColorToggleController> ____selectedColorToggleController;

  /// @brief Field _colorScheme, offset: 0x70, size: 0x8, def value: None
  ::GlobalNamespace::ColorScheme* ____colorScheme;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____saberAColorToggleController) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____saberBColorToggleController) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____environmentColor0ToggleController) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____environmentColor1ToggleController) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____obstaclesColorToggleController) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____environmentColor0BoostToggleController) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____environmentColor1BoostToggleController) == 0x50, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ___selectedColorDidChangeEvent) == 0x58, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____toggleBinder) == 0x60, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____selectedColorToggleController) == 0x68, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ColorSchemeColorsToggleGroup, ____colorScheme) == 0x70, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ColorSchemeColorsToggleGroup) == 0x78, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
