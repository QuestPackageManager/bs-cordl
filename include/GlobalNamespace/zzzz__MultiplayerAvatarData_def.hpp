#pragma once
// IWYU pragma private; include "GlobalNamespace/MultiplayerAvatarData.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/arrayw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(MultiplayerAvatarData)
// Forward declare root types
namespace GlobalNamespace {
struct MultiplayerAvatarData;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::MultiplayerAvatarData);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::MultiplayerAvatarData, "", "MultiplayerAvatarData");
// [IsReadOnly]
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: MultiplayerAvatarData
struct CORDL_TYPE MultiplayerAvatarData {
public:
  // Declarations
  /// @brief Method .ctor, addr 0x3a2187c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(uint32_t avatarTypeIdentifierHash, ::ArrayW<uint8_t> data);

  // Ctor Parameters []
  // @brief default ctor
  constexpr MultiplayerAvatarData();

  // Ctor Parameters [CppParam { name: "avatarTypeIdentifierHash", ty: "uint32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "data", ty: "::ArrayW<uint8_t>", modifiers: "",
  // def_value: None, comment: None }]
  constexpr MultiplayerAvatarData(uint32_t avatarTypeIdentifierHash, ::ArrayW<uint8_t> data) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21957 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field avatarTypeIdentifierHash, offset: 0x0, size: 0x4, def value: None
  uint32_t avatarTypeIdentifierHash;

  /// @brief Field data, offset: 0x8, size: 0x8, def value: None
  ::ArrayW<uint8_t> data;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::MultiplayerAvatarData, avatarTypeIdentifierHash) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::MultiplayerAvatarData, data) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::MultiplayerAvatarData) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
