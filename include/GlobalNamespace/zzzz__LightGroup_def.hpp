#pragma once
// IWYU pragma private; include "GlobalNamespace/LightGroup.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(LightGroup)
namespace GlobalNamespace {
class LightGroupCountProvider;
}
namespace GlobalNamespace {
class LightGroupSO;
}
namespace GlobalNamespace {
class LightWithIdManager;
}
namespace System {
template <typename T> class Action_1;
}
namespace UnityEngine {
struct Color;
}
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace GlobalNamespace {
class LightGroup;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LightGroup*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LightGroup*, "", "LightGroup");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: LightGroup
class CORDL_TYPE LightGroup : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _lightGroupSO, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__lightGroupSO, put = __cordl_internal_set__lightGroupSO)) ::UnityW<::GlobalNamespace::LightGroupSO> _lightGroupSO;

  /// @brief Field _lightWithIdManager, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__lightWithIdManager, put = __cordl_internal_set__lightWithIdManager)) ::UnityW<::GlobalNamespace::LightWithIdManager> _lightWithIdManager;

  __declspec(property(get = get_countProvider)) ::GlobalNamespace::LightGroupCountProvider* countProvider;

  /// @brief Field didRefreshContentEvent, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_didRefreshContentEvent,
                      put = __cordl_internal_set_didRefreshContentEvent)) ::System::Action_1<::UnityW<::UnityEngine::GameObject>>* didRefreshContentEvent;

  __declspec(property(get = get_groupId)) int32_t groupId;

  __declspec(property(get = get_ignoreLightGroupEffectManager)) bool ignoreLightGroupEffectManager;

  __declspec(property(get = get_lightGroupSO)) ::UnityW<::GlobalNamespace::LightGroupSO> lightGroupSO;

  __declspec(property(get = get_numberOfElements)) int32_t numberOfElements;

  /// @brief Field respawnEvent, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_respawnEvent, put = __cordl_internal_set_respawnEvent)) ::System::Action_1<::UnityW<::UnityEngine::GameObject>>* respawnEvent;

  __declspec(property(get = get_sameIdElements)) int32_t sameIdElements;

  __declspec(property(get = get_startLightId)) int32_t startLightId;

  static inline ::GlobalNamespace::LightGroup* New_ctor();

  /// @brief Method SetColor, addr 0x5c9fc78, size 0xe8, virtual false, abstract: false, final false
  inline void SetColor(::UnityEngine::Color color);

  constexpr ::UnityW<::GlobalNamespace::LightGroupSO> const& __cordl_internal_get__lightGroupSO() const;

  constexpr ::UnityW<::GlobalNamespace::LightGroupSO>& __cordl_internal_get__lightGroupSO();

  constexpr ::UnityW<::GlobalNamespace::LightWithIdManager> const& __cordl_internal_get__lightWithIdManager() const;

  constexpr ::UnityW<::GlobalNamespace::LightWithIdManager>& __cordl_internal_get__lightWithIdManager();

  constexpr ::System::Action_1<::UnityW<::UnityEngine::GameObject>>* const& __cordl_internal_get_didRefreshContentEvent() const;

  constexpr ::System::Action_1<::UnityW<::UnityEngine::GameObject>>*& __cordl_internal_get_didRefreshContentEvent();

  constexpr ::System::Action_1<::UnityW<::UnityEngine::GameObject>>* const& __cordl_internal_get_respawnEvent() const;

  constexpr ::System::Action_1<::UnityW<::UnityEngine::GameObject>>*& __cordl_internal_get_respawnEvent();

  constexpr void __cordl_internal_set__lightGroupSO(::UnityW<::GlobalNamespace::LightGroupSO> value);

  constexpr void __cordl_internal_set__lightWithIdManager(::UnityW<::GlobalNamespace::LightWithIdManager> value);

  constexpr void __cordl_internal_set_didRefreshContentEvent(::System::Action_1<::UnityW<::UnityEngine::GameObject>>* value);

  constexpr void __cordl_internal_set_respawnEvent(::System::Action_1<::UnityW<::UnityEngine::GameObject>>* value);

  /// @brief Method .ctor, addr 0x5ca00b0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_didRefreshContentEvent, addr 0x5c9faf8, size 0xc0, virtual false, abstract: false, final false
  inline void add_didRefreshContentEvent(::System::Action_1<::UnityW<::UnityEngine::GameObject>>* value);

  /// [CompilerGenerated]
  /// @brief Method add_respawnEvent, addr 0x5c9f978, size 0xc0, virtual false, abstract: false, final false
  inline void add_respawnEvent(::System::Action_1<::UnityW<::UnityEngine::GameObject>>* value);

  /// @brief Method get_countProvider, addr 0x5c9f5c4, size 0xa0, virtual false, abstract: false, final false
  inline ::GlobalNamespace::LightGroupCountProvider* get_countProvider();

  /// @brief Method get_groupId, addr 0x5c9f7f0, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_groupId();

  /// @brief Method get_ignoreLightGroupEffectManager, addr 0x5c9f8f0, size 0x88, virtual false, abstract: false, final false
  inline bool get_ignoreLightGroupEffectManager();

  /// @brief Method get_lightGroupSO, addr 0x5c9f5bc, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::GlobalNamespace::LightGroupSO> get_lightGroupSO();

  /// @brief Method get_numberOfElements, addr 0x5c9f6cc, size 0x84, virtual false, abstract: false, final false
  inline int32_t get_numberOfElements();

  /// @brief Method get_sameIdElements, addr 0x5c9f870, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_sameIdElements();

  /// @brief Method get_startLightId, addr 0x5c9f770, size 0x80, virtual false, abstract: false, final false
  inline int32_t get_startLightId();

  /// [CompilerGenerated]
  /// @brief Method remove_didRefreshContentEvent, addr 0x5c9fbb8, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didRefreshContentEvent(::System::Action_1<::UnityW<::UnityEngine::GameObject>>* value);

  /// [CompilerGenerated]
  /// @brief Method remove_respawnEvent, addr 0x5c9fa38, size 0xc0, virtual false, abstract: false, final false
  inline void remove_respawnEvent(::System::Action_1<::UnityW<::UnityEngine::GameObject>>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightGroup();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightGroup", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightGroup(LightGroup&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightGroup", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightGroup(LightGroup const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19891 };

  /// [SerializeField]
  /// @brief Field _lightGroupSO, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LightGroupSO> ____lightGroupSO;

  /// [Inject]
  /// @brief Field _lightWithIdManager, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::LightWithIdManager> ____lightWithIdManager;

  /// [CompilerGenerated]
  /// @brief Field respawnEvent, offset: 0x30, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::UnityEngine::GameObject>>* ___respawnEvent;

  /// [CompilerGenerated]
  /// @brief Field didRefreshContentEvent, offset: 0x38, size: 0x8, def value: None
  ::System::Action_1<::UnityW<::UnityEngine::GameObject>>* ___didRefreshContentEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::LightGroup, ____lightGroupSO) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroup, ____lightWithIdManager) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroup, ___respawnEvent) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::LightGroup, ___didRefreshContentEvent) == 0x38, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::LightGroup) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
