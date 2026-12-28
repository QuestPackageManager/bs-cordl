#pragma once
// IWYU pragma private; include "Unity/Profiling/ProfilerRecorderSample.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ProfilerRecorderSample)
// Forward declare root types
namespace Unity::Profiling {
struct ProfilerRecorderSample;
}
// Write type traits
MARK_VAL_T(::Unity::Profiling::ProfilerRecorderSample);
DEFINE_IL2CPP_CLASS(::Unity::Profiling::ProfilerRecorderSample, "Unity.Profiling", "ProfilerRecorderSample");
// [DebuggerDisplay("Value = {Value}; Count = {Count}")]
// [UsedByNativeCode]
// Dependencies
namespace Unity::Profiling {
// Is value type: true
// CS Name: Unity.Profiling.ProfilerRecorderSample
struct CORDL_TYPE ProfilerRecorderSample {
public:
  // Declarations
  __declspec(property(get = get_Count)) int64_t Count;

  __declspec(property(get = get_Value)) int64_t Value;

  /// @brief Method get_Count, addr 0x6ed4110, size 0x8, virtual false, abstract: false, final false
  inline int64_t get_Count();

  /// @brief Method get_Value, addr 0x6ed4108, size 0x8, virtual false, abstract: false, final false
  inline int64_t get_Value();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ProfilerRecorderSample();

  // Ctor Parameters [CppParam { name: "value", ty: "int64_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "count", ty: "int64_t", modifiers: "", def_value: None, comment: None
  // }, CppParam { name: "refValue", ty: "int64_t", modifiers: "", def_value: None, comment: None }]
  constexpr ProfilerRecorderSample(int64_t value, int64_t count, int64_t refValue) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9528 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field value, offset: 0x0, size: 0x8, def value: None
  int64_t value;

  /// @brief Field count, offset: 0x8, size: 0x8, def value: None
  int64_t count;

  /// @brief Field refValue, offset: 0x10, size: 0x8, def value: None
  int64_t refValue;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Unity::Profiling::ProfilerRecorderSample, value) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Unity::Profiling::ProfilerRecorderSample, count) == 0x8, "Offset mismatch!");

static_assert(offsetof(::Unity::Profiling::ProfilerRecorderSample, refValue) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Unity::Profiling::ProfilerRecorderSample) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Unity::Profiling
