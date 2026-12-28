#pragma once
// IWYU pragma private; include "GlobalNamespace/FloatFxBeatmapEventDataProcessor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__FloatFxBeatmapEventDataProcessor_1_def.hpp"
CORDL_MODULE_EXPORT(FloatFxBeatmapEventDataProcessor)
namespace GlobalNamespace {
class FloatFxBeatmapEventData;
}
// Forward declare root types
namespace GlobalNamespace {
class FloatFxBeatmapEventDataProcessor;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FloatFxBeatmapEventDataProcessor*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FloatFxBeatmapEventDataProcessor*, "", "FloatFxBeatmapEventDataProcessor");
// Dependencies FloatFxBeatmapEventDataProcessor`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: FloatFxBeatmapEventDataProcessor
class CORDL_TYPE FloatFxBeatmapEventDataProcessor : public ::GlobalNamespace::FloatFxBeatmapEventDataProcessor_1<::GlobalNamespace::FloatFxBeatmapEventData*> {
public:
  // Declarations
  static inline ::GlobalNamespace::FloatFxBeatmapEventDataProcessor* New_ctor();

  /// @brief Method UpdateByOther, addr 0x34ef388, size 0x28, virtual true, abstract: false, final false
  inline void UpdateByOther(::GlobalNamespace::FloatFxBeatmapEventData* current, ::GlobalNamespace::FloatFxBeatmapEventData* other);

  /// @brief Method .ctor, addr 0x34ef3b0, size 0x3c, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FloatFxBeatmapEventDataProcessor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FloatFxBeatmapEventDataProcessor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FloatFxBeatmapEventDataProcessor(FloatFxBeatmapEventDataProcessor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FloatFxBeatmapEventDataProcessor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FloatFxBeatmapEventDataProcessor(FloatFxBeatmapEventDataProcessor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21884 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::FloatFxBeatmapEventDataProcessor) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
