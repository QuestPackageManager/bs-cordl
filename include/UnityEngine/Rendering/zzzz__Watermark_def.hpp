#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Watermark.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(Watermark)
// Forward declare root types
namespace UnityEngine::Rendering {
class Watermark;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Watermark*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Watermark*, "UnityEngine.Rendering", "Watermark");
// [NativeHeader("Runtime/Graphics/DrawSplashScreenAndWatermarks.h")]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.Watermark
class CORDL_TYPE Watermark : public ::System::Object {
public:
  // Declarations
  /// [FreeFunction("IsAnyWatermarkVisible")]
  /// @brief Method IsVisible, addr 0x6fa0048, size 0x28, virtual false, abstract: false, final false
  static inline bool IsVisible();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Watermark();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Watermark", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Watermark(Watermark&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Watermark", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Watermark(Watermark const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10395 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Watermark) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
