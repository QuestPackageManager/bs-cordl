#pragma once
// IWYU pragma private; include "GlobalNamespace/EnvironmentIdFilterExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(EnvironmentIdFilterExtensions)
namespace GlobalNamespace {
struct EnvironmentIdFilter;
}
// Forward declare root types
namespace GlobalNamespace {
class EnvironmentIdFilterExtensions;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::EnvironmentIdFilterExtensions*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::EnvironmentIdFilterExtensions*, "", "EnvironmentIdFilterExtensions");
// [Extension]
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: EnvironmentIdFilterExtensions
class CORDL_TYPE EnvironmentIdFilterExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ShouldExcludeMultiplayer, addr 0x39cea74, size 0x8, virtual false, abstract: false, final false
  static inline bool ShouldExcludeMultiplayer(::GlobalNamespace::EnvironmentIdFilter filter);

  /// [Extension]
  /// @brief Method ShouldExcludeTutorial, addr 0x39cea6c, size 0x8, virtual false, abstract: false, final false
  static inline bool ShouldExcludeTutorial(::GlobalNamespace::EnvironmentIdFilter filter);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr EnvironmentIdFilterExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentIdFilterExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  EnvironmentIdFilterExtensions(EnvironmentIdFilterExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "EnvironmentIdFilterExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  EnvironmentIdFilterExtensions(EnvironmentIdFilterExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14495 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::EnvironmentIdFilterExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
