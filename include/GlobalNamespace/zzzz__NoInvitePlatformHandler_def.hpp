#pragma once
// IWYU pragma private; include "GlobalNamespace/NoInvitePlatformHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(NoInvitePlatformHandler)
namespace GlobalNamespace {
class IInvitePlatformHandler;
}
// Forward declare root types
namespace GlobalNamespace {
class NoInvitePlatformHandler;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoInvitePlatformHandler*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoInvitePlatformHandler*, "", "NoInvitePlatformHandler");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoInvitePlatformHandler
class CORDL_TYPE NoInvitePlatformHandler : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_isSupported)) bool isSupported;

  /// @brief Convert operator to "::GlobalNamespace::IInvitePlatformHandler"
  constexpr operator ::GlobalNamespace::IInvitePlatformHandler*() noexcept;

  static inline ::GlobalNamespace::NoInvitePlatformHandler* New_ctor();

  /// @brief Method OpenInvitePanel, addr 0x39d5fa4, size 0x38, virtual true, abstract: false, final true
  inline void OpenInvitePanel();

  /// @brief Method .ctor, addr 0x39d5fdc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_isSupported, addr 0x39d5f9c, size 0x8, virtual true, abstract: false, final true
  inline bool get_isSupported();

  /// @brief Convert to "::GlobalNamespace::IInvitePlatformHandler"
  constexpr ::GlobalNamespace::IInvitePlatformHandler* i___GlobalNamespace__IInvitePlatformHandler() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoInvitePlatformHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoInvitePlatformHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoInvitePlatformHandler(NoInvitePlatformHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoInvitePlatformHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoInvitePlatformHandler(NoInvitePlatformHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14563 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::NoInvitePlatformHandler) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
