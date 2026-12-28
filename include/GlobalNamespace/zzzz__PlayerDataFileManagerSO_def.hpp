#pragma once
// IWYU pragma private; include "GlobalNamespace/PlayerDataFileManagerSO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__PersistentScriptableObject_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(PlayerDataFileManagerSO)
// Forward declare root types
namespace GlobalNamespace {
class PlayerDataFileManagerSO;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::PlayerDataFileManagerSO*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PlayerDataFileManagerSO*, "", "PlayerDataFileManagerSO");
// Dependencies PersistentScriptableObject
namespace GlobalNamespace {
// Is value type: false
// CS Name: PlayerDataFileManagerSO
class CORDL_TYPE PlayerDataFileManagerSO : public ::GlobalNamespace::PersistentScriptableObject {
public:
  // Declarations
  /// @brief Field _allSongPackSerializedName, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__allSongPackSerializedName, put = __cordl_internal_set__allSongPackSerializedName)) ::StringW _allSongPackSerializedName;

  /// @brief Field _buildInSongPackSerializedName, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__buildInSongPackSerializedName, put = __cordl_internal_set__buildInSongPackSerializedName)) ::StringW _buildInSongPackSerializedName;

  __declspec(property(get = get_allSongPackSerializedName)) ::StringW allSongPackSerializedName;

  __declspec(property(get = get_buildInSongPackSerializedName)) ::StringW buildInSongPackSerializedName;

  static inline ::GlobalNamespace::PlayerDataFileManagerSO* New_ctor();

  constexpr ::StringW const& __cordl_internal_get__allSongPackSerializedName() const;

  constexpr ::StringW& __cordl_internal_get__allSongPackSerializedName();

  constexpr ::StringW const& __cordl_internal_get__buildInSongPackSerializedName() const;

  constexpr ::StringW& __cordl_internal_get__buildInSongPackSerializedName();

  constexpr void __cordl_internal_set__allSongPackSerializedName(::StringW value);

  constexpr void __cordl_internal_set__buildInSongPackSerializedName(::StringW value);

  /// @brief Method .ctor, addr 0x39eacd0, size 0x70, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_allSongPackSerializedName, addr 0x39eacc8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_allSongPackSerializedName();

  /// @brief Method get_buildInSongPackSerializedName, addr 0x39eacc0, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_buildInSongPackSerializedName();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PlayerDataFileManagerSO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PlayerDataFileManagerSO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PlayerDataFileManagerSO(PlayerDataFileManagerSO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PlayerDataFileManagerSO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PlayerDataFileManagerSO(PlayerDataFileManagerSO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 14643 };

  /// [SerializeField]
  /// @brief Field _buildInSongPackSerializedName, offset: 0x18, size: 0x8, def value: None
  ::StringW ____buildInSongPackSerializedName;

  /// [SerializeField]
  /// @brief Field _allSongPackSerializedName, offset: 0x20, size: 0x8, def value: None
  ::StringW ____allSongPackSerializedName;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PlayerDataFileManagerSO, ____buildInSongPackSerializedName) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PlayerDataFileManagerSO, ____allSongPackSerializedName) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PlayerDataFileManagerSO) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
