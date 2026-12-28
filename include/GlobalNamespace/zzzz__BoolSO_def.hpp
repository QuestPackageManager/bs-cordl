#pragma once
// IWYU pragma private; include "GlobalNamespace/BoolSO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__ObservableVariableSO_1_def.hpp"
CORDL_MODULE_EXPORT(BoolSO)
// Forward declare root types
namespace GlobalNamespace {
class BoolSO;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::BoolSO*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::BoolSO*, "", "BoolSO");
// Dependencies ObservableVariableSO`1<T>
namespace GlobalNamespace {
// Is value type: false
// CS Name: BoolSO
class CORDL_TYPE BoolSO : public ::GlobalNamespace::ObservableVariableSO_1<bool> {
public:
  // Declarations
  static inline ::GlobalNamespace::BoolSO* New_ctor();

  /// @brief Method .ctor, addr 0x35c24bc, size 0x48, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BoolSO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BoolSO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BoolSO(BoolSO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BoolSO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BoolSO(BoolSO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21405 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::BoolSO) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
