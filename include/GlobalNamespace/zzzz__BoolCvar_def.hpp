#pragma once
// IWYU pragma private; include "GlobalNamespace/BoolCvar.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__Cvar_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(BoolCvar)
// Forward declare root types
namespace GlobalNamespace {
class BoolCvar;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BoolCvar*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BoolCvar*, "", "BoolCvar");
// [DoesNotRequireDomainReloadInit]
// Dependencies Cvar`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: BoolCvar
class CORDL_TYPE BoolCvar : public ::GlobalNamespace::Cvar_1<bool> {
public:
  // Declarations
  /// [RuntimeInitializeOnLoadMethod((UnityEngine.RuntimeInitializeLoadType)4)]
  /// @brief Method Init, addr 0x35c2504, size 0x6c, virtual false, abstract: false, final false
  static inline void Init();

  static inline ::GlobalNamespace::BoolCvar* New_ctor(::StringW name, bool initialValue);

  /// @brief Method .ctor, addr 0x35c2570, size 0x8c, virtual false, abstract: false, final false
  inline void _ctor(::StringW name, bool initialValue);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BoolCvar();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BoolCvar", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BoolCvar(BoolCvar&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BoolCvar", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BoolCvar(BoolCvar const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21406 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BoolCvar) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
