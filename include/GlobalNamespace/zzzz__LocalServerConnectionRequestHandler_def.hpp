#pragma once
// IWYU pragma private; include "GlobalNamespace/LocalServerConnectionRequestHandler.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(LocalServerConnectionRequestHandler)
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
class LocalServerConnectionRequestHandler;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::LocalServerConnectionRequestHandler*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::LocalServerConnectionRequestHandler*, "", "LocalServerConnectionRequestHandler");
// Dependencies System.Object
namespace GlobalNamespace {
// Is value type: false
// CS Name: LocalServerConnectionRequestHandler
class CORDL_TYPE LocalServerConnectionRequestHandler : public ::System::Object {
public:
  // Declarations
  /// @brief Convert operator to "::GlobalNamespace::IConnectionRequestHandler"
  constexpr operator ::GlobalNamespace::IConnectionRequestHandler*() noexcept;

  /// @brief Method GetConnectionMessage, addr 0x35d53c8, size 0x208, virtual true, abstract: false, final true
  inline void GetConnectionMessage(::LiteNetLib::Utils::NetDataWriter* writer, ::StringW userId, ::StringW userName, bool isConnectionOwner, ::StringW compatibilityVersion);

  static inline ::GlobalNamespace::LocalServerConnectionRequestHandler* New_ctor();

  /// @brief Method ValidateConnectionMessage, addr 0x35d55d0, size 0x27c, virtual true, abstract: false, final true
  inline bool ValidateConnectionMessage(::LiteNetLib::Utils::NetDataReader* reader, ::by_ref<::StringW> userId, ::by_ref<::StringW> userName, ::by_ref<bool> isConnectionOwner,
                                        ::by_ref<::StringW> compatibilityVersion);

  /// @brief Method .ctor, addr 0x35d584c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::GlobalNamespace::IConnectionRequestHandler"
  constexpr ::GlobalNamespace::IConnectionRequestHandler* i___GlobalNamespace__IConnectionRequestHandler() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LocalServerConnectionRequestHandler();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LocalServerConnectionRequestHandler", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LocalServerConnectionRequestHandler(LocalServerConnectionRequestHandler&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LocalServerConnectionRequestHandler", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LocalServerConnectionRequestHandler(LocalServerConnectionRequestHandler const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18787 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::LocalServerConnectionRequestHandler) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
