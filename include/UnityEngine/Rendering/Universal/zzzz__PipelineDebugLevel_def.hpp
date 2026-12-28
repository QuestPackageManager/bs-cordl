#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/PipelineDebugLevel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PipelineDebugLevel)
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
struct PipelineDebugLevel;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::Universal::PipelineDebugLevel);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::PipelineDebugLevel, "UnityEngine.Rendering.Universal", "PipelineDebugLevel");
// [Obsolete("PipelineDebugLevel is replaced to use the profiler and has no effect. #from(2022.2) #breakingFrom(2023.1)", true)]
// Dependencies
namespace UnityEngine::Rendering::Universal {
// Is value type: true
// CS Name: UnityEngine.Rendering.Universal.PipelineDebugLevel
struct CORDL_TYPE PipelineDebugLevel {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __PipelineDebugLevel_Unwrapped
  enum struct __PipelineDebugLevel_Unwrapped : int32_t {
    __E_Disabled = static_cast<int32_t>(0x0),
    __E_Profiling = static_cast<int32_t>(0x1),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __PipelineDebugLevel_Unwrapped() const noexcept {
    return static_cast<__PipelineDebugLevel_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr PipelineDebugLevel();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr PipelineDebugLevel(int32_t value__) noexcept;

  /// @brief Field Disabled value: I32(0)
  static ::UnityEngine::Rendering::Universal::PipelineDebugLevel const Disabled;

  /// @brief Field Profiling value: I32(1)
  static ::UnityEngine::Rendering::Universal::PipelineDebugLevel const Profiling;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12815 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::Universal::PipelineDebugLevel, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::Universal::PipelineDebugLevel) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
