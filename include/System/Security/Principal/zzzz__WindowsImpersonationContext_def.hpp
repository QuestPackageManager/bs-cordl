#pragma once
// IWYU pragma private; include "System/Security/Principal/WindowsImpersonationContext.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__IntPtr_def.hpp"
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(WindowsImpersonationContext)
namespace System {
class IDisposable;
}
namespace System {
struct IntPtr;
}
// Forward declare root types
namespace System::Security::Principal {
class WindowsImpersonationContext;
}
// Write type traits
MARK_REF_T(::System::Security::Principal::WindowsImpersonationContext*);
DEFINE_IL2CPP_CLASS(::System::Security::Principal::WindowsImpersonationContext*, "System.Security.Principal", "WindowsImpersonationContext");
// [ComVisible(true)]
// Dependencies System.IntPtr, System.Object
namespace System::Security::Principal {
// Is value type: false
// CS Name: System.Security.Principal.WindowsImpersonationContext
class CORDL_TYPE WindowsImpersonationContext : public ::System::Object {
public:
  // Declarations
  /// @brief Field _token, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__token, put = __cordl_internal_set__token)) ::System::IntPtr _token;

  /// @brief Field undo, offset 0x18, size 0x1
  __declspec(property(get = __cordl_internal_get_undo, put = __cordl_internal_set_undo)) bool undo;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method CloseToken, addr 0x5f53970, size 0x8, virtual false, abstract: false, final false
  static inline bool CloseToken(::System::IntPtr token);

  /// [ComVisible(false)]
  /// @brief Method Dispose, addr 0x5f53920, size 0x14, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method DuplicateToken, addr 0x5f53910, size 0x8, virtual false, abstract: false, final false
  static inline ::System::IntPtr DuplicateToken(::System::IntPtr token);

  static inline ::System::Security::Principal::WindowsImpersonationContext* New_ctor(::System::IntPtr token);

  /// @brief Method RevertToSelf, addr 0x5f53968, size 0x8, virtual false, abstract: false, final false
  static inline bool RevertToSelf();

  /// @brief Method SetCurrentToken, addr 0x5f53918, size 0x8, virtual false, abstract: false, final false
  static inline bool SetCurrentToken(::System::IntPtr token);

  /// @brief Method Undo, addr 0x5f53934, size 0x34, virtual false, abstract: false, final false
  inline void Undo();

  constexpr ::System::IntPtr const& __cordl_internal_get__token() const;

  constexpr ::System::IntPtr& __cordl_internal_get__token();

  constexpr bool const& __cordl_internal_get_undo() const;

  constexpr bool& __cordl_internal_get_undo();

  constexpr void __cordl_internal_set__token(::System::IntPtr value);

  constexpr void __cordl_internal_set_undo(bool value);

  /// @brief Method .ctor, addr 0x5f5328c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::IntPtr token);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WindowsImpersonationContext();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WindowsImpersonationContext", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WindowsImpersonationContext(WindowsImpersonationContext&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WindowsImpersonationContext", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WindowsImpersonationContext(WindowsImpersonationContext const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3023 };

  /// @brief Field _token, offset: 0x10, size: 0x8, def value: None
  ::System::IntPtr ____token;

  /// @brief Field undo, offset: 0x18, size: 0x1, def value: None
  bool ___undo;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Security::Principal::WindowsImpersonationContext, ____token) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Security::Principal::WindowsImpersonationContext, ___undo) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Security::Principal::WindowsImpersonationContext) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Security::Principal
