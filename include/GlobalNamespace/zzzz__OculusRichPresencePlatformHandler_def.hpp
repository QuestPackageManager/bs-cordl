#pragma once
// IWYU pragma private; include "GlobalNamespace/OculusRichPresencePlatformHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(OculusRichPresencePlatformHandler)
namespace GlobalNamespace {
class IRichPresenceData;
}
namespace GlobalNamespace {
class IRichPresencePlatformHandler;
}
// Forward declare root types
namespace GlobalNamespace {
class OculusRichPresencePlatformHandler;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OculusRichPresencePlatformHandler*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OculusRichPresencePlatformHandler*, "", "OculusRichPresencePlatformHandler");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: OculusRichPresencePlatformHandler
class CORDL_TYPE OculusRichPresencePlatformHandler : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::GlobalNamespace::IRichPresencePlatformHandler"
  constexpr operator ::GlobalNamespace::IRichPresencePlatformHandler*() noexcept;

  /// @brief Method Clear, addr 0x5d3b194, size 0xa8, virtual true, abstract: false, final true
  inline void Clear();

  static inline ::GlobalNamespace::OculusRichPresencePlatformHandler* New_ctor();

  /// @brief Method SetPresence, addr 0x5d3ae60, size 0x334, virtual true, abstract: false, final true
  inline void SetPresence(::GlobalNamespace::IRichPresenceData* richPresenceData);

  /// @brief Method .ctor, addr 0x5d3b23c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::GlobalNamespace::IRichPresencePlatformHandler"
  constexpr ::GlobalNamespace::IRichPresencePlatformHandler* i___GlobalNamespace__IRichPresencePlatformHandler() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OculusRichPresencePlatformHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OculusRichPresencePlatformHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OculusRichPresencePlatformHandler(OculusRichPresencePlatformHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OculusRichPresencePlatformHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OculusRichPresencePlatformHandler(OculusRichPresencePlatformHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6770 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OculusRichPresencePlatformHandler) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
