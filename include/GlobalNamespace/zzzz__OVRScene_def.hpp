#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRScene.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(OVRScene)
namespace GlobalNamespace {
struct OVRSemanticLabels_Classification;
}
namespace GlobalNamespace {
template <typename TResult> struct OVRTask_1;
}
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRScene;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRScene*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRScene*, "", "OVRScene");
// [Feature((Meta.XR.Util.Feature)7)]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRScene
class CORDL_TYPE OVRScene : public ::System::Object {
public:
  // Declarations
  /// @brief Method RequestSpaceSetup, addr 0x6255e50, size 0x108, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::OVRTask_1<bool> RequestSpaceSetup();

  /// [Obsolete("Requesting space setup with labels is deprecated (v71) with no replacement.")]
  /// @brief Method RequestSpaceSetup, addr 0x6255f58, size 0x5c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::OVRTask_1<bool> RequestSpaceSetup(::System::Collections::Generic::IReadOnlyList_1<::GlobalNamespace::OVRSemanticLabels_Classification>* classifications);

  /// [Obsolete("Requesting space setup with labels is deprecated (v71) with no replacement.")]
  /// @brief Method RequestSpaceSetup, addr 0x6255d4c, size 0x104, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::OVRTask_1<bool> RequestSpaceSetup(::StringW labels);

  /// @brief Method ValidateRequestString, addr 0x6255fb4, size 0x2d8, virtual false, abstract: false, final false
  static inline void ValidateRequestString(::System::Collections::Generic::IEnumerable_1<::StringW>* labels, ::StringW paramName);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRScene();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRScene", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRScene(OVRScene&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRScene", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRScene(OVRScene const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7245 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OVRScene) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
