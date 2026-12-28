#pragma once
// IWYU pragma private; include "OVR/OpenVR/NotificationBitmap_t.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(NotificationBitmap_t)
// Forward declare root types
namespace OVR::OpenVR {
struct NotificationBitmap_t;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::NotificationBitmap_t);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::NotificationBitmap_t, "OVR.OpenVR", "NotificationBitmap_t");
// Dependencies System.IntPtr
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.NotificationBitmap_t
struct CORDL_TYPE NotificationBitmap_t {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr NotificationBitmap_t();

  // Ctor Parameters [CppParam { name: "m_pImageData", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_nWidth", ty: "int32_t", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "m_nHeight", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_nBytesPerPixel", ty: "int32_t", modifiers: "", def_value:
  // None, comment: None }]
  constexpr NotificationBitmap_t(::System::IntPtr m_pImageData, int32_t m_nWidth, int32_t m_nHeight, int32_t m_nBytesPerPixel) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8660 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field m_pImageData, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr m_pImageData;

  /// @brief Field m_nWidth, offset: 0x8, size: 0x4, def value: None
  int32_t m_nWidth;

  /// @brief Field m_nHeight, offset: 0xc, size: 0x4, def value: None
  int32_t m_nHeight;

  /// @brief Field m_nBytesPerPixel, offset: 0x10, size: 0x4, def value: None
  int32_t m_nBytesPerPixel;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::NotificationBitmap_t, m_pImageData) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::NotificationBitmap_t, m_nWidth) == 0x8, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::NotificationBitmap_t, m_nHeight) == 0xc, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::NotificationBitmap_t, m_nBytesPerPixel) == 0x10, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::NotificationBitmap_t) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
