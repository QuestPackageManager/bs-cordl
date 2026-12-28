#pragma once
// IWYU pragma private; include "BeatSaber/AvatarCore/OptionalAvatarDataSyncHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(OptionalAvatarDataSyncHandler)
namespace BeatSaber::AvatarCore {
class OptionalAvatarDataPacket;
}
namespace BeatSaber::AvatarCore {
struct OptionalAvatarData;
}
namespace GlobalNamespace {
class ByteArrayNetSerializable;
}
namespace GlobalNamespace {
class IBeatSaberConnectedPlayer;
}
namespace GlobalNamespace {
class IBeatSaberMultiplayerSessionManager;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System {
template <typename T1, typename T2> class Action_2;
}
namespace System {
class IDisposable;
}
// Forward declare root types
namespace BeatSaber::AvatarCore {
class OptionalAvatarDataSyncHandler;
}
// Write type traits
MARK_REF_T(::BeatSaber::AvatarCore::OptionalAvatarDataSyncHandler*);
DEFINE_IL2CPP_CLASS(::BeatSaber::AvatarCore::OptionalAvatarDataSyncHandler*, "BeatSaber.AvatarCore", "OptionalAvatarDataSyncHandler");
// Dependencies System.Object
namespace BeatSaber::AvatarCore {
// Is value type: false
// CS Name: BeatSaber.AvatarCore.OptionalAvatarDataSyncHandler
class CORDL_TYPE OptionalAvatarDataSyncHandler : public ::System::Object {
public:
  // Declarations
  /// @brief Field _latestOptionalAvatarDataDictionary, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__latestOptionalAvatarDataDictionary, put = __cordl_internal_set__latestOptionalAvatarDataDictionary)) ::System::Collections::Generic::Dictionary_2<
      ::GlobalNamespace::IBeatSaberConnectedPlayer*, ::System::Collections::Generic::Dictionary_2<uint32_t, ::BeatSaber::AvatarCore::OptionalAvatarData>*>* _latestOptionalAvatarDataDictionary;

  /// @brief Field _multiplayerSessionManager, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__multiplayerSessionManager,
                      put = __cordl_internal_set__multiplayerSessionManager)) ::GlobalNamespace::IBeatSaberMultiplayerSessionManager* _multiplayerSessionManager;

