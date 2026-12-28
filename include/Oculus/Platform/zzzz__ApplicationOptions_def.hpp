#pragma once
// IWYU pragma private; include "Oculus/Platform/ApplicationOptions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ApplicationOptions)
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace Oculus::Platform {
class ApplicationOptions;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::ApplicationOptions*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::ApplicationOptions*, "Oculus.Platform", "ApplicationOptions");
// Dependencies System.IntPtr, System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.ApplicationOptions
class CORDL_TYPE ApplicationOptions : public ::System::Object {
public:
  // Declarations
  /// @brief Field Handle, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_Handle, put = __cordl_internal_set_Handle)) ::System::IntPtr Handle;

  /// @brief Method Finalize, addr 0x61f29e4, size 0x94, virtual true, abstract: false, final false
  inline void Finalize();

  static inline ::Oculus::Platform::ApplicationOptions* New_ctor();

  /// @brief Method SetDeeplinkMessage, addr 0x61f24a8, size 0x6c, virtual false, abstract: false, final false
  inline void SetDeeplinkMessage(::StringW value);

  /// @brief Method SetDestinationApiName, addr 0x61f25b8, size 0x6c, virtual false, abstract: false, final false
  inline void SetDestinationApiName(::StringW value);

  /// @brief Method SetLobbySessionId, addr 0x61f26c8, size 0x6c, virtual false, abstract: false, final false
  inline void SetLobbySessionId(::StringW value);

  /// @brief Method SetMatchSessionId, addr 0x61f27d8, size 0x6c, virtual false, abstract: false, final false
  inline void SetMatchSessionId(::StringW value);

  /// @brief Method SetRoomId, addr 0x61f28e8, size 0x6c, virtual false, abstract: false, final false
  inline void SetRoomId(uint64_t value);

  constexpr ::System::IntPtr const& __cordl_internal_get_Handle() const;

  constexpr ::System::IntPtr& __cordl_internal_get_Handle();

  constexpr void __cordl_internal_set_Handle(::System::IntPtr value);

  /// @brief Method .ctor, addr 0x61f23e8, size 0x5c, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method op_Explicit, addr 0x61f29d8, size 0xc, virtual false, abstract: false, final false
  static inline ::System::IntPtr op_Explicit___System__IntPtr(::Oculus::Platform::ApplicationOptions* options);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ApplicationOptions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ApplicationOptions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ApplicationOptions(ApplicationOptions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ApplicationOptions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ApplicationOptions(ApplicationOptions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18396 };

  /// @brief Field Handle, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ___Handle;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Oculus::Platform::ApplicationOptions, ___Handle) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Oculus::Platform::ApplicationOptions) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
