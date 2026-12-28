#pragma once
// IWYU pragma private; include "UnityEngine/UIElements/UIR/CopyMeshJobData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(CopyMeshJobData)
// Forward declare root types
namespace UnityEngine::UIElements::UIR {
struct CopyMeshJobData;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UIElements::UIR::CopyMeshJobData);
DEFINE_IL2CPP_CLASS(::UnityEngine::UIElements::UIR::CopyMeshJobData, "UnityEngine.UIElements.UIR", "CopyMeshJobData");
// Dependencies System.IntPtr
namespace UnityEngine::UIElements::UIR {
// Is value type: true
// CS Name: UnityEngine.UIElements.UIR.CopyMeshJobData
struct CORDL_TYPE CopyMeshJobData {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr CopyMeshJobData();

  // Ctor Parameters [CppParam { name: "vertSrc", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "vertDst", ty: "::System::IntPtr", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "vertCount", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "indexSrc", ty: "::System::IntPtr", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "indexDst", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "indexCount", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "indexOffset", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr CopyMeshJobData(::System::IntPtr vertSrc, ::System::IntPtr vertDst, int32_t vertCount, ::System::IntPtr indexSrc, ::System::IntPtr indexDst, int32_t indexCount,
                            int32_t indexOffset) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5410 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x30 };

  /// @brief Field vertSrc, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr vertSrc;

  /// @brief Field vertDst, offset: 0x8, size: 0x8, def value: None
  ::System::IntPtr vertDst;

  /// @brief Field vertCount, offset: 0x10, size: 0x4, def value: None
  int32_t vertCount;

  /// @brief Field indexSrc, offset: 0x18, size: 0x8, def value: None
  ::System::IntPtr indexSrc;

  /// @brief Field indexDst, offset: 0x20, size: 0x8, def value: None
  ::System::IntPtr indexDst;

  /// @brief Field indexCount, offset: 0x28, size: 0x4, def value: None
  int32_t indexCount;

  /// @brief Field indexOffset, offset: 0x2c, size: 0x4, def value: None
  int32_t indexOffset;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UIElements::UIR::CopyMeshJobData, vertSrc) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::CopyMeshJobData, vertDst) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::CopyMeshJobData, vertCount) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::CopyMeshJobData, indexSrc) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::CopyMeshJobData, indexDst) == 0x20, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::CopyMeshJobData, indexCount) == 0x28, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UIElements::UIR::CopyMeshJobData, indexOffset) == 0x2c, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UIElements::UIR::CopyMeshJobData) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UIElements::UIR
