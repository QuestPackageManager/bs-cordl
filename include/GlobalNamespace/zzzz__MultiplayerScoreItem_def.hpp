#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerScoreItem.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(MultiplayerScoreItem)
namespace GlobalNamespace {
struct EaseType;
}
namespace TMPro {
class TextMeshProUGUI;
}
namespace Tweening {
class TimeTweeningManager;
}
namespace Tweening {
template <typename T> class Tween_1;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
struct Quaternion;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class MultiplayerScoreItem;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::MultiplayerScoreItem*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerScoreItem*, "", "MultiplayerScoreItem");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: MultiplayerScoreItem
class CORDL_TYPE MultiplayerScoreItem : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _nameColorTween, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__nameColorTween, put = __cordl_internal_set__nameColorTween)) ::Tweening::Tween_1<::UnityEngine::Color>* _nameColorTween;

  /// @brief Field _nameText, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__nameText, put = __cordl_internal_set__nameText)) ::UnityW<::TMPro::TextMeshProUGUI> _nameText;

  /// @brief Field _scoreColorTween, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__scoreColorTween, put = __cordl_internal_set__scoreColorTween)) ::Tweening::Tween_1<::UnityEngine::Color>* _scoreColorTween;

  /// @brief Field _scoreText, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__scoreText, put = __cordl_internal_set__scoreText)) ::UnityW<::TMPro::TextMeshProUGUI> _scoreText;

  /// @brief Field _tweeningManager, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__tweeningManager, put = __cordl_internal_set__tweeningManager)) ::UnityW<::Tweening::TimeTweeningManager> _tweeningManager;

  /// @brief Method AnimateColors, addr 0x5e24a74, size 0x114, virtual false, abstract: false, final false
  inline void AnimateColors(::UnityEngine::Color nameColor, ::UnityEngine::Color scoreColor, float_t duration, ::GlobalNamespace::EaseType easeType);

  /// @brief Method Awake, addr 0x5e247bc, size 0x1b4, virtual false, abstract: false, final false
  inline void Awake();

  static inline ::GlobalNamespace::MultiplayerScoreItem* New_ctor();

  /// @brief Method OnDestroy, addr 0x5e24970, size 0x8c, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method SetName, addr 0x5e24b88, size 0x20, virtual false, abstract: false, final false
  inline void SetName(::StringW text);

  /// @brief Method SetPositionAndRotation, addr 0x5e249fc, size 0x78, virtual false, abstract: false, final false
  inline void SetPositionAndRotation(::UnityEngine::Vector3 position, ::UnityEngine::Quaternion rotation);

  /// @brief Method SetScore, addr 0x5e24ba8, size 0x20, virtual false, abstract: false, final false
  inline void SetScore(::StringW text);

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__5_0, addr 0x5e24bcc, size 0x20, virtual false, abstract: false, final false
  inline void _Awake_b__5_0(::UnityEngine::Color val);

  /// [CompilerGenerated]
  /// @brief Method <Awake>b__5_1, addr 0x5e24bec, size 0x20, virtual false, abstract: false, final false
  inline void _Awake_b__5_1(::UnityEngine::Color val);

  constexpr ::Tweening::Tween_1<::UnityEngine::Color>* const& __cordl_internal_get__nameColorTween() const;

  constexpr ::Tweening::Tween_1<::UnityEngine::Color>*& __cordl_internal_get__nameColorTween();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__nameText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__nameText();

  constexpr ::Tweening::Tween_1<::UnityEngine::Color>* const& __cordl_internal_get__scoreColorTween() const;

  constexpr ::Tweening::Tween_1<::UnityEngine::Color>*& __cordl_internal_get__scoreColorTween();

  constexpr ::UnityW<::TMPro::TextMeshProUGUI> const& __cordl_internal_get__scoreText() const;

  constexpr ::UnityW<::TMPro::TextMeshProUGUI>& __cordl_internal_get__scoreText();

  constexpr ::UnityW<::Tweening::TimeTweeningManager> const& __cordl_internal_get__tweeningManager() const;

  constexpr ::UnityW<::Tweening::TimeTweeningManager>& __cordl_internal_get__tweeningManager();

  constexpr void __cordl_internal_set__nameColorTween(::Tweening::Tween_1<::UnityEngine::Color>* value);

  constexpr void __cordl_internal_set__nameText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__scoreColorTween(::Tweening::Tween_1<::UnityEngine::Color>* value);

  constexpr void __cordl_internal_set__scoreText(::UnityW<::TMPro::TextMeshProUGUI> value);

  constexpr void __cordl_internal_set__tweeningManager(::UnityW<::Tweening::TimeTweeningManager> value);

  /// @brief Method .ctor, addr 0x5e24bc8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerScoreItem();

public:
  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerScoreItem", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  MultiplayerScoreItem(MultiplayerScoreItem&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "MultiplayerScoreItem", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  MultiplayerScoreItem(MultiplayerScoreItem const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6307 };

  /// [SerializeField]
  /// @brief Field _scoreText, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____scoreText;

  /// [SerializeField]
  /// @brief Field _nameText, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::TMPro::TextMeshProUGUI> ____nameText;

  /// [Inject]
  /// @brief Field _tweeningManager, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::Tweening::TimeTweeningManager> ____tweeningManager;

  /// @brief Field _nameColorTween, offset: 0x38, size: 0x8, def value: None
  ::Tweening::Tween_1<::UnityEngine::Color>* ____nameColorTween;

  /// @brief Field _scoreColorTween, offset: 0x40, size: 0x8, def value: None
  ::Tweening::Tween_1<::UnityEngine::Color>* ____scoreColorTween;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerScoreItem, ____scoreText) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerScoreItem, ____nameText) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerScoreItem, ____tweeningManager) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerScoreItem, ____nameColorTween) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerScoreItem, ____scoreColorTween) == 0x40, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerScoreItem) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
