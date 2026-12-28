#pragma once
// IWYU pragma private; include "BeatSaber/Destinations/AppRestartRequestedException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BeatSaber/Destinations/zzzz__InitialDestinationException_def.hpp"
CORDL_MODULE_EXPORT(AppRestartRequestedException)
// Forward declare root types
namespace BeatSaber::Destinations {
class AppRestartRequestedException;
}
// Write type traits
MARK_REF_T(::BeatSaber::Destinations::AppRestartRequestedException*);
DEFINE_IL2CPP_CLASS(::BeatSaber::Destinations::AppRestartRequestedException*, "BeatSaber.Destinations", "AppRestartRequestedException");
// Dependencies BeatSaber.Destinations.InitialDestinationException
namespace BeatSaber::Destinations {
// Is value type: false
// CS Name: BeatSaber.Destinations.AppRestartRequestedException
class CORDL_TYPE AppRestartRequestedException : public ::BeatSaber::Destinations::InitialDestinationException {
public:
  // Declarations
  static inline ::BeatSaber::Destinations::AppRestartRequestedException* New_ctor();

  /// @brief Method .ctor, addr 0x351eb98, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AppRestartRequestedException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AppRestartRequestedException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AppRestartRequestedException(AppRestartRequestedException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AppRestartRequestedException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AppRestartRequestedException(AppRestartRequestedException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23850 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BeatSaber::Destinations::AppRestartRequestedException) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::Destinations
