#pragma once
// IWYU pragma private; include "GlobalNamespace/GameDlcIds.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(GameDlcIds)
// Forward declare root types
namespace GlobalNamespace {
class GameDlcIds;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GameDlcIds*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameDlcIds*, "", "GameDlcIds");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameDlcIds
class CORDL_TYPE GameDlcIds : public ::System::Object {
public:
  // Declarations
protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameDlcIds();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameDlcIds", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameDlcIds(GameDlcIds&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameDlcIds", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameDlcIds(GameDlcIds const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24412 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::GameDlcIds) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
