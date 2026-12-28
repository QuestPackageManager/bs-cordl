#pragma once
// IWYU pragma private; include "OVR/OpenVR/DriverDirectMode_FrameTiming.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(DriverDirectMode_FrameTiming)
// Forward declare root types
namespace OVR::OpenVR {
struct DriverDirectMode_FrameTiming;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::DriverDirectMode_FrameTiming);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::DriverDirectMode_FrameTiming, "OVR.OpenVR", "DriverDirectMode_FrameTiming");
// Dependencies
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.DriverDirectMode_FrameTiming
struct CORDL_TYPE DriverDirectMode_FrameTiming {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr DriverDirectMode_FrameTiming();

  // Ctor Parameters [CppParam { name: "m_nSize", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_nNumFramePresents", ty: "uint32_t", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "m_nNumMisPresented", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_nNumDroppedFrames", ty: "uint32_t", modifiers:
  // "", def_value: None, comment: None }, CppParam { name: "m_nReprojectionFlags", ty: "uint32_t", modifiers: "", def_value: None, comment: None }]
  constexpr DriverDirectMode_FrameTiming(uint32_t m_nSize, uint32_t m_nNumFramePresents, uint32_t m_nNumMisPresented, uint32_t m_nNumDroppedFrames, uint32_t m_nReprojectionFlags) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8643 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x14 };

  /// @brief Field m_nSize, offset: 0x0, size: 0x4, def value: None
  uint32_t m_nSize;

  /// @brief Field m_nNumFramePresents, offset: 0x4, size: 0x4, def value: None
  uint32_t m_nNumFramePresents;

  /// @brief Field m_nNumMisPresented, offset: 0x8, size: 0x4, def value: None
  uint32_t m_nNumMisPresented;

  /// @brief Field m_nNumDroppedFrames, offset: 0xc, size: 0x4, def value: None
  uint32_t m_nNumDroppedFrames;

  /// @brief Field m_nReprojectionFlags, offset: 0x10, size: 0x4, def value: None
  uint32_t m_nReprojectionFlags;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::DriverDirectMode_FrameTiming, m_nSize) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::DriverDirectMode_FrameTiming, m_nNumFramePresents) == 0x4, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::DriverDirectMode_FrameTiming, m_nNumMisPresented) == 0x8, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::DriverDirectMode_FrameTiming, m_nNumDroppedFrames) == 0xc, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::DriverDirectMode_FrameTiming, m_nReprojectionFlags) == 0x10, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::DriverDirectMode_FrameTiming) == 0x14, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
