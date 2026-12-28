#pragma once
// IWYU pragma private; include "GlobalNamespace/LightmappingSongController.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__SongController_def.hpp"
CORDL_MODULE_EXPORT(LightmappingSongController)
// Forward declare root types
namespace GlobalNamespace {
class LightmappingSongController;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LightmappingSongController*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LightmappingSongController*, "", "LightmappingSongController");
// Dependencies SongController
namespace GlobalNamespace {
// Is value type: false
// CS Name: LightmappingSongController
class CORDL_TYPE LightmappingSongController : public ::GlobalNamespace::SongController {
public:
  // Declarations
  static inline ::GlobalNamespace::LightmappingSongController* New_ctor();

  /// @brief Method PauseSong, addr 0x5e375c8, size 0x4, virtual true, abstract: false, final false
  inline void PauseSong();

  /// @brief Method ResumeSong, addr 0x5e375cc, size 0x4, virtual true, abstract: false, final false
  inline void ResumeSong();

  /// @brief Method StopSong, addr 0x5e375c4, size 0x4, virtual true, abstract: false, final false
  inline void StopSong();

  /// @brief Method .ctor, addr 0x5e375d0, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LightmappingSongController();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LightmappingSongController", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LightmappingSongController(LightmappingSongController&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LightmappingSongController", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LightmappingSongController(LightmappingSongController const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 6401 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::LightmappingSongController) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
