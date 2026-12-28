#pragma once
// IWYU pragma private; include "OVR/OpenVR/HiddenAreaMesh_t.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(HiddenAreaMesh_t)
// Forward declare root types
namespace OVR::OpenVR {
struct HiddenAreaMesh_t;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::HiddenAreaMesh_t);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::HiddenAreaMesh_t, "OVR.OpenVR", "HiddenAreaMesh_t");
// Dependencies System.IntPtr
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.HiddenAreaMesh_t
struct CORDL_TYPE HiddenAreaMesh_t {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr HiddenAreaMesh_t();

  // Ctor Parameters [CppParam { name: "pVertexData", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "unTriangleCount", ty: "uint32_t", modifiers: "",
  // def_value: None, comment: None }]
  constexpr HiddenAreaMesh_t(::System::IntPtr pVertexData, uint32_t unTriangleCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8636 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field pVertexData, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr pVertexData;

  /// @brief Field unTriangleCount, offset: 0x8, size: 0x4, def value: None
  uint32_t unTriangleCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::HiddenAreaMesh_t, pVertexData) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::HiddenAreaMesh_t, unTriangleCount) == 0x8, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::HiddenAreaMesh_t) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
