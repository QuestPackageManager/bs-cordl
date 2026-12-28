#pragma once
// IWYU pragma private; include "UnityEngine/ColorGamutUtility.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ColorGamutUtility)
namespace UnityEngine {
struct ColorGamut;
}
namespace UnityEngine {
struct ColorPrimaries;
}
namespace UnityEngine {
struct TransferFunction;
}
namespace UnityEngine {
struct WhitePoint;
}
// Forward declare root types
namespace UnityEngine {
class ColorGamutUtility;
}
// Write type traits
MARK_REF_T(::UnityEngine::ColorGamutUtility*);
DEFINE_IL2CPP_CLASS(::UnityEngine::ColorGamutUtility*, "UnityEngine", "ColorGamutUtility");
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.ColorGamutUtility
class CORDL_TYPE ColorGamutUtility : public ::System::Object {
public:
  // Declarations
  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetColorPrimaries, addr 0x6f0553c, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::ColorPrimaries GetColorPrimaries(::UnityEngine::ColorGamut gamut);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetTransferFunction, addr 0x6f055b4, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::TransferFunction GetTransferFunction(::UnityEngine::ColorGamut gamut);

  /// [FreeFunction(IsThreadSafe = true)]
  /// @brief Method GetWhitePoint, addr 0x6f05578, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::WhitePoint GetWhitePoint(::UnityEngine::ColorGamut gamut);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ColorGamutUtility();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ColorGamutUtility", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ColorGamutUtility(ColorGamutUtility&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ColorGamutUtility", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ColorGamutUtility(ColorGamutUtility const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9735 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::ColorGamutUtility) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
