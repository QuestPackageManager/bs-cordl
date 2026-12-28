#pragma once
// IWYU pragma private; include "GlobalNamespace/FloatSO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ObservableVariableSO_1_def.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(FloatSO)
// Forward declare root types
namespace GlobalNamespace {
class FloatSO;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::FloatSO*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::FloatSO*, "", "FloatSO");
// Dependencies ObservableVariableSO`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: FloatSO
class CORDL_TYPE FloatSO : public ::GlobalNamespace::ObservableVariableSO_1<float_t> {
public:
  // Declarations
  static inline ::GlobalNamespace::FloatSO* New_ctor();

  /// @brief Method .ctor, addr 0x35c27f4, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr FloatSO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "FloatSO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  FloatSO(FloatSO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "FloatSO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  FloatSO(FloatSO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21411 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::FloatSO) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
