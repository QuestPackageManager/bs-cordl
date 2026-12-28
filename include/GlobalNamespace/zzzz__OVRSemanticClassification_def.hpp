#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRSemanticClassification.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(OVRSemanticClassification)
namespace GlobalNamespace {
class IOVRSceneComponent;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRSemanticClassification;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRSemanticClassification*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRSemanticClassification*, "", "OVRSemanticClassification");
// [HelpURL("https://developer.oculus.com/documentation/unity/unity-scene-use-scene-anchors/#further-scene-model-unity-components")]
// [DisallowMultipleComponent]
// [RequireComponent(typeof(OVRSceneAnchor))]
// [Obsolete("OVRSceneManager and associated classes are deprecated (v65), please use MR Utility Kit instead (https://developer.oculus.com/documentation/unity/unity-mr-utility-kit-overview)")]
// [Feature((Meta.XR.Util.Feature)7)]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRSemanticClassification
class CORDL_TYPE OVRSemanticClassification : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  __declspec(property(get = get_Labels)) ::System::Collections::Generic::IReadOnlyList_1<::StringW>* Labels;

  /// @brief Field _labels, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__labels, put = __cordl_internal_set__labels)) ::System::Collections::Generic::List_1<::StringW>* _labels;

  /// @brief Convert operator to "::GlobalNamespace::IOVRSceneComponent"
  constexpr operator ::GlobalNamespace::IOVRSceneComponent*() noexcept;

  /// @brief Method Awake, addr 0x630f22c, size 0xd8, virtual false, abstract: false, final false
  inline void Awake();

  /// @brief Method Contains, addr 0x630f114, size 0x118, virtual false, abstract: false, final false
  inline bool Contains(::StringW label);

  /// @brief Method IOVRSceneComponent.Initialize, addr 0x630f304, size 0x150, virtual true, abstract: false, final true
  inline void IOVRSceneComponent_Initialize();

  static inline ::GlobalNamespace::OVRSemanticClassification* New_ctor();

  /// @brief Method ValidateAndUpgradeLabels, addr 0x630f454, size 0x458, virtual false, abstract: false, final false
  static inline ::StringW ValidateAndUpgradeLabels(::StringW labels);

  constexpr ::System::Collections::Generic::List_1<::StringW>* const& __cordl_internal_get__labels() const;

  constexpr ::System::Collections::Generic::List_1<::StringW>*& __cordl_internal_get__labels();

  constexpr void __cordl_internal_set__labels(::System::Collections::Generic::List_1<::StringW>* value);

  /// @brief Method .ctor, addr 0x630f8ac, size 0x78, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Labels, addr 0x630f10c, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IReadOnlyList_1<::StringW>* get_Labels();

  /// @brief Convert to "::GlobalNamespace::IOVRSceneComponent"
  constexpr ::GlobalNamespace::IOVRSceneComponent* i___GlobalNamespace__IOVRSceneComponent() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRSemanticClassification();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRSemanticClassification", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRSemanticClassification(OVRSemanticClassification&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRSemanticClassification", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRSemanticClassification(OVRSemanticClassification const&) = delete;

  /// @brief Field LabelSeparator offset 0xffffffff size 0x2
  static constexpr char16_t LabelSeparator{ u',' };

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7825 };

  /// @brief Field _labels, offset: 0x20, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::StringW>* ____labels;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::OVRSemanticClassification, ____labels) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::OVRSemanticClassification) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
