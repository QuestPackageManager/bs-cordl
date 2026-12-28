#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/APVLeakReductionModeParameter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__APVLeakReductionMode_def.hpp"
#include "UnityEngine/Rendering/zzzz__VolumeParameter_1_def.hpp"
CORDL_MODULE_EXPORT(APVLeakReductionModeParameter)
namespace UnityEngine::Rendering {
struct APVLeakReductionMode;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class APVLeakReductionModeParameter;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::APVLeakReductionModeParameter*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::APVLeakReductionModeParameter*, "UnityEngine.Rendering", "APVLeakReductionModeParameter");
// Dependencies UnityEngine.Rendering.APVLeakReductionMode, UnityEngine.Rendering.VolumeParameter`1<T>
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.APVLeakReductionModeParameter
class CORDL_TYPE APVLeakReductionModeParameter : public ::UnityEngine::Rendering::VolumeParameter_1<::UnityEngine::Rendering::APVLeakReductionMode> {
public:
  // Declarations
  static inline ::UnityEngine::Rendering::APVLeakReductionModeParameter* New_ctor(::UnityEngine::Rendering::APVLeakReductionMode value, bool overrideState);

  /// @brief Method .ctor, addr 0x6bd948c, size 0x64, virtual false, abstract: false, final false
  inline void _ctor(::UnityEngine::Rendering::APVLeakReductionMode value, bool overrideState);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr APVLeakReductionModeParameter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "APVLeakReductionModeParameter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  APVLeakReductionModeParameter(APVLeakReductionModeParameter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "APVLeakReductionModeParameter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  APVLeakReductionModeParameter(APVLeakReductionModeParameter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9033 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::APVLeakReductionModeParameter) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
