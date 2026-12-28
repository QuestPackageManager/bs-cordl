#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/TextureCurveParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
CORDL_MODULE_EXPORT(TextureCurveParameter)
namespace UnityEngine::Rendering {
class TextureCurve;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class TextureCurveParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::TextureCurveParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::TextureCurveParameter*, "UnityEngine.Rendering", "TextureCurveParameter");
// Dependencies UnityEngine.Rendering.VolumeParameter`1<T>
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.TextureCurveParameter
class CORDL_TYPE TextureCurveParameter : public ::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::TextureCurve*> {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::TextureCurveParameter* New_ctor(::UnityEngine::Rendering::TextureCurve* value, bool overrideState);

  /// @brief Method Release, addr 0x6c0ba28, size 0x14, virtual true, abstract: false, final false
  inline void Release();

  /// @brief Method .ctor, addr 0x6c0b9c4, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::TextureCurve* value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextureCurveParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextureCurveParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextureCurveParameter(TextureCurveParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextureCurveParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextureCurveParameter(TextureCurveParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9201 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::TextureCurveParameter) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
