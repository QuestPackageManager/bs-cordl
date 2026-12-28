#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRRuntimeAssetsBase.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(OVRRuntimeAssetsBase)
namespace System {
template <typename T> class Action_1;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRRuntimeAssetsBase;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRRuntimeAssetsBase*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRRuntimeAssetsBase*, "", "OVRRuntimeAssetsBase");
// Dependencies UnityEngine.ScriptableObject
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRRuntimeAssetsBase
class CORDL_TYPE OVRRuntimeAssetsBase : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  /// @brief Method LoadAsset, addr 0x0, size 0xffffffffffffffff, virtual false, abstract: false, final false
  template <typename T> static inline void LoadAsset(::by_ref<T> assetInstance, ::StringW assetName, ::System::Action_1<T>* onCreateAsset);

  static inline ::GlobalNamespace::OVRRuntimeAssetsBase* New_ctor();

  /// @brief Method .ctor, addr 0x634a48c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRRuntimeAssetsBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRRuntimeAssetsBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRRuntimeAssetsBase(OVRRuntimeAssetsBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRRuntimeAssetsBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRRuntimeAssetsBase(OVRRuntimeAssetsBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8099 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OVRRuntimeAssetsBase) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
