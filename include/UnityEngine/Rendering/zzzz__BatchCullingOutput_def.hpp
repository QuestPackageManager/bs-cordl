#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/BatchCullingOutput.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "Unity/Collections/zzzz__NativeArray_1_def.hpp"
#include "UnityEngine/Rendering/zzzz__BatchCullingOutputDrawCommands_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(BatchCullingOutput)
// Forward declare root types
namespace UnityEngine::Rendering {
struct BatchCullingOutput;
}
// Write type traits
MARK_VAL_T(::UnityEngine::Rendering::BatchCullingOutput);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::BatchCullingOutput, "UnityEngine.Rendering", "BatchCullingOutput");
// Dependencies System.IntPtr, Unity.Collections.NativeArray`1<T>, UnityEngine.Rendering.BatchCullingOutputDrawCommands
namespace UnityEngine::Rendering {
// Is value type: true
// CS Name: UnityEngine.Rendering.BatchCullingOutput
struct CORDL_TYPE BatchCullingOutput {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr BatchCullingOutput();

  // Ctor Parameters [CppParam { name: "drawCommands", ty: "::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchCullingOutputDrawCommands>", modifiers: "", def_value: None, comment:
  // None }, CppParam { name: "customCullingResult", ty: "::Unity::Collections::NativeArray_1<::System::IntPtr>", modifiers: "", def_value: None, comment: None }]
  constexpr BatchCullingOutput(::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchCullingOutputDrawCommands> drawCommands,
                               ::Unity::Collections::NativeArray_1<::System::IntPtr> customCullingResult) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 10478 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field drawCommands, offset: 0x0, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::UnityEngine::Rendering::BatchCullingOutputDrawCommands> drawCommands;

  /// @brief Field customCullingResult, offset: 0x10, size: 0x10, def value: None
  ::Unity::Collections::NativeArray_1<::System::IntPtr> customCullingResult;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::BatchCullingOutput, drawCommands) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::Rendering::BatchCullingOutput, customCullingResult) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::BatchCullingOutput) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
