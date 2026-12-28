#pragma once
// IWYU pragma private; include "GlobalNamespace/ToggleableCanvasGroup.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(ToggleableCanvasGroup)
namespace UnityEngine::UI {
class Toggle;
}
namespace UnityEngine {
class CanvasGroup;
}
// Forward declare root types
namespace GlobalNamespace {
class ToggleableCanvasGroup;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ToggleableCanvasGroup*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ToggleableCanvasGroup*, "", "ToggleableCanvasGroup");
// [RequireComponent(typeof(UnityEngine.CanvasGroup))]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: ToggleableCanvasGroup
class CORDL_TYPE ToggleableCanvasGroup : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _canvasGroup, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__canvasGroup, put = __cordl_internal_set__canvasGroup)) ::UnityW<::UnityEngine::CanvasGroup> _canvasGroup;

  /// @brief Field _invertToggle, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__invertToggle, put = __cordl_internal_set__invertToggle)) bool _invertToggle;

  /// @brief Field _toggle, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__toggle, put = __cordl_internal_set__toggle)) ::UnityW<::UnityEngine::UI::Toggle> _toggle;

  /// @brief Method HandleToggleValueChanged, addr 0x5caa074, size 0x4, virtual false, abstract: false, final false
  inline void HandleToggleValueChanged(bool isOn);

  static inline ::GlobalNamespace::ToggleableCanvasGroup* New_ctor();

  /// @brief Method OnDisable, addr 0x5ca9f8c, size 0xe8, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x5ca9e64, size 0xfc, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method SetCanvasGroupData, addr 0x5ca9f60, size 0x2c, virtual false, abstract: false, final false
  inline void SetCanvasGroupData(bool isOn);

  constexpr ::UnityW<::UnityEngine::CanvasGroup> const& __cordl_internal_get__canvasGroup() const;

  constexpr ::UnityW<::UnityEngine::CanvasGroup>& __cordl_internal_get__canvasGroup();

  constexpr bool const& __cordl_internal_get__invertToggle() const;

  constexpr bool& __cordl_internal_get__invertToggle();

  constexpr ::UnityW<::UnityEngine::UI::Toggle> const& __cordl_internal_get__toggle() const;

  constexpr ::UnityW<::UnityEngine::UI::Toggle>& __cordl_internal_get__toggle();

  constexpr void __cordl_internal_set__canvasGroup(::UnityW<::UnityEngine::CanvasGroup> value);

  constexpr void __cordl_internal_set__invertToggle(bool value);

  constexpr void __cordl_internal_set__toggle(::UnityW<::UnityEngine::UI::Toggle> value);

  /// @brief Method .ctor, addr 0x5caa078, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ToggleableCanvasGroup();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ToggleableCanvasGroup", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ToggleableCanvasGroup(ToggleableCanvasGroup&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ToggleableCanvasGroup", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ToggleableCanvasGroup(ToggleableCanvasGroup const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19609 };

  /// [SerializeField]
  /// @brief Field _canvasGroup, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::CanvasGroup> ____canvasGroup;

  /// [SerializeField]
  /// @brief Field _toggle, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Toggle> ____toggle;

  /// [Space]
  /// [SerializeField]
  /// @brief Field _invertToggle, offset: 0x30, size: 0x1, def value: None
  bool ____invertToggle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::ToggleableCanvasGroup, ____canvasGroup) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ToggleableCanvasGroup, ____toggle) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::ToggleableCanvasGroup, ____invertToggle) == 0x30, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::ToggleableCanvasGroup) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
