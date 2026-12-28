#pragma once
// IWYU pragma private; include "Oculus/Platform/RosterOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(RosterOptions)
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class RosterOptions;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::RosterOptions*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::RosterOptions*, "Oculus.Platform", "RosterOptions");
// Dependencies System.IntPtr, System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.RosterOptions
class CORDL_TYPE RosterOptions : public ::System::Object {
public:
  // Declarations
  /// @brief Field Handle, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_Handle, put = __cordl_internal_set_Handle)) ::System::IntPtr Handle;

  /// @brief Method AddSuggestedUser, addr 0x6229a10, size 0x6c, virtual false, abstract: false, final false
  inline void AddSuggestedUser(uint64_t userID);

  /// @brief Method ClearSuggestedUsers, addr 0x6229a7c, size 0x5c, virtual false, abstract: false, final false
  inline void ClearSuggestedUsers();

  /// @brief Method Finalize, addr 0x6229ad8, size 0x94, virtual true, abstract: false, final false
  inline void Finalize();

  static inline ::Oculus::Platform::RosterOptions* New_ctor();

  constexpr ::System::IntPtr const& __cordl_internal_get_Handle() const;

  constexpr ::System::IntPtr& __cordl_internal_get_Handle();

  constexpr void __cordl_internal_set_Handle(::System::IntPtr value);

  /// @brief Method .ctor, addr 0x62299b4, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method op_Explicit, addr 0x6226480, size 0xc, virtual false, abstract: false, final false
  static inline ::System::IntPtr op_Explicit___System__IntPtr(::Oculus::Platform::RosterOptions* options);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr RosterOptions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "RosterOptions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  RosterOptions(RosterOptions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "RosterOptions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  RosterOptions(RosterOptions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18555 };

  /// @brief Field Handle, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ___Handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Oculus::Platform::RosterOptions, ___Handle) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Oculus::Platform::RosterOptions) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
