#pragma once
// IWYU pragma private; include "GlobalNamespace/DisconnectedPlayer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DisconnectedPlayer)
namespace GlobalNamespace {
struct DisconnectedReason;
}
namespace GlobalNamespace {
class IConnectedPlayer;
}
// Forward declare root types
namespace GlobalNamespace {
class DisconnectedPlayer;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::DisconnectedPlayer*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::DisconnectedPlayer*, "", "DisconnectedPlayer");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: DisconnectedPlayer
class CORDL_TYPE DisconnectedPlayer : public ::System::Object {
public:
  // Declarations
  /// @brief Field <sortIndex>k__BackingField, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get__sortIndex_k__BackingField, put = __cordl_internal_set__sortIndex_k__BackingField)) int32_t _sortIndex_k__BackingField;

  /// @brief Field <userId>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__userId_k__BackingField, put = __cordl_internal_set__userId_k__BackingField)) ::StringW _userId_k__BackingField;

  /// @brief Field <userName>k__BackingField, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__userName_k__BackingField, put = __cordl_internal_set__userName_k__BackingField)) ::StringW _userName_k__BackingField;

  __declspec(property(get = get_compatibilityVersion)) ::StringW compatibilityVersion;

  __declspec(property(get = get_currentLatency)) int64_t currentLatency;

  __declspec(property(get = get_disconnectedReason)) ::GlobalNamespace::DisconnectedReason disconnectedReason;

  __declspec(property(get = get_hasValidLatency)) bool hasValidLatency;

  __declspec(property(get = get_isConnected)) bool isConnected;

  __declspec(property(get = get_isConnectionOwner)) bool isConnectionOwner;

  __declspec(property(get = get_isFailed)) bool isFailed;

  __declspec(property(get = get_isKicked)) bool isKicked;

  __declspec(property(get = get_isMe)) bool isMe;

  __declspec(property(get = get_offsetSyncTime)) int64_t offsetSyncTime;

  __declspec(property(get = get_sortIndex)) int32_t sortIndex;

  __declspec(property(get = get_userId, put = set_userId)) ::StringW userId;

  __declspec(property(get = get_userName, put = set_userName)) ::StringW userName;

  /// @brief Convert operator to "::GlobalNamespace::IConnectedPlayer"
  constexpr operator ::GlobalNamespace::IConnectedPlayer*() noexcept;

  /// @brief Method HasState, addr 0x35ca2b0, size 0x8, virtual true, abstract: false, final true
  inline bool HasState(::StringW state);

  static inline ::GlobalNamespace::DisconnectedPlayer* New_ctor(::StringW userId, ::StringW userName, int32_t sortIndex);

  constexpr int32_t const& __cordl_internal_get__sortIndex_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__sortIndex_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__userId_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__userId_k__BackingField();

  constexpr ::StringW const& __cordl_internal_get__userName_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__userName_k__BackingField();

  constexpr void __cordl_internal_set__sortIndex_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__userId_k__BackingField(::StringW value);

  constexpr void __cordl_internal_set__userName_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x35ca2b8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW userId, ::StringW userName, int32_t sortIndex);

  /// @brief Method get_compatibilityVersion, addr 0x35ca254, size 0x44, virtual true, abstract: false, final true
  inline ::StringW get_compatibilityVersion();

  /// @brief Method get_currentLatency, addr 0x35ca23c, size 0x8, virtual true, abstract: false, final true
  inline int64_t get_currentLatency();

  /// @brief Method get_disconnectedReason, addr 0x35ca24c, size 0x8, virtual true, abstract: false, final true
  inline ::GlobalNamespace::DisconnectedReason get_disconnectedReason();

  /// @brief Method get_hasValidLatency, addr 0x35ca234, size 0x8, virtual true, abstract: false, final true
  inline bool get_hasValidLatency();

  /// @brief Method get_isConnected, addr 0x35ca244, size 0x8, virtual true, abstract: false, final true
  inline bool get_isConnected();

  /// @brief Method get_isConnectionOwner, addr 0x35ca298, size 0x8, virtual true, abstract: false, final true
  inline bool get_isConnectionOwner();

  /// @brief Method get_isFailed, addr 0x35ca204, size 0x8, virtual false, abstract: false, final false
  inline bool get_isFailed();

  /// @brief Method get_isKicked, addr 0x35ca2a8, size 0x8, virtual true, abstract: false, final true
  inline bool get_isKicked();

  /// @brief Method get_isMe, addr 0x35ca20c, size 0x8, virtual true, abstract: false, final true
  inline bool get_isMe();

  /// @brief Method get_offsetSyncTime, addr 0x35ca1fc, size 0x8, virtual true, abstract: false, final true
  inline int64_t get_offsetSyncTime();

  /// [CompilerGenerated]
  /// @brief Method get_sortIndex, addr 0x35ca2a0, size 0x8, virtual true, abstract: false, final true
  inline int32_t get_sortIndex();

  /// [CompilerGenerated]
  /// @brief Method get_userId, addr 0x35ca214, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_userId();

  /// [CompilerGenerated]
  /// @brief Method get_userName, addr 0x35ca224, size 0x8, virtual true, abstract: false, final true
  inline ::StringW get_userName();

  /// @brief Convert to "::GlobalNamespace::IConnectedPlayer"
  constexpr ::GlobalNamespace::IConnectedPlayer* i___GlobalNamespace__IConnectedPlayer() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_userId, addr 0x35ca21c, size 0x8, virtual false, abstract: false, final false
  inline void set_userId(::StringW value);

  /// [CompilerGenerated]
  /// @brief Method set_userName, addr 0x35ca22c, size 0x8, virtual false, abstract: false, final false
  inline void set_userName(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DisconnectedPlayer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DisconnectedPlayer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DisconnectedPlayer(DisconnectedPlayer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DisconnectedPlayer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DisconnectedPlayer(DisconnectedPlayer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18719 };

  /// [CompilerGenerated]
  /// @brief Field <userId>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____userId_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <userName>k__BackingField, offset: 0x18, size: 0x8, def value: None
  ::StringW ____userName_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <sortIndex>k__BackingField, offset: 0x20, size: 0x4, def value: None
  int32_t ____sortIndex_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::DisconnectedPlayer, ____userId_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DisconnectedPlayer, ____userName_k__BackingField) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::DisconnectedPlayer, ____sortIndex_k__BackingField) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::DisconnectedPlayer) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
