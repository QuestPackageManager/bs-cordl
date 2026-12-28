#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/Layout/LayoutConfigData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cmath>
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(LayoutConfigData)
// Forward declare root types
namespace UnityEngine::UIElements::Layout {
struct LayoutConfigData;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::Layout::LayoutConfigData);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::Layout::LayoutConfigData, "UnityEngine.UIElements.Layout", "LayoutConfigData");
// Dependencies
namespace UnityEngine::UIElements::Layout {
// Is value type: true
// CS Name: UnityEngine.UIElements.Layout.LayoutConfigData
struct CORDL_TYPE LayoutConfigData {
public:
  // Declarations
  /// @brief Method get_Default, addr 0x71bdeb4, size 0xc, virtual false, abstract: false, final false
  static inline ::UnityEngine::UIElements::Layout::LayoutConfigData get_Default();

  // Ctor Parameters []
  // @brief default ctor
  constexpr LayoutConfigData();

  // Ctor Parameters [CppParam { name: "PointScaleFactor", ty: "float_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "ManagedMeasureFunctionIndex", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "ManagedBaselineFunctionIndex", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "ShouldLog", ty: "bool",
  // modifiers: "", def_value: None, comment: None }]
  constexpr LayoutConfigData(float_t PointScaleFactor, int32_t ManagedMeasureFunctionIndex, int32_t ManagedBaselineFunctionIndex, bool ShouldLog) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5530 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field PointScaleFactor, offset: 0x0, size: 0x4, def value: None
  float_t PointScaleFactor;

  /// @brief Field ManagedMeasureFunctionIndex, offset: 0x4, size: 0x4, def value: None
  int32_t ManagedMeasureFunctionIndex;

  /// @brief Field ManagedBaselineFunctionIndex, offset: 0x8, size: 0x4, def value: None
  int32_t ManagedBaselineFunctionIndex;

  /// @brief Field ShouldLog, offset: 0xc, size: 0x1, def value: None
  bool ShouldLog;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::Layout::LayoutConfigData, PointScaleFactor) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Layout::LayoutConfigData, ManagedMeasureFunctionIndex) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Layout::LayoutConfigData, ManagedBaselineFunctionIndex) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::Layout::LayoutConfigData, ShouldLog) == 0xc, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::Layout::LayoutConfigData) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::Layout
