#pragma once
// IWYU pragma private; include "Oculus/Platform/VoipOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(VoipOptions)
namespace Oculus::Platform {
struct VoipBitrate;
}
namespace Oculus::Platform {
struct VoipDtxState;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class VoipOptions;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::VoipOptions*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::VoipOptions*, "Oculus.Platform", "VoipOptions");
// Dependencies System.IntPtr, System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.VoipOptions
class CORDL_TYPE VoipOptions : public ::System::Object {
public:
  // Declarations
  /// @brief Field Handle, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_Handle, put = __cordl_internal_set_Handle)) ::System::IntPtr Handle;

  /// @brief Method Finalize, addr 0x622acac, size 0x94, virtual true, abstract: false, final false
  inline void Finalize();

  static inline ::Oculus::Platform::VoipOptions* New_ctor();

  /// @brief Method SetBitrateForNewConnections, addr 0x622abd4, size 0x6c, virtual false, abstract: false, final false
  inline void SetBitrateForNewConnections(::Oculus::Platform::VoipBitrate value);

  /// @brief Method SetCreateNewConnectionUseDtx, addr 0x622ac40, size 0x6c, virtual false, abstract: false, final false
  inline void SetCreateNewConnectionUseDtx(::Oculus::Platform::VoipDtxState value);

  constexpr ::System::IntPtr const& __cordl_internal_get_Handle() const;

  constexpr ::System::IntPtr& __cordl_internal_get_Handle();

  constexpr void __cordl_internal_set_Handle(::System::IntPtr value);

  /// @brief Method .ctor, addr 0x622ab78, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method op_Explicit, addr 0x621fcd0, size 0xc, virtual false, abstract: false, final false
  static inline ::System::IntPtr op_Explicit___System__IntPtr(::Oculus::Platform::VoipOptions* options);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr VoipOptions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "VoipOptions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  VoipOptions(VoipOptions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "VoipOptions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  VoipOptions(VoipOptions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18572 };

  /// @brief Field Handle, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ___Handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Oculus::Platform::VoipOptions, ___Handle) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Oculus::Platform::VoipOptions) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
