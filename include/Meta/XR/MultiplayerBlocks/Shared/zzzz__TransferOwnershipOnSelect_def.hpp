#pragma once
// IWYU pragma private; include "Meta/XR/MultiplayerBlocks/Shared/TransferOwnershipOnSelect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(TransferOwnershipOnSelect)
// Forward declare root types
namespace Meta::XR::MultiplayerBlocks::Shared {
class TransferOwnershipOnSelect;
}
// Write type traits
MARK_REF_T(::Meta::XR::MultiplayerBlocks::Shared::TransferOwnershipOnSelect*);
DEFINE_IL2CPP_CLASS(::Meta::XR::MultiplayerBlocks::Shared::TransferOwnershipOnSelect*, "Meta.XR.MultiplayerBlocks.Shared", "TransferOwnershipOnSelect");
// Dependencies UnityEngine.MonoBehaviour
namespace Meta::XR::MultiplayerBlocks::Shared {
// Is value type: false
// CS Name: Meta.XR.MultiplayerBlocks.Shared.TransferOwnershipOnSelect
class CORDL_TYPE TransferOwnershipOnSelect : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::Meta::XR::MultiplayerBlocks::Shared::TransferOwnershipOnSelect* New_ctor();

  /// @brief Method .ctor, addr 0x5eb4e80, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TransferOwnershipOnSelect();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TransferOwnershipOnSelect", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TransferOwnershipOnSelect(TransferOwnershipOnSelect&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TransferOwnershipOnSelect", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TransferOwnershipOnSelect(TransferOwnershipOnSelect const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21612 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Meta::XR::MultiplayerBlocks::Shared::TransferOwnershipOnSelect) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Meta::XR::MultiplayerBlocks::Shared
