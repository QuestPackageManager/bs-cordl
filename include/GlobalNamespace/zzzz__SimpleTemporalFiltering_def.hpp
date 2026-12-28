#pragma once
// IWYU pragma private; include "GlobalNamespace/SimpleTemporalFiltering.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__RenderTexture_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(SimpleTemporalFiltering)
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
class RenderTexture;
}
// Forward declare root types
namespace GlobalNamespace {
class SimpleTemporalFiltering;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::SimpleTemporalFiltering*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::SimpleTemporalFiltering*, "", "SimpleTemporalFiltering");
// Dependencies System.Object, UnityEngine.RenderTexture
namespace GlobalNamespace {
// Is value type: false
// CS Name: SimpleTemporalFiltering
class CORDL_TYPE SimpleTemporalFiltering : public ::System::Object {
public:
  // Declarations
  /// @brief Field _bufferTexID, offset 0x28, size 0x4
  __declspec(property(get = __cordl_internal_get__bufferTexID, put = __cordl_internal_set__bufferTexID)) int32_t _bufferTexID;

  /// @brief Field _prevTemporalFilteringTextureIdx, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get__prevTemporalFilteringTextureIdx, put = __cordl_internal_set__prevTemporalFilteringTextureIdx)) int32_t _prevTemporalFilteringTextureIdx;

  /// @brief Field _temporalFilteringMaterial, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__temporalFilteringMaterial, put = __cordl_internal_set__temporalFilteringMaterial)) ::UnityW<::UnityEngine::Material> _temporalFilteringMaterial;

  /// @brief Field _temporalFilteringTextures, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__temporalFilteringTextures, put = __cordl_internal_set__temporalFilteringTextures)) ::ArrayW<::UnityW<::UnityEngine::RenderTexture>>
      _temporalFilteringTextures;

  /// @brief Method CreateRenderTexturesIfNeeded, addr 0x638f4b8, size 0x298, virtual false, abstract: false, final false
  inline void CreateRenderTexturesIfNeeded(int32_t width, int32_t height);

  /// @brief Method FilterTexture, addr 0x638f344, size 0x174, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::RenderTexture> FilterTexture(::UnityEngine::RenderTexture* src);

  static inline ::GlobalNamespace::SimpleTemporalFiltering* New_ctor();

  constexpr int32_t const& __cordl_internal_get__bufferTexID() const;

  constexpr int32_t& __cordl_internal_get__bufferTexID();

  constexpr int32_t const& __cordl_internal_get__prevTemporalFilteringTextureIdx() const;

  constexpr int32_t& __cordl_internal_get__prevTemporalFilteringTextureIdx();

  constexpr ::UnityW<::UnityEngine::Material> const& __cordl_internal_get__temporalFilteringMaterial() const;

  constexpr ::UnityW<::UnityEngine::Material>& __cordl_internal_get__temporalFilteringMaterial();

  constexpr ::ArrayW<::UnityW<::UnityEngine::RenderTexture>> const& __cordl_internal_get__temporalFilteringTextures() const;

  constexpr ::ArrayW<::UnityW<::UnityEngine::RenderTexture>>& __cordl_internal_get__temporalFilteringTextures();

  constexpr void __cordl_internal_set__bufferTexID(int32_t value);

  constexpr void __cordl_internal_set__prevTemporalFilteringTextureIdx(int32_t value);

  constexpr void __cordl_internal_set__temporalFilteringMaterial(::UnityW<::UnityEngine::Material> value);

  constexpr void __cordl_internal_set__temporalFilteringTextures(::ArrayW<::UnityW<::UnityEngine::RenderTexture>> value);

  /// @brief Method .ctor, addr 0x638f288, size 0xbc, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SimpleTemporalFiltering();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SimpleTemporalFiltering", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SimpleTemporalFiltering(SimpleTemporalFiltering&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SimpleTemporalFiltering", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SimpleTemporalFiltering(SimpleTemporalFiltering const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21246 };

  /// @brief Field _temporalFilteringTextures, offset: 0x10, size: 0x8, def value: None
  ::ArrayW<::UnityW<::UnityEngine::RenderTexture>> ____temporalFilteringTextures;

  /// @brief Field _prevTemporalFilteringTextureIdx, offset: 0x18, size: 0x4, def value: None
  int32_t ____prevTemporalFilteringTextureIdx;

  /// @brief Field _temporalFilteringMaterial, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Material> ____temporalFilteringMaterial;

  /// @brief Field _bufferTexID, offset: 0x28, size: 0x4, def value: None
  int32_t ____bufferTexID;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::SimpleTemporalFiltering, ____temporalFilteringTextures) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleTemporalFiltering, ____prevTemporalFilteringTextureIdx) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleTemporalFiltering, ____temporalFilteringMaterial) == 0x20, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::SimpleTemporalFiltering, ____bufferTexID) == 0x28, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::SimpleTemporalFiltering) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
