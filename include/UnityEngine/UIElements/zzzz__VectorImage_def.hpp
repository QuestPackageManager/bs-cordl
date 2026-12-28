#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/VectorImage.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UIElements/zzzz__GradientSettings_def.hpp"
#include "UnityEngine/UIElements/zzzz__VectorImageVertex_def.hpp"
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
#include "UnityEngine/zzzz__Vector2_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(VectorImage)
namespace UnityEngine {
class Texture2D;
}
// Forward declare root types
namespace UnityEngine::UIElements {
class VectorImage;
}
// Write type traits
MARK_REF_T(::UnityEngine::UIElements::VectorImage*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::VectorImage*, "UnityEngine.UIElements", "VectorImage");
// [HelpURL("ui-systems/work-with-vector-graphics")]
// Dependencies UnityEngine.ScriptableObject, UnityEngine.UIElements.GradientSettings, UnityEngine.UIElements.VectorImageVertex, UnityEngine.Vector2
namespace UnityEngine::UIElements {
// Is value type: false
// CS Name: UnityEngine.UIElements.VectorImage
class CORDL_TYPE VectorImage : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  /// @brief Field atlas, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_atlas, put = __cordl_internal_set_atlas)) ::UnityW<::UnityEngine::Texture2D> atlas;

  __declspec(property(get = get_height)) float_t height;

  /// @brief Field indices, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get_indices, put = __cordl_internal_set_indices)) ::ArrayW<uint16_t> indices;

  /// @brief Field settings, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get_settings, put = __cordl_internal_set_settings)) ::ArrayW<::UnityEngine::UIElements::GradientSettings> settings;

  /// @brief Field size, offset 0x40, size 0x8
  __declspec(property(get = __cordl_internal_get_size, put = __cordl_internal_set_size)) ::UnityEngine::Vector2 size;

  /// @brief Field version, offset 0x18, size 0x4
  __declspec(property(get = __cordl_internal_get_version, put = __cordl_internal_set_version)) int32_t version;

  /// @brief Field vertices, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get_vertices, put = __cordl_internal_set_vertices)) ::ArrayW<::UnityEngine::UIElements::VectorImageVertex> vertices;

  __declspec(property(get = get_width)) float_t width;

  static inline ::UnityEngine::UIElements::VectorImage* New_ctor();

  /// @brief Method OnDestroy, addr 0x717801c, size 0xac, virtual false, abstract: false, final false
  inline void OnDestroy();

  constexpr ::UnityW<::UnityEngine::Texture2D> const& __cordl_internal_get_atlas() const;

  constexpr ::UnityW<::UnityEngine::Texture2D>& __cordl_internal_get_atlas();

  constexpr ::ArrayW<uint16_t> const& __cordl_internal_get_indices() const;

  constexpr ::ArrayW<uint16_t>& __cordl_internal_get_indices();

  constexpr ::ArrayW<::UnityEngine::UIElements::GradientSettings> const& __cordl_internal_get_settings() const;

  constexpr ::ArrayW<::UnityEngine::UIElements::GradientSettings>& __cordl_internal_get_settings();

  constexpr ::UnityEngine::Vector2 const& __cordl_internal_get_size() const;

  constexpr ::UnityEngine::Vector2& __cordl_internal_get_size();

  constexpr int32_t const& __cordl_internal_get_version() const;

  constexpr int32_t& __cordl_internal_get_version();

  constexpr ::ArrayW<::UnityEngine::UIElements::VectorImageVertex> const& __cordl_internal_get_vertices() const;

  constexpr ::ArrayW<::UnityEngine::UIElements::VectorImageVertex>& __cordl_internal_get_vertices();

  constexpr void __cordl_internal_set_atlas(::UnityW<::UnityEngine::Texture2D> value);

  constexpr void __cordl_internal_set_indices(::ArrayW<uint16_t> value);

  constexpr void __cordl_internal_set_settings(::ArrayW<::UnityEngine::UIElements::GradientSettings> value);

  constexpr void __cordl_internal_set_size(::UnityEngine::Vector2 value);

  constexpr void __cordl_internal_set_version(int32_t value);

  constexpr void __cordl_internal_set_vertices(::ArrayW<::UnityEngine::UIElements::VectorImageVertex> value);

  /// @brief Method .ctor, addr 0x71780c8, size 0x68, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_height, addr 0x7178014, size 0x8, virtual false, abstract: false, final false
  inline float_t get_height();

  /// @brief Method get_width, addr 0x717800c, size 0x8, virtual false, abstract: false, final false
  inline float_t get_width();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VectorImage();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VectorImage", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VectorImage(VectorImage&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VectorImage", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VectorImage(VectorImage const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5320 };

  /// [VisibleToOtherModules(new[] { "UnityEngine.VectorGraphicsModule" })]
  /// [SerializeField]
  /// @brief Field version, offset: 0x18, size: 0x4, def value: None
  int32_t ___version;

  /// [VisibleToOtherModules(new[] { "UnityEngine.VectorGraphicsModule", "UnityEditor.VectorGraphicsModule" })]
  /// [SerializeField]
  /// @brief Field atlas, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Texture2D> ___atlas;

  /// [VisibleToOtherModules(new[] { "UnityEngine.VectorGraphicsModule", "UnityEditor.VectorGraphicsModule" })]
  /// [SerializeField]
  /// @brief Field vertices, offset: 0x28, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::UIElements::VectorImageVertex> ___vertices;

  /// [VisibleToOtherModules(new[] { "UnityEngine.VectorGraphicsModule" })]
  /// [SerializeField]
  /// @brief Field indices, offset: 0x30, size: 0x8, def value: None
  ::ArrayW<uint16_t> ___indices;

  /// [VisibleToOtherModules(new[] { "UnityEngine.VectorGraphicsModule" })]
  /// [SerializeField]
  /// @brief Field settings, offset: 0x38, size: 0x8, def value: None
  ::ArrayW<::UnityEngine::UIElements::GradientSettings> ___settings;

  /// [VisibleToOtherModules(new[] { "UnityEngine.VectorGraphicsModule" })]
  /// [SerializeField]
  /// @brief Field size, offset: 0x40, size: 0x8, def value: None
  ::UnityEngine::Vector2 ___size;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::VectorImage, ___version) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VectorImage, ___atlas) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VectorImage, ___vertices) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VectorImage, ___indices) == 0x30, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VectorImage, ___settings) == 0x38, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::VectorImage, ___size) == 0x40, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::VectorImage) == 0x48, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements
