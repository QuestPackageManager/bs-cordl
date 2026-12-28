#pragma once
// IWYU pragma private; include "GlobalNamespace/TubeLightIntensityAsset.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Playables/zzzz__PlayableAsset_def.hpp"
CORDL_MODULE_EXPORT(TubeLightIntensityAsset)
namespace GlobalNamespace {
class TubeLightIntensityBehaviour;
}
namespace UnityEngine::Playables {
struct PlayableGraph;
}
namespace UnityEngine::Playables {
struct Playable;
}
namespace UnityEngine::Timeline {
struct ClipCaps;
}
namespace UnityEngine::Timeline {
class ITimelineClipAsset;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class TubeLightIntensityAsset;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TubeLightIntensityAsset*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TubeLightIntensityAsset*, "", "TubeLightIntensityAsset");
// Dependencies UnityEngine.Playables.PlayableAsset
namespace GlobalNamespace {
// Is value type: false
// CS Name: TubeLightIntensityAsset
class CORDL_TYPE TubeLightIntensityAsset : public ::UnityEngine::Playables::PlayableAsset {
public:
  // Declarations
  /// @brief Field _template, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__template, put = __cordl_internal_set__template)) ::GlobalNamespace::TubeLightIntensityBehaviour* _template;

  __declspec(property(get = get_clipCaps)) ::UnityEngine::Timeline::ClipCaps clipCaps;

  /// @brief Convert operator to "::UnityEngine::Timeline::ITimelineClipAsset"
  constexpr operator ::UnityEngine::Timeline::ITimelineClipAsset*() noexcept;

  /// @brief Method CreatePlayable, addr 0x5d46704, size 0xb4, virtual true, abstract: false, final false
  inline ::UnityEngine::Playables::Playable CreatePlayable(::UnityEngine::Playables::PlayableGraph graph, ::UnityEngine::GameObject* go);

  static inline ::GlobalNamespace::TubeLightIntensityAsset* New_ctor();

  constexpr ::GlobalNamespace::TubeLightIntensityBehaviour* const& __cordl_internal_get__template() const;

  constexpr ::GlobalNamespace::TubeLightIntensityBehaviour*& __cordl_internal_get__template();

  constexpr void __cordl_internal_set__template(::GlobalNamespace::TubeLightIntensityBehaviour* value);

  /// @brief Method .ctor, addr 0x5d467b8, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_clipCaps, addr 0x5d466fc, size 0x8, virtual true, abstract: false, final true
  inline ::UnityEngine::Timeline::ClipCaps get_clipCaps();

  /// @brief Convert to "::UnityEngine::Timeline::ITimelineClipAsset"
  constexpr ::UnityEngine::Timeline::ITimelineClipAsset* i___UnityEngine__Timeline__ITimelineClipAsset() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TubeLightIntensityAsset();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TubeLightIntensityAsset", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TubeLightIntensityAsset(TubeLightIntensityAsset&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TubeLightIntensityAsset", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TubeLightIntensityAsset(TubeLightIntensityAsset const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6832 };

  /// @brief Field _template, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::TubeLightIntensityBehaviour* ____template;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TubeLightIntensityAsset, ____template) == 0x18, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TubeLightIntensityAsset) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
