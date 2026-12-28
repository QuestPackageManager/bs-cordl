#pragma once
// IWYU pragma private; include "GlobalNamespace/NoteCutScoreSpawner.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(NoteCutScoreSpawner)
namespace GlobalNamespace {
class FlyingScoreSpawner;
}
namespace GlobalNamespace {
class IScoreController;
}
namespace GlobalNamespace {
class ScoringElement;
}
// Forward declare root types
namespace GlobalNamespace {
class NoteCutScoreSpawner;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoteCutScoreSpawner*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteCutScoreSpawner*, "", "NoteCutScoreSpawner");
// [AddComponentMenu("Beat Saber/Gameplay/NoteCutScoreSpawner")]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoteCutScoreSpawner
class CORDL_TYPE NoteCutScoreSpawner : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _flyingScoreSpawner, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__flyingScoreSpawner, put = __cordl_internal_set__flyingScoreSpawner)) ::UnityW<::GlobalNamespace::FlyingScoreSpawner> _flyingScoreSpawner;

  /// @brief Field _scoreController, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__scoreController, put = __cordl_internal_set__scoreController)) ::GlobalNamespace::IScoreController* _scoreController;

  /// @brief Method HandleScoringForNoteStarted, addr 0x5dc1bbc, size 0xc8, virtual false, abstract: false, final false
  inline void HandleScoringForNoteStarted(::GlobalNamespace::ScoringElement* scoringElement);

  static inline ::GlobalNamespace::NoteCutScoreSpawner* New_ctor();

  /// @brief Method OnDestroy, addr 0x5dc1abc, size 0x100, virtual false, abstract: false, final false
  inline void OnDestroy();

  /// @brief Method Start, addr 0x5dc19c4, size 0xf8, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::UnityW<::GlobalNamespace::FlyingScoreSpawner> const& __cordl_internal_get__flyingScoreSpawner() const;

  constexpr ::UnityW<::GlobalNamespace::FlyingScoreSpawner>& __cordl_internal_get__flyingScoreSpawner();

  constexpr ::GlobalNamespace::IScoreController* const& __cordl_internal_get__scoreController() const;

  constexpr ::GlobalNamespace::IScoreController*& __cordl_internal_get__scoreController();

  constexpr void __cordl_internal_set__flyingScoreSpawner(::UnityW<::GlobalNamespace::FlyingScoreSpawner> value);

  constexpr void __cordl_internal_set__scoreController(::GlobalNamespace::IScoreController* value);

  /// @brief Method .ctor, addr 0x5dc1c84, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteCutScoreSpawner();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoteCutScoreSpawner", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoteCutScoreSpawner(NoteCutScoreSpawner&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoteCutScoreSpawner", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoteCutScoreSpawner(NoteCutScoreSpawner const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5882 };

  /// [SerializeField]
  /// @brief Field _flyingScoreSpawner, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::FlyingScoreSpawner> ____flyingScoreSpawner;

  /// [Inject]
  /// @brief Field _scoreController, offset: 0x28, size: 0x8, def value: None
  ::GlobalNamespace::IScoreController* ____scoreController;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::NoteCutScoreSpawner, ____flyingScoreSpawner) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::NoteCutScoreSpawner, ____scoreController) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::NoteCutScoreSpawner) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
