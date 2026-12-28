#pragma once
// IWYU pragma private; include "OVR/OpenVR/Texture_t.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "OVR/OpenVR/zzzz__EColorSpace_def.hpp"
#include "OVR/OpenVR/zzzz__ETextureType_def.hpp"
#include "System/zzzz__IntPtr_def.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(Texture_t)
// Forward declare root types
namespace OVR::OpenVR {
struct Texture_t;
}
// Write type traits
MARK_VAL_T(::OVR::OpenVR::Texture_t);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::Texture_t, "OVR.OpenVR", "Texture_t");
// Dependencies OVR.OpenVR.EColorSpace, OVR.OpenVR.ETextureType, System.IntPtr
namespace OVR::OpenVR {
// Is value type: true
// CS Name: OVR.OpenVR.Texture_t
struct CORDL_TYPE Texture_t {
public:
  // Declarations
  // Ctor Parameters []
  // @brief default ctor
  constexpr Texture_t();

  // Ctor Parameters [CppParam { name: "handle", ty: "::System::IntPtr", modifiers: "", def_value: None, comment: None }, CppParam { name: "eType", ty: "::OVR::OpenVR::ETextureType", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "eColorSpace", ty: "::OVR::OpenVR::EColorSpace", modifiers: "", def_value: None, comment: None }]
  constexpr Texture_t(::System::IntPtr handle, ::OVR::OpenVR::ETextureType eType, ::OVR::OpenVR::EColorSpace eColorSpace) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8599 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field handle, offset: 0x0, size: 0x8, def value: None
  ::System::IntPtr handle;

  /// @brief Field eType, offset: 0x8, size: 0x4, def value: None
  ::OVR::OpenVR::ETextureType eType;

  /// @brief Field eColorSpace, offset: 0xc, size: 0x4, def value: None
  ::OVR::OpenVR::EColorSpace eColorSpace;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::Texture_t, handle) == 0x0, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::Texture_t, eType) == 0x8, "Offset mismatch!");

static_assert(offsetof(::OVR::OpenVR::Texture_t, eColorSpace) == 0xc, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::Texture_t) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
