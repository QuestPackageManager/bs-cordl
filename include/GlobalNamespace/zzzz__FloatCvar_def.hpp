#pragma once
// IWYU pragma private; include "GlobalNamespace/FloatCvar.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__Cvar_1_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(FloatCvar)
// Forward declare root types
namespace GlobalNamespace {
class FloatCvar;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FloatCvar*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FloatCvar*, "", "FloatCvar");
// [DoesNotRequireDomainReloadInit]
// Dependencies Cvar`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: FloatCvar
class CORDL_TYPE FloatCvar : public ::GlobalNamespace::Cvar_1<float_t> {
public:
  // Declarations
  /// [RuntimeInitializeOnLoadMethod((UnityEngine.RuntimeInitializeLoadType)4)]
  /// @brief Method Init, addr 0x35c25fc, size 0x6c, virtual false, abstract: false, final false
  static inline void Init();

  static inline ::GlobalNamespace::FloatCvar* New_ctor(::StringW name, float_t initialValue);

  /// @brief Method .ctor, addr 0x35c2668, size 0x94, virtual false, abstract: false, final false
  inline void _ctor(::StringW name, float_t initialValue);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FloatCvar();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FloatCvar", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FloatCvar(FloatCvar&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FloatCvar", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FloatCvar(FloatCvar const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21407 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::FloatCvar) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
