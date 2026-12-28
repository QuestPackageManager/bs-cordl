#pragma once
// IWYU pragma private; include "GlobalNamespace/GameplayModifierMaskExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(GameplayModifierMaskExtensions)
namespace GlobalNamespace {
struct GameplayModifierMask;
}
namespace GlobalNamespace {
class GameplayModifiers;
}
// Forward declare root types
namespace GlobalNamespace {
class GameplayModifierMaskExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GameplayModifierMaskExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameplayModifierMaskExtensions*, "", "GameplayModifierMaskExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameplayModifierMaskExtensions
class CORDL_TYPE GameplayModifierMaskExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method Contains, addr 0x3a200c0, size 0x10, virtual false, abstract: false, final false
  static inline bool Contains(::GlobalNamespace::GameplayModifierMask mask, ::GlobalNamespace::GameplayModifierMask other);

  /// [Extension]
  /// @brief Method DifferenceFrom, addr 0x3a200d0, size 0x1c, virtual false, abstract: false, final false
  static inline int32_t DifferenceFrom(::GlobalNamespace::GameplayModifierMask mask, ::GlobalNamespace::GameplayModifierMask other);

  /// [Extension]
  /// @brief Method ToGameplayModifierMask, addr 0x3a20154, size 0xb4, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::GameplayModifierMask ToGameplayModifierMask(::GlobalNamespace::GameplayModifiers* gameplayModifiers);

  /// [Extension]
  /// @brief Method ToHexString, addr 0x3a200ec, size 0x64, virtual false, abstract: false, final false
  static inline ::StringW ToHexString(::GlobalNamespace::GameplayModifierMask mask);

  /// [Extension]
  /// @brief Method ToMask, addr 0x3a20150, size 0x4, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::GameplayModifierMask ToMask(::GlobalNamespace::GameplayModifiers* gameplayModifiers);

  /// [Extension]
  /// @brief Method ToModifiers, addr 0x3a20208, size 0xec, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::GameplayModifiers* ToModifiers(::GlobalNamespace::GameplayModifierMask gameplayModifierMask);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameplayModifierMaskExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameplayModifierMaskExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameplayModifierMaskExtensions(GameplayModifierMaskExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameplayModifierMaskExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameplayModifierMaskExtensions(GameplayModifierMaskExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21933 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::GameplayModifierMaskExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
