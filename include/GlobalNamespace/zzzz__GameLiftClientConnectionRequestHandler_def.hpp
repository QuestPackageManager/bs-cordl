#pragma once
// IWYU pragma private; include "GlobalNamespace/GameLiftClientConnectionRequestHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(GameLiftClientConnectionRequestHandler)
namespace GlobalNamespace {
class IConnectionRequestHandler;
}
namespace LiteNetLib::Utils {
class NetDataReader;
}
namespace LiteNetLib::Utils {
class NetDataWriter;
}
// Forward declare root types
namespace GlobalNamespace {
class GameLiftClientConnectionRequestHandler;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::GameLiftClientConnectionRequestHandler*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::GameLiftClientConnectionRequestHandler*, "", "GameLiftClientConnectionRequestHandler");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: GameLiftClientConnectionRequestHandler
class CORDL_TYPE GameLiftClientConnectionRequestHandler : public ::System::Object {
public:
  // Declarations
  /// @brief Field <playerSessionId>k__BackingField, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__playerSessionId_k__BackingField, put = __cordl_internal_set__playerSessionId_k__BackingField)) ::StringW _playerSessionId_k__BackingField;

  __declspec(property(get = get_playerSessionId, put = set_playerSessionId)) ::StringW playerSessionId;

  /// @brief Convert operator to "::GlobalNamespace::IConnectionRequestHandler"
  constexpr operator ::GlobalNamespace::IConnectionRequestHandler*() noexcept;

  /// @brief Method GetConnectionMessage, addr 0x353f2c8, size 0x84, virtual true, abstract: false, final true
  inline void GetConnectionMessage(::LiteNetLib::Utils::NetDataWriter* writer, ::StringW userId, ::StringW userName, bool isConnectionOwner, ::StringW compatibilityVersion);

  static inline ::GlobalNamespace::GameLiftClientConnectionRequestHandler* New_ctor();

  /// @brief Method ValidateConnectionMessage, addr 0x353f34c, size 0x78, virtual true, abstract: false, final true
  inline bool ValidateConnectionMessage(::LiteNetLib::Utils::NetDataReader* reader, ::by_ref<::StringW> userId, ::by_ref<::StringW> userName, ::by_ref<bool> isConnectionOwner,
                                        ::by_ref<::StringW> compatibilityVersion);

  constexpr ::StringW const& __cordl_internal_get__playerSessionId_k__BackingField() const;

  constexpr ::StringW& __cordl_internal_get__playerSessionId_k__BackingField();

  constexpr void __cordl_internal_set__playerSessionId_k__BackingField(::StringW value);

  /// @brief Method .ctor, addr 0x353f3c4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_playerSessionId, addr 0x353f2b8, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_playerSessionId();

  /// @brief Convert to "::GlobalNamespace::IConnectionRequestHandler"
  constexpr ::GlobalNamespace::IConnectionRequestHandler* i___GlobalNamespace__IConnectionRequestHandler() noexcept;

  /// [CompilerGenerated]
  /// @brief Method set_playerSessionId, addr 0x353f2c0, size 0x8, virtual false, abstract: false, final false
  inline void set_playerSessionId(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GameLiftClientConnectionRequestHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GameLiftClientConnectionRequestHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GameLiftClientConnectionRequestHandler(GameLiftClientConnectionRequestHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GameLiftClientConnectionRequestHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GameLiftClientConnectionRequestHandler(GameLiftClientConnectionRequestHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19448 };

  /// [CompilerGenerated]
  /// @brief Field <playerSessionId>k__BackingField, offset: 0x10, size: 0x8, def value: None
  ::StringW ____playerSessionId_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::GameLiftClientConnectionRequestHandler, ____playerSessionId_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::GameLiftClientConnectionRequestHandler) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
