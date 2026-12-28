#pragma once
// IWYU pragma private; include "OVR/OpenVR/CVRExtendedDisplay.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "OVR/OpenVR/zzzz__IVRExtendedDisplay_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CVRExtendedDisplay)
namespace OVR::OpenVR {
struct EVREye;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace OVR::OpenVR {
class CVRExtendedDisplay;
}
// Write type traits
MARK_REF_T(::OVR::OpenVR::CVRExtendedDisplay*);
DEFINE_IL2CPP_CLASS(::OVR::OpenVR::CVRExtendedDisplay*, "OVR.OpenVR", "CVRExtendedDisplay");
// Dependencies OVR.OpenVR.IVRExtendedDisplay, System.Object
namespace OVR::OpenVR {
// Is value type: false
// CS Name: OVR.OpenVR.CVRExtendedDisplay
class CORDL_TYPE CVRExtendedDisplay : public ::System::Object {
public:
  // Declarations
  /// @brief Field FnTable, offset 0x10, size 0x18
  __declspec(property(get = __cordl_internal_get_FnTable, put = __cordl_internal_set_FnTable)) ::OVR::OpenVR::IVRExtendedDisplay FnTable;

  /// @brief Method GetDXGIOutputInfo, addr 0x6281be8, size 0x28, virtual false, abstract: false, final false
  inline void GetDXGIOutputInfo(::by_ref<int32_t> pnAdapterIndex, ::by_ref<int32_t> pnAdapterOutputIndex);

  /// @brief Method GetEyeOutputViewport, addr 0x6281bb8, size 0x30, virtual false, abstract: false, final false
  inline void GetEyeOutputViewport(::OVR::OpenVR::EVREye eEye, ::by_ref<uint32_t> pnX, ::by_ref<uint32_t> pnY, ::by_ref<uint32_t> pnWidth, ::by_ref<uint32_t> pnHeight);

  /// @brief Method GetWindowBounds, addr 0x6281b88, size 0x30, virtual false, abstract: false, final false
  inline void GetWindowBounds(::by_ref<int32_t> pnX, ::by_ref<int32_t> pnY, ::by_ref<uint32_t> pnWidth, ::by_ref<uint32_t> pnHeight);

  static inline ::OVR::OpenVR::CVRExtendedDisplay* New_ctor(::System::IntPtr pInterface);

  constexpr ::OVR::OpenVR::IVRExtendedDisplay const& __cordl_internal_get_FnTable() const;

  constexpr ::OVR::OpenVR::IVRExtendedDisplay& __cordl_internal_get_FnTable();

  constexpr void __cordl_internal_set_FnTable(::OVR::OpenVR::IVRExtendedDisplay value);

  /// @brief Method .ctor, addr 0x6281a8c, size 0xfc, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr pInterface);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CVRExtendedDisplay();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CVRExtendedDisplay", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CVRExtendedDisplay(CVRExtendedDisplay&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CVRExtendedDisplay", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CVRExtendedDisplay(CVRExtendedDisplay const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 8501 };

  /// @brief Field FnTable, offset: 0x10, size: 0x18, def value: None
  ::OVR::OpenVR::IVRExtendedDisplay ___FnTable;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::OVR::OpenVR::CVRExtendedDisplay, ___FnTable) == 0x10, "Offset mismatch!");

static_assert(sizeof(::OVR::OpenVR::CVRExtendedDisplay) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace OVR::OpenVR
