#pragma once
// IWYU pragma private; include "GlobalNamespace/BeatmapSelectionView.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(BeatmapSelectionView)
namespace GlobalNamespace {
struct BeatmapKey;
}
namespace GlobalNamespace {
class LevelBar;
}
namespace TMPro {
class TextMeshProUGUI;
}
// Forward declare root types
namespace GlobalNamespace {
class BeatmapSelectionView;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BeatmapSelectionView*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BeatmapSelectionView*, "", "BeatmapSelectionView");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: BeatmapSelectionView
class CORDL_TYPE BeatmapSelectionView : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _levelBar, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__levelBar, put = __cordl_internal_set__levelBar)) ::UnityW<::GlobalNamespace::LevelBar> _levelBar;

  /// @brief Field _noLevelText, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__noLevelText, put = __cordl_internal_set__noLevelText)) ::UnityW<::TMPro::TextMeshProUGUI> _noLevelText;

  static inline ::GlobalNamespace::BeatmapSelectionView* New_ctor();

  /// @brief Method SetBeatmap, addr 0x5da8218, size 0xfc, virtual true, abstract: false, final false
  inline void SetBeatmap(/* [IsReadOnly] */ ::by_ref<::GlobalNamespace::BeatmapKey const> beatmapKey);

  constexpr ::UnityW<::GlobalNamespace::LevelBar> const& __cordl_internal_get__levelBar() const;

  constexpr ::UnityW<::GlobalNamespace::LevelBar>& __cordl_internal_get__levelBar();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__noLevelText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__noLevelText();

  constexpr void __cordl_internal_set__levelBar(::UnityW<::GlobalNamespace::LevelBar> value);

  constexpr void __cordl_internal_set__noLevelText(::UnityW<::TMPro::TextMeshProUGUI> value);

  /// @brief Method .ctor, addr 0x5da8314, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BeatmapSelectionView();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BeatmapSelectionView", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BeatmapSelectionView(BeatmapSelectionView&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BeatmapSelectionView", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BeatmapSelectionView(BeatmapSelectionView const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7125 };

  /// [SerializeField]
  /// @brief Field _levelBar, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LevelBar> ____levelBar;

  /// [SerializeField]
  /// @brief Field _noLevelText, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____noLevelText;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::BeatmapSelectionView, ____levelBar) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::BeatmapSelectionView, ____noLevelText) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::BeatmapSelectionView) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
