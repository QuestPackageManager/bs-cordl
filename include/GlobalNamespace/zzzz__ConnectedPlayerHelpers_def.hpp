#pragma once
// IWYU pragma private; include "GlobalNamespace/ConnectedPlayerHelpers.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(ConnectedPlayerHelpers)
namespace GlobalNamespace {
class IConnectedPlayer;
}
// Forward declare root types
namespace GlobalNamespace {
class ConnectedPlayerHelpers;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::ConnectedPlayerHelpers*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::ConnectedPlayerHelpers*, "", "ConnectedPlayerHelpers");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: ConnectedPlayerHelpers
class CORDL_TYPE ConnectedPlayerHelpers : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method HasFinishedLevel, addr 0x353ea7c, size 0xc4, virtual false, abstract: false, final false
  static inline bool HasFinishedLevel(::GlobalNamespace::IConnectedPlayer* connectedPlayer);

  /// [Extension]
  /// @brief Method IsActive, addr 0x353e9b8, size 0xc4, virtual false, abstract: false, final false
  static inline bool IsActive(::GlobalNamespace::IConnectedPlayer* connectedPlayer);

  /// [Extension]
  /// @brief Method IsActiveOrFinished, addr 0x353eb40, size 0x28, virtual false, abstract: false, final false
  static inline bool IsActiveOrFinished(::GlobalNamespace::IConnectedPlayer* connectedPlayer);

  /// [Extension]
  /// @brief Method IsFailed, addr 0x353eb68, size 0xdc, virtual false, abstract: false, final false
  static inline bool IsFailed(::GlobalNamespace::IConnectedPlayer* connectedPlayer);

  /// [Extension]
  /// @brief Method WantsToPlayNextLevel, addr 0x353e830, size 0xc4, virtual false, abstract: false, final false
  static inline bool WantsToPlayNextLevel(::GlobalNamespace::IConnectedPlayer* connectedPlayer);

  /// [Extension]
  /// @brief Method WasActiveAtLevelStart, addr 0x353e8f4, size 0xc4, virtual false, abstract: false, final false
  static inline bool WasActiveAtLevelStart(::GlobalNamespace::IConnectedPlayer* connectedPlayer);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ConnectedPlayerHelpers();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ConnectedPlayerHelpers", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ConnectedPlayerHelpers(ConnectedPlayerHelpers&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ConnectedPlayerHelpers", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ConnectedPlayerHelpers(ConnectedPlayerHelpers const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19444 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::ConnectedPlayerHelpers) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
