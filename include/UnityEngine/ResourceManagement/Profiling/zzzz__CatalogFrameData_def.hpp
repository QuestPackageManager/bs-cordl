#pragma once
// IWYU pragma private; include "UnityEngine/ResourceManagement/Profiling/CatalogFrameData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Hash128_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(CatalogFrameData)
// Forward declare root types
namespace UnityEngine::ResourceManagement::Profiling {
struct CatalogFrameData;
}
// Write type traits
MARK_VAL_T(::UnityEngine::ResourceManagement::Profiling::CatalogFrameData);
DEFINE_IL2CPP_CLASS(::UnityEngine::ResourceManagement::Profiling::CatalogFrameData, "UnityEngine.ResourceManagement.Profiling", "CatalogFrameData");
// Dependencies UnityEngine.Hash128
namespace UnityEngine::ResourceManagement::Profiling {
// Is value type: true
// CS Name: UnityEngine.ResourceManagement.Profiling.CatalogFrameData
struct CORDL_TYPE CatalogFrameData {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr CatalogFrameData();

  // Ctor Parameters [CppParam { name: "BuildResultHash", ty: "::UnityEngine::Hash128", modifiers: "", def_value: None, comment: None }]
  constexpr CatalogFrameData(::UnityEngine::Hash128 BuildResultHash) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19265 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field BuildResultHash, offset: 0x0, size: 0x10, def value: None
  ::UnityEngine::Hash128 BuildResultHash;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::ResourceManagement::Profiling::CatalogFrameData, BuildResultHash) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::ResourceManagement::Profiling::CatalogFrameData) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::ResourceManagement::Profiling