  /// @brief Field didChangeOptionalAvatarDataEvent, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_didChangeOptionalAvatarDataEvent,
                      put = __cordl_internal_set_didChangeOptionalAvatarDataEvent)) ::System::Action_2<::GlobalNamespace::IBeatSaberConnectedPlayer*, ::BeatSaber::AvatarCore::OptionalAvatarData>*
      didChangeOptionalAvatarDataEvent;

  /// @brief Convert operator to "::System::IDisposable"
  constexpr operator ::System::IDisposable*() noexcept;

  /// @brief Method Dispose, addr 0x350e7c4, size 0xc0, virtual true, abstract: false, final true
  inline void Dispose();

  /// @brief Method HandleOptionalAvatarDataChanged, addr 0x350e884, size 0x2e4, virtual false, abstract: false, final false
  inline ::BeatSaber::AvatarCore::OptionalAvatarData HandleOptionalAvatarDataChanged(uint32_t dataType, ::GlobalNamespace::ByteArrayNetSerializable* data,
                                                                                     ::GlobalNamespace::IBeatSaberConnectedPlayer* connectedPlayer);

  /// @brief Method HandleOptionalAvatarDataPacket, addr 0x350eb68, size 0x80, virtual false, abstract: false, final false
  inline void HandleOptionalAvatarDataPacket(::BeatSaber::AvatarCore::OptionalAvatarDataPacket* packet, ::GlobalNamespace::IBeatSaberConnectedPlayer* connectedPlayer);

  static inline ::BeatSaber::AvatarCore::OptionalAvatarDataSyncHandler* New_ctor(::GlobalNamespace::IBeatSaberMultiplayerSessionManager* multiplayerSessionManager);

  /// @brief Method SendOptionalAvatarData, addr 0x350e35c, size 0x25c, virtual false, abstract: false, final false
  inline void SendOptionalAvatarData(::BeatSaber::AvatarCore::OptionalAvatarData data);

  /// @brief Method TryGetAllLatestOptionalAvatarData, addr 0x350d2e8, size 0x6c, virtual false, abstract: false, final false
  inline bool TryGetAllLatestOptionalAvatarData(::GlobalNamespace::IBeatSaberConnectedPlayer* connectedPlayer,
                                                ::by_ref<::System::Collections::Generic::Dictionary_2<uint32_t, ::BeatSaber::AvatarCore::OptionalAvatarData>*> data);

  constexpr ::System::Collections::Generic::Dictionary_2<::GlobalNamespace::IBeatSaberConnectedPlayer*,
                                                         ::System::Collections::Generic::Dictionary_2<uint32_t, ::BeatSaber::AvatarCore::OptionalAvatarData>*>* const&
  __cordl_internal_get__latestOptionalAvatarDataDictionary() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::GlobalNamespace::IBeatSaberConnectedPlayer*,
                                                         ::System::Collections::Generic::Dictionary_2<uint32_t, ::BeatSaber::AvatarCore::OptionalAvatarData>*>*&
  __cordl_internal_get__latestOptionalAvatarDataDictionary();

  constexpr ::GlobalNamespace::IBeatSaberMultiplayerSessionManager* const& __cordl_internal_get__multiplayerSessionManager() const;

  constexpr ::GlobalNamespace::IBeatSaberMultiplayerSessionManager*& __cordl_internal_get__multiplayerSessionManager();

  constexpr ::System::Action_2<::GlobalNamespace::IBeatSaberConnectedPlayer*, ::BeatSaber::AvatarCore::OptionalAvatarData>* const& __cordl_internal_get_didChangeOptionalAvatarDataEvent() const;

  constexpr ::System::Action_2<::GlobalNamespace::IBeatSaberConnectedPlayer*, ::BeatSaber::AvatarCore::OptionalAvatarData>*& __cordl_internal_get_didChangeOptionalAvatarDataEvent();

  constexpr void __cordl_internal_set__latestOptionalAvatarDataDictionary(
      ::System::Collections::Generic::Dictionary_2<::GlobalNamespace::IBeatSaberConnectedPlayer*, ::System::Collections::Generic::Dictionary_2<uint32_t, ::BeatSaber::AvatarCore::OptionalAvatarData>*>*
          value);

  constexpr void __cordl_internal_set__multiplayerSessionManager(::GlobalNamespace::IBeatSaberMultiplayerSessionManager* value);

  constexpr void __cordl_internal_set_didChangeOptionalAvatarDataEvent(::System::Action_2<::GlobalNamespace::IBeatSaberConnectedPlayer*, ::BeatSaber::AvatarCore::OptionalAvatarData>* value);

  /// @brief Method .ctor, addr 0x350e5b8, size 0x20c, virtual false, abstract: false, final false
  inline void _ctor(::GlobalNamespace::IBeatSaberMultiplayerSessionManager* multiplayerSessionManager);

  /// [CompilerGenerated]
  /// @brief Method add_didChangeOptionalAvatarDataEvent, addr 0x350d6b0, size 0xc0, virtual false, abstract: false, final false
  inline void add_didChangeOptionalAvatarDataEvent(::System::Action_2<::GlobalNamespace::IBeatSaberConnectedPlayer*, ::BeatSaber::AvatarCore::OptionalAvatarData>* value);

  /// @brief Convert to "::System::IDisposable"
  constexpr ::System::IDisposable* i___System__IDisposable() noexcept;

  /// [CompilerGenerated]
  /// @brief Method remove_didChangeOptionalAvatarDataEvent, addr 0x350d804, size 0xc0, virtual false, abstract: false, final false
  inline void remove_didChangeOptionalAvatarDataEvent(::System::Action_2<::GlobalNamespace::IBeatSaberConnectedPlayer*, ::BeatSaber::AvatarCore::OptionalAvatarData>* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OptionalAvatarDataSyncHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OptionalAvatarDataSyncHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OptionalAvatarDataSyncHandler(OptionalAvatarDataSyncHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OptionalAvatarDataSyncHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OptionalAvatarDataSyncHandler(OptionalAvatarDataSyncHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22371 };

  /// [CompilerGenerated]
  /// @brief Field didChangeOptionalAvatarDataEvent, offset: 0x10, size: 0x8, def value: None
  ::System::Action_2<::GlobalNamespace::IBeatSaberConnectedPlayer*, ::BeatSaber::AvatarCore::OptionalAvatarData>* ___didChangeOptionalAvatarDataEvent;

  /// @brief Field _latestOptionalAvatarDataDictionary, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::GlobalNamespace::IBeatSaberConnectedPlayer*, ::System::Collections::Generic::Dictionary_2<uint32_t, ::BeatSaber::AvatarCore::OptionalAvatarData>*>*
      ____latestOptionalAvatarDataDictionary;

  /// @brief Field _multiplayerSessionManager, offset: 0x20, size: 0x8, def value: None
  ::GlobalNamespace::IBeatSaberMultiplayerSessionManager* ____multiplayerSessionManager;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BeatSaber::AvatarCore::OptionalAvatarDataSyncHandler, ___didChangeOptionalAvatarDataEvent) == 0x10, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::OptionalAvatarDataSyncHandler, ____latestOptionalAvatarDataDictionary) == 0x18, "Offset mismatch!");

static_assert(offsetof(::BeatSaber::AvatarCore::OptionalAvatarDataSyncHandler, ____multiplayerSessionManager) == 0x20, "Offset mismatch!");

static_assert(sizeof(::BeatSaber::AvatarCore::OptionalAvatarDataSyncHandler) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BeatSaber::AvatarCore
