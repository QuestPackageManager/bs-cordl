#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRScenePrefabOverride.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(OVRScenePrefabOverride)
namespace GlobalNamespace {
class OVRSceneAnchor;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace UnityEngine {
class ISerializationCallbackReceiver;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRScenePrefabOverride;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRScenePrefabOverride*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRScenePrefabOverride*, "", "OVRScenePrefabOverride");
// [HelpURL("https://developer.oculus.com/documentation/unity/unity-scene-use-scene-anchors/")]
// [Obsolete("OVRSceneManager and associated classes are deprecated (v65), please use MR Utility Kit instead (https://developer.oculus.com/documentation/unity/unity-mr-utility-kit-overview)")]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRScenePrefabOverride
class CORDL_TYPE OVRScenePrefabOverride : public ::System::Object {
public:
  // Declarations
  /// @brief Field ClassificationLabel, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_ClassificationLabel, put = __cordl_internal_set_ClassificationLabel)) ::StringW ClassificationLabel;

  /// @brief Field Prefab, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_Prefab, put = __cordl_internal_set_Prefab)) ::UnityW<::GlobalNamespace::OVRSceneAnchor> Prefab;

  /// @brief Field _editorClassificationIndex, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__editorClassificationIndex, put = __cordl_internal_set__editorClassificationIndex)) int32_t _editorClassificationIndex;

  /// @brief Convert operator to "::UnityEngine::ISerializationCallbackReceiver"
  constexpr operator ::UnityEngine::ISerializationCallbackReceiver*() noexcept;

  static inline ::GlobalNamespace::OVRScenePrefabOverride* New_ctor();

  /// @brief Method UnityEngine.ISerializationCallbackReceiver.OnAfterDeserialize, addr 0x630c300, size 0x4, virtual true, abstract: false, final true
  inline void UnityEngine_ISerializationCallbackReceiver_OnAfterDeserialize();

  /// @brief Method UnityEngine.ISerializationCallbackReceiver.OnBeforeSerialize, addr 0x630c2fc, size 0x4, virtual true, abstract: false, final true
  inline void UnityEngine_ISerializationCallbackReceiver_OnBeforeSerialize();

  /// @brief Method UpdateEditorClassificationIndex, addr 0x630c304, size 0x170, virtual false, abstract: false, final false
  inline void UpdateEditorClassificationIndex();

  /// [CompilerGenerated]
  /// @brief Method <UpdateEditorClassificationIndex>g__IndexOf|5_0, addr 0x630c474, size 0x2cc, virtual false, abstract: false, final false
  static inline int32_t _UpdateEditorClassificationIndex_g__IndexOf_5_0(::StringW label, ::System::Collections::Generic::IEnumerable_1<::StringW>* collection);

  constexpr ::StringW const& __cordl_internal_get_ClassificationLabel() const;

  constexpr ::StringW& __cordl_internal_get_ClassificationLabel();

  constexpr ::UnityW<::GlobalNamespace::OVRSceneAnchor> const& __cordl_internal_get_Prefab() const;

  constexpr ::UnityW<::GlobalNamespace::OVRSceneAnchor>& __cordl_internal_get_Prefab();

  constexpr int32_t const& __cordl_internal_get__editorClassificationIndex() const;

  constexpr int32_t& __cordl_internal_get__editorClassificationIndex();

  constexpr void __cordl_internal_set_ClassificationLabel(::StringW value);

  constexpr void __cordl_internal_set_Prefab(::UnityW<::GlobalNamespace::OVRSceneAnchor> value);

  constexpr void __cordl_internal_set__editorClassificationIndex(int32_t value);

  /// @brief Method .ctor, addr 0x630c740, size 0x4c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::UnityEngine::ISerializationCallbackReceiver"
  constexpr ::UnityEngine::ISerializationCallbackReceiver* i___UnityEngine__ISerializationCallbackReceiver() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRScenePrefabOverride();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRScenePrefabOverride", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRScenePrefabOverride(OVRScenePrefabOverride&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRScenePrefabOverride", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRScenePrefabOverride(OVRScenePrefabOverride const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7815 };

  /// [FormerlySerializedAs("prefab")]
  /// @brief Field Prefab, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::GlobalNamespace::OVRSceneAnchor> ___Prefab;

  /// [FormerlySerializedAs("classificationLabel")]
  /// @brief Field ClassificationLabel, offset: 0x18, size: 0x8, def value: None
  ::StringW ___ClassificationLabel;

  /// [FormerlySerializedAs("editorClassificationIndex")]
  /// [SerializeField]
  /// @brief Field _editorClassificationIndex, offset: 0x20, size: 0x4, def value: None
  int32_t ____editorClassificationIndex;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRScenePrefabOverride, ___Prefab) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRScenePrefabOverride, ___ClassificationLabel) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::OVRScenePrefabOverride, ____editorClassificationIndex) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRScenePrefabOverride) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
