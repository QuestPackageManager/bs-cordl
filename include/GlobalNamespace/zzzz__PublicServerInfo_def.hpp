#pragma once
// IWYU pragma private; include "GlobalNamespace/PublicServerInfo.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(PublicServerInfo)
namespace LiteNetLib::Utils {
class NetDataReader;
}
namespace LiteNetLib::Utils {
class NetDataWriter;
}
// Forward declare root types
namespace GlobalNamespace {
struct PublicServerInfo;
}
// Write type traits
MARK_VAL_T(::GlobalNamespace::PublicServerInfo);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::PublicServerInfo, "", "PublicServerInfo");
// [IsReadOnly]
// Dependencies
namespace GlobalNamespace {
// Is value type: true
// CS Name: PublicServerInfo
struct CORDL_TYPE PublicServerInfo {
public:
  // Declarations
  /// @brief Method Deserialize, addr 0x354fbe8, size 0x4c, virtual false, abstract: false, final false
  static inline ::GlobalNamespace::PublicServerInfo Deserialize(::LiteNetLib::Utils::NetDataReader* reader);

  /// @brief Method Serialize, addr 0x354fb94, size 0x54, virtual false, abstract: false, final false
  inline void Serialize(::LiteNetLib::Utils::NetDataWriter* writer);

  /// @brief Method .ctor, addr 0x354fb88, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW code, int32_t currentPlayerCount);

  // Ctor Parameters []
  // @brief default ctor
  constexpr PublicServerInfo();

  // Ctor Parameters [CppParam { name: "code", ty: "::StringW", modifiers: "", def_value: None, comment: None }, CppParam { name: "currentPlayerCount", ty: "int32_t", modifiers: "", def_value: None,
  // comment: None }]
  constexpr PublicServerInfo(::StringW code, int32_t currentPlayerCount) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19566 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field code, offset: 0x0, size: 0x8, def value: None
  ::StringW code;

  /// @brief Field currentPlayerCount, offset: 0x8, size: 0x4, def value: None
  int32_t currentPlayerCount;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::PublicServerInfo, code) == 0x0, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::PublicServerInfo, currentPlayerCount) == 0x8, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::PublicServerInfo) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
