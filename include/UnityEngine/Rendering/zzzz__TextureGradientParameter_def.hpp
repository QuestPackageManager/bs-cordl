#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/TextureGradientParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
CORDL_MODULE_EXPORT(TextureGradientParameter)
namespace UnityEngine::Rendering {
class TextureGradient;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class TextureGradientParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::TextureGradientParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::TextureGradientParameter*, "UnityEngine.Rendering", "TextureGradientParameter");
// Dependencies UnityEngine.Rendering.VolumeParameter`1<T>
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.TextureGradientParameter
class CORDL_TYPE TextureGradientParameter : public ::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::TextureGradient*> {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::TextureGradientParameter* New_ctor(::UnityEngine::Rendering::TextureGradient* value, bool overrideState);

  /// @brief Method Release, addr 0x6c0c3b4, size 0x14, virtual true, abstract: false, final false
  inline void Release();

  /// @brief Method .ctor, addr 0x6c0c350, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::TextureGradient* value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextureGradientParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextureGradientParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextureGradientParameter(TextureGradientParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextureGradientParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextureGradientParameter(TextureGradientParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9203 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::TextureGradientParameter) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
