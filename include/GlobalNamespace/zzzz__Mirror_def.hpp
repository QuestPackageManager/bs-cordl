#pragma once
// IWYU pragma private; include "GlobalNamespace/Mirror.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(Mirror)
namespace GlobalNamespace {
class MirrorRendererSO;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System {
template <typename T> class Action_1;
}
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
class MeshRenderer;
}
namespace UnityEngine {
class Transform;
}
// Forward declare root types
namespace GlobalNamespace {
class Mirror;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::Mirror*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::Mirror*, "", "Mirror");
// [ExecuteInEditMode]
// [RequireComponent(typeof(UnityEngine.Renderer))]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: Mirror
class CORDL_TYPE Mirror : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _activeMirrors, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__activeMirrors, put = setStaticF__activeMirrors)) ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::Mirror>>* _activeMirrors;

  /// @brief Field <isEnabled>k__BackingField, offset 0x48, size 0x1
  __declspec(property(get = __cordl_internal_get__isEnabled_k__BackingField, put = __cordl_internal_set__isEnabled_k__BackingField)) bool _isEnabled_k__BackingField;

  /// @brief Field _mirrorMaterial, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__mirrorMaterial, put = __cordl_internal_set__mirrorMaterial)) ::UnityW<::UnityEngine::Material> _mirrorMaterial;

  /// @brief Field _mirrorRenderer, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__mirrorRenderer, put = __cordl_internal_set__mirrorRenderer)) ::UnityW<::GlobalNamespace::MirrorRendererSO> _mirrorRenderer;

  /// @brief Field _noMirrorMaterial, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__noMirrorMaterial, put = __cordl_internal_set__noMirrorMaterial)) ::UnityW<::UnityEngine::Material> _noMirrorMaterial;

  /// @brief Field _reflectionPlaneTransform, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get__reflectionPlaneTransform, put = __cordl_internal_set__reflectionPlaneTransform)) ::UnityW<::UnityEngine::Transform> _reflectionPlaneTransform;

  /// @brief Field _renderer, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__renderer, put = __cordl_internal_set__renderer)) ::UnityW<::UnityEngine::MeshRenderer> _renderer;

  __declspec(property(get = get_canReflect)) bool canReflect;

  __declspec(property(get = get_isEnabled, put = set_isEnabled)) bool isEnabled;

  /// @brief Field mirrorDidChangeEnabledStateEvent, offset 0x50, size 0x8
  __declspec(property(get = __cordl_internal_get_mirrorDidChangeEnabledStateEvent,
                      put = __cordl_internal_set_mirrorDidChangeEnabledStateEvent)) ::System::Action_1<bool>* mirrorDidChangeEnabledStateEvent;

  __declspec(property(get = get_mirrorMaterial)) ::UnityW<::UnityEngine::Material> mirrorMaterial;

  __declspec(property(get = get_noMirrorMaterial)) ::UnityW<::UnityEngine::Material> noMirrorMaterial;

  __declspec(property(get = get_reflectionPlaneTransform)) ::UnityW<::UnityEngine::Transform> reflectionPlaneTransform;

  /// @brief Method ChangeMirrorEnabledState, addr 0x63866e4, size 0xf4, virtual false, abstract: false, final false
  inline void ChangeMirrorEnabledState(bool newIsEnabled);

  static inline ::GlobalNamespace::Mirror* New_ctor();

  /// @brief Method OnDisable, addr 0x6386650, size 0x94, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x638657c, size 0xd4, virtual false, abstract: false, final false
  inline void OnEnable();

  /// @brief Method ResolveActiveMirror, addr 0x6386860, size 0x228, virtual false, abstract: false, final false
  static inline ::UnityW<::GlobalNamespace::Mirror> ResolveActiveMirror();

  /// @brief Method Update, addr 0x63867d8, size 0x88, virtual false, abstract: false, final false
  inline void Update();

  constexpr bool const& __cordl_internal_get__isEnabled_k__BackingField() const;

  constexpr bool& __cordl_internal_get__isEnabled_k__BackingField();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get__mirrorMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get__mirrorMaterial();

  constexpr ::UnityW<::GlobalNamespace::MirrorRendererSO> const& __cordl_internal_get__mirrorRenderer() const;

  constexpr ::UnityW<::GlobalNamespace::MirrorRendererSO>& __cordl_internal_get__mirrorRenderer();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get__noMirrorMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get__noMirrorMaterial();

  constexpr ::UnityW<::UnityEngine::Transform> const& __cordl_internal_get__reflectionPlaneTransform() const;

  constexpr ::UnityW<::UnityEngine::Transform>& __cordl_internal_get__reflectionPlaneTransform();

  constexpr ::UnityW<::UnityEngine::MeshRenderer> const& __cordl_internal_get__renderer() const;

  constexpr ::UnityW<::UnityEngine::MeshRenderer>& __cordl_internal_get__renderer();

  constexpr ::System::Action_1<bool>* const& __cordl_internal_get_mirrorDidChangeEnabledStateEvent() const;

  constexpr ::System::Action_1<bool>*& __cordl_internal_get_mirrorDidChangeEnabledStateEvent();

  constexpr void __cordl_internal_set__isEnabled_k__BackingField(bool value);

  constexpr void __cordl_internal_set__mirrorMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set__mirrorRenderer(::UnityW<::GlobalNamespace::MirrorRendererSO> value);

  constexpr void __cordl_internal_set__noMirrorMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set__reflectionPlaneTransform(::UnityW<::UnityEngine::Transform> value);

  constexpr void __cordl_internal_set__renderer(::UnityW<::UnityEngine::MeshRenderer> value);

  constexpr void __cordl_internal_set_mirrorDidChangeEnabledStateEvent(::System::Action_1<bool>* value);

  /// @brief Method .ctor, addr 0x6386a88, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method add_mirrorDidChangeEnabledStateEvent, addr 0x63863fc, size 0xc0, virtual false, abstract: false, final false
  inline void add_mirrorDidChangeEnabledStateEvent(::System::Action_1<bool>* value);

  static inline ::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::Mirror>>* getStaticF__activeMirrors();

  /// @brief Method get_activeMirrors, addr 0x63862a4, size 0x5c, virtual false, abstract: false, final false
  static inline ::System::Collections::Generic::IReadOnlyList_1<::UnityW<::GlobalNamespace::Mirror>>* get_activeMirrors();

  /// @brief Method get_canReflect, addr 0x6386300, size 0xd4, virtual false, abstract: false, final false
  inline bool get_canReflect();

  /// [CompilerGenerated]
  /// @brief Method get_isEnabled, addr 0x63863ec, size 0x8, virtual false, abstract: false, final false
  inline bool get_isEnabled();

  /// @brief Method get_mirrorMaterial, addr 0x63863d4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Material> get_mirrorMaterial();

  /// @brief Method get_noMirrorMaterial, addr 0x63863dc, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Material> get_noMirrorMaterial();

  /// @brief Method get_reflectionPlaneTransform, addr 0x63863e4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Transform> get_reflectionPlaneTransform();

  /// [CompilerGenerated]
  /// @brief Method remove_mirrorDidChangeEnabledStateEvent, addr 0x63864bc, size 0xc0, virtual false, abstract: false, final false
  inline void remove_mirrorDidChangeEnabledStateEvent(::System::Action_1<bool>* value);

  static inline void setStaticF__activeMirrors(::System::Collections::Generic::List_1<::UnityW<::GlobalNamespace::Mirror>>* value);

  /// [CompilerGenerated]
  /// @brief Method set_isEnabled, addr 0x63863f4, size 0x8, virtual false, abstract: false, final false
  inline void set_isEnabled(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Mirror();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Mirror", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Mirror(Mirror&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Mirror", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Mirror(Mirror const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21196 };

  /// [SerializeField]
  /// @brief Field _mirrorRenderer, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::MirrorRendererSO> ____mirrorRenderer;

  /// [SerializeField]
  /// @brief Field _renderer, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::MeshRenderer> ____renderer;

  /// [SerializeField]
  /// @brief Field _mirrorMaterial, offset: 0x30, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ____mirrorMaterial;

  /// [SerializeField]
  /// @brief Field _noMirrorMaterial, offset: 0x38, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ____noMirrorMaterial;

  /// [Tooltip("Target reflection plane to use for rendering, default is track mirror because of the gameplay POV. When there are multiple mirrors in a single scene they have to target a single
  /// transform for performance reasons.")] [SerializeField]
  /// @brief Field _reflectionPlaneTransform, offset: 0x40, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Transform> ____reflectionPlaneTransform;

  /// [CompilerGenerated]
  /// @brief Field <isEnabled>k__BackingField, offset: 0x48, size: 0x1, def value: None
  bool ____isEnabled_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field mirrorDidChangeEnabledStateEvent, offset: 0x50, size: 0x8, def value: None
  ::System::Action_1<bool>* ___mirrorDidChangeEnabledStateEvent;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::Mirror, ____mirrorRenderer) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Mirror, ____renderer) == 0x28, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Mirror, ____mirrorMaterial) == 0x30, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Mirror, ____noMirrorMaterial) == 0x38, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Mirror, ____reflectionPlaneTransform) == 0x40, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Mirror, ____isEnabled_k__BackingField) == 0x48, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::Mirror, ___mirrorDidChangeEnabledStateEvent) == 0x50, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::Mirror) == 0x58, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
