#pragma once
// IWYU pragma private; include "UnityEngine/AddressableAssets/AssetReferenceGameObject.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/AddressableAssets/zzzz__AssetReferenceT_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(AssetReferenceGameObject)
namespace UnityEngine {
class GameObject;
}
// Forward declare root types
namespace UnityEngine::AddressableAssets {
class AssetReferenceGameObject;
}
// Write type traits
MARK_REF_T(::UnityEngine::AddressableAssets::AssetReferenceGameObject*);
DEFINE_IL2CPP_CLASS(::UnityEngine::AddressableAssets::AssetReferenceGameObject*, "UnityEngine.AddressableAssets", "AssetReferenceGameObject");
// Dependencies UnityEngine.AddressableAssets.AssetReferenceT`1<TObject>
namespace UnityEngine::AddressableAssets {
// Is value type: false
// CS Name: UnityEngine.AddressableAssets.AssetReferenceGameObject
class CORDL_TYPE AssetReferenceGameObject : public ::UnityEngine::AddressableAssets::AssetReferenceT_1<::UnityW<::UnityEngine::GameObject>> {
public:
  // Declarations
  static inline ::UnityEngine::AddressableAssets::AssetReferenceGameObject* New_ctor(::StringW guid);

  /// @brief Method .ctor, addr 0x68aca88, size 0x78, virtual false, abstract: false, final false
  inline void _ctor(::StringW guid);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AssetReferenceGameObject();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AssetReferenceGameObject", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AssetReferenceGameObject(AssetReferenceGameObject&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AssetReferenceGameObject", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AssetReferenceGameObject(AssetReferenceGameObject const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20141 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::AddressableAssets::AssetReferenceGameObject) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::AddressableAssets
