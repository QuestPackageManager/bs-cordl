#pragma once
// IWYU pragma private; include "GlobalNamespace/PseudoHDREncoding.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
#include <cstdint>
CORDL_MODULE_EXPORT(PseudoHDREncoding)
namespace UnityEngine {
class Material;
}
namespace UnityEngine {
class RenderTexture;
}
// Forward declare root types
namespace GlobalNamespace {
class PseudoHDREncoding;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PseudoHDREncoding*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PseudoHDREncoding*, "", "PseudoHDREncoding");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: PseudoHDREncoding
class CORDL_TYPE PseudoHDREncoding : public ::System::Object {
public:
  // Declarations
  /// @brief Field _intensityScalePropertyId, offset 0xffffffff, size 0x4
  __declspec(property(get = getStaticF__intensityScalePropertyId, put = setStaticF__intensityScalePropertyId)) int32_t _intensityScalePropertyId;

  /// @brief Field _material, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__material, put = setStaticF__material)) ::UnityW<::UnityEngine::Material> _material;

  /// @brief Method CreatePseudoHDREncodedTexture, addr 0x5d1f5b8, size 0x22c, virtual false, abstract: false, final false
  static inline ::UnityW<::UnityEngine::RenderTexture> CreatePseudoHDREncodedTexture(::UnityEngine::RenderTexture* src, float_t intensityScale);

  static inline int32_t getStaticF__intensityScalePropertyId();

  static inline ::UnityW<::UnityEngine::Material> getStaticF__material();

  static inline void setStaticF__intensityScalePropertyId(int32_t value);

  static inline void setStaticF__material(::UnityW<::UnityEngine::Material> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PseudoHDREncoding();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PseudoHDREncoding", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PseudoHDREncoding(PseudoHDREncoding&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PseudoHDREncoding", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PseudoHDREncoding(PseudoHDREncoding const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6662 };

  /// @brief Field kPseudoHDREncodingShaderName offset 0xffffffff size 0x8
  static constexpr ::ConstString kPseudoHDREncodingShaderName{ u"Hidden/PseudoHDREncoding" };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::PseudoHDREncoding) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
