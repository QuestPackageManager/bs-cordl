#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/TileLayoutUtils.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(TileLayoutUtils)
namespace UnityEngine {
struct RectInt;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class TileLayoutUtils;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::TileLayoutUtils*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::TileLayoutUtils*, "UnityEngine.Rendering", "TileLayoutUtils");
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.TileLayoutUtils
class CORDL_TYPE TileLayoutUtils : public ::System::Object {
public:
  // Declarations
  /// @brief Method TryLayoutByCol, addr 0x6c0c5bc, size 0xd8, virtual false, abstract: false, final false
  static inline bool TryLayoutByCol(::UnityEngine::RectInt src, uint32_t tileSize, ::by_ref<::UnityEngine::RectInt> main, ::by_ref<::UnityEngine::RectInt> other);

  /// @brief Method TryLayoutByRow, addr 0x6c0c4e4, size 0xd8, virtual false, abstract: false, final false
  static inline bool TryLayoutByRow(::UnityEngine::RectInt src, uint32_t tileSize, ::by_ref<::UnityEngine::RectInt> main, ::by_ref<::UnityEngine::RectInt> other);

  /// @brief Method TryLayoutByTiles, addr 0x6c0c3c8, size 0x11c, virtual false, abstract: false, final false
  static inline bool TryLayoutByTiles(::UnityEngine::RectInt src, uint32_t tileSize, ::by_ref<::UnityEngine::RectInt> main, ::by_ref<::UnityEngine::RectInt> topRow,
                                      ::by_ref<::UnityEngine::RectInt> rightCol, ::by_ref<::UnityEngine::RectInt> topRight);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TileLayoutUtils();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TileLayoutUtils", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TileLayoutUtils(TileLayoutUtils&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TileLayoutUtils", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TileLayoutUtils(TileLayoutUtils const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9204 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::TileLayoutUtils) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
