#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/BatchDrawRange.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/Rendering/zzzz__BatchDrawCommandType_def.hpp"
#include "UnityEngine/Rendering/zzzz__BatchFilterSettings_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BatchDrawRange)
// Forward declare root types
namespace UnityEngine::Rendering {
struct BatchDrawRange;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::BatchDrawRange);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::BatchDrawRange, "UnityEngine.Rendering", "BatchDrawRange");
// Dependencies UnityEngine.Rendering.BatchDrawCommandType, UnityEngine.Rendering.BatchFilterSettings
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.BatchDrawRange
struct CORDL_TYPE BatchDrawRange {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr BatchDrawRange();

  // Ctor Parameters [CppParam { name: "drawCommandsType", ty: "::UnityEngine::Rendering::BatchDrawCommandType", modifiers: "", def_value: None, comment: None }, CppParam { name: "drawCommandsBegin",
  // ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "drawCommandsCount", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "filterSettings", ty: "::UnityEngine::Rendering::BatchFilterSettings", modifiers: "", def_value: None, comment: None }]
  constexpr BatchDrawRange(::UnityEngine::Rendering::BatchDrawCommandType drawCommandsType, uint32_t drawCommandsBegin, uint32_t drawCommandsCount,
                           ::UnityEngine::Rendering::BatchFilterSettings filterSettings) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10473 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// @brief Field drawCommandsType, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::Rendering::BatchDrawCommandType drawCommandsType;

  /// @brief Field drawCommandsBegin, offset: 0x4, size: 0x4, def value: None
  uint32_t drawCommandsBegin;

  /// @brief Field drawCommandsCount, offset: 0x8, size: 0x4, def value: None
  uint32_t drawCommandsCount;

  /// @brief Field filterSettings, offset: 0x10, size: 0x18, def value: None
  ::UnityEngine::Rendering::BatchFilterSettings filterSettings;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::BatchDrawRange, drawCommandsType) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::BatchDrawRange, drawCommandsBegin) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::BatchDrawRange, drawCommandsCount) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::BatchDrawRange, filterSettings) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::BatchDrawRange) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
