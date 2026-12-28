#pragma once
// IWYU pragma private; include "Oculus/Platform/StandalonePlatformSettings.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(StandalonePlatformSettings)
// Forward declare root types
namespace Oculus::Platform {
class StandalonePlatformSettings;
}
// Write type traits
MARK_REF_T(::Oculus::Platform::StandalonePlatformSettings*);
DEFINE_IL2CPP_CLASS(::Oculus::Platform::StandalonePlatformSettings*, "Oculus.Platform", "StandalonePlatformSettings");
// Dependencies System.Object
namespace Oculus::Platform {
// Is value type: false
// CS Name: Oculus.Platform.StandalonePlatformSettings
class CORDL_TYPE StandalonePlatformSettings : public ::System::Object {
public:
  // Declarations
  static inline ::Oculus::Platform::StandalonePlatformSettings* New_ctor();

  /// @brief Method .ctor, addr 0x6229cb0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_OculusPlatformTestUserAccessToken, addr 0x6229c98, size 0x14, virtual false, abstract: false, final false
  static inline ::StringW get_OculusPlatformTestUserAccessToken();

  /// @brief Method get_OculusPlatformTestUserEmail, addr 0x6229c68, size 0x14, virtual false, abstract: false, final false
  static inline ::StringW get_OculusPlatformTestUserEmail();

  /// @brief Method get_OculusPlatformTestUserPassword, addr 0x6229c80, size 0x14, virtual false, abstract: false, final false
  static inline ::StringW get_OculusPlatformTestUserPassword();

  /// @brief Method set_OculusPlatformTestUserAccessToken, addr 0x6229cac, size 0x4, virtual false, abstract: false, final false
  static inline void set_OculusPlatformTestUserAccessToken(::StringW value);

  /// @brief Method set_OculusPlatformTestUserEmail, addr 0x6229c7c, size 0x4, virtual false, abstract: false, final false
  static inline void set_OculusPlatformTestUserEmail(::StringW value);

  /// @brief Method set_OculusPlatformTestUserPassword, addr 0x6229c94, size 0x4, virtual false, abstract: false, final false
  static inline void set_OculusPlatformTestUserPassword(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StandalonePlatformSettings();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StandalonePlatformSettings", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StandalonePlatformSettings(StandalonePlatformSettings&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StandalonePlatformSettings", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StandalonePlatformSettings(StandalonePlatformSettings const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18561 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Oculus::Platform::StandalonePlatformSettings) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Oculus::Platform
