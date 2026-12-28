#pragma once
// IWYU pragma private; include "UnityEngine/TextCore/Text/MaterialReference.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MaterialReference)
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace UnityEngine::TextCore::Text {
class FontAsset;
}
namespace UnityEngine::TextCore::Text {
class SpriteAsset;
}
namespace UnityEngine {
class Material;
}
// Forward declare root types
namespace UnityEngine::TextCore::Text {
struct MaterialReference;
}
// Write type traits
MARK_VAL_T(::UnityEngine::TextCore::Text::MaterialReference);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextCore::Text::MaterialReference, "UnityEngine.TextCore.Text", "MaterialReference");
// Dependencies
namespace UnityEngine::TextCore::Text {
// Is value type: true
// CS Name: UnityEngine.TextCore.Text.MaterialReference
struct CORDL_TYPE MaterialReference {
public:
  // Declarations
  /// @brief Method AddMaterialReference, addr 0x70541ac, size 0x1e0, virtual false, abstract: false, final false
  static inline int32_t AddMaterialReference(::UnityEngine::Material* material, ::UnityEngine::TextCore::Text::FontAsset* fontAsset,
                                             ::by_ref<::ArrayW<::UnityEngine::TextCore::Text::MaterialReference>> materialReferences,
                                             ::System::Collections::Generic::Dictionary_2<int32_t, int32_t>* materialReferenceIndexLookup);

  /// @brief Method AddMaterialReference, addr 0x705438c, size 0x1e4, virtual false, abstract: false, final false
  static inline int32_t AddMaterialReference(::UnityEngine::Material* material, ::UnityEngine::TextCore::Text::SpriteAsset* spriteAsset,
                                             ::by_ref<::ArrayW<::UnityEngine::TextCore::Text::MaterialReference>> materialReferences,
                                             ::System::Collections::Generic::Dictionary_2<int32_t, int32_t>* materialReferenceIndexLookup);

  /// @brief Method .ctor, addr 0x705418c, size 0x20, virtual false, abstract: false, final false
  inline void _ctor(int32_t index, ::UnityEngine::TextCore::Text::FontAsset* fontAsset, ::UnityEngine::TextCore::Text::SpriteAsset* spriteAsset, ::UnityEngine::Material* material, float_t padding);

  // Ctor Parameters []
  // @brief default ctor
  constexpr MaterialReference();

  // Ctor Parameters [CppParam { name: "index", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "fontAsset", ty: "::UnityW<::UnityEngine::TextCore::Text::FontAsset>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "spriteAsset", ty: "::UnityW<::UnityEngine::TextCore::Text::SpriteAsset>", modifiers: "", def_value: None, comment: None },
  // CppParam { name: "material", ty: "::UnityW<::UnityEngine::Material>", modifiers: "", def_value: None, comment: None }, CppParam { name: "isFallbackMaterial", ty: "bool", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "fallbackMaterial", ty: "::UnityW<::UnityEngine::Material>", modifiers: "", def_value: None, comment: None }, CppParam { name: "padding", ty: "float_t",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "referenceCount", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr MaterialReference(int32_t index, ::UnityW<::UnityEngine::TextCore::Text::FontAsset> fontAsset, ::UnityW<::UnityEngine::TextCore::Text::SpriteAsset> spriteAsset,
                              ::UnityW<::UnityEngine::Material> material, bool isFallbackMaterial, ::UnityW<::UnityEngine::Material> fallbackMaterial, float_t padding,
                              int32_t referenceCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 17849 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x38 };

  /// @brief Field index, offset: 0x0, size: 0x4, def value: None
  int32_t index;

  /// @brief Field fontAsset, offset: 0x8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::TextCore::Text::FontAsset> fontAsset;

  /// @brief Field spriteAsset, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::TextCore::Text::SpriteAsset> spriteAsset;

  /// @brief Field material, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> material;

  /// @brief Field isFallbackMaterial, offset: 0x20, size: 0x1, def value: None
  bool isFallbackMaterial;

  /// @brief Field fallbackMaterial, offset: 0x28, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> fallbackMaterial;

  /// @brief Field padding, offset: 0x30, size: 0x4, def value: None
  float_t padding;

  /// @brief Field referenceCount, offset: 0x34, size: 0x4, def value: None
  int32_t referenceCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::TextCore::Text::MaterialReference, index) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::MaterialReference, fontAsset) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::MaterialReference, spriteAsset) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::MaterialReference, material) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::MaterialReference, isFallbackMaterial) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::MaterialReference, fallbackMaterial) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::MaterialReference, padding) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::TextCore::Text::MaterialReference, referenceCount) == 0x34, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::TextCore::Text::MaterialReference) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::TextCore::Text
