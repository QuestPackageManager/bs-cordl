#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/Universal/TileSizeExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(TileSizeExtensions)
namespace UnityEngine::Rendering::Universal {
struct TileSize;
}
// Forward declare root types
namespace UnityEngine::Rendering::Universal {
class TileSizeExtensions;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::Universal::TileSizeExtensions*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::Universal::TileSizeExtensions*, "UnityEngine.Rendering.Universal", "TileSizeExtensions");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::Rendering::Universal {
// Is value type: false
// CS Name: UnityEngine.Rendering.Universal.TileSizeExtensions
class CORDL_TYPE TileSizeExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method IsValid, addr 0x6d1e6c0, size 0x20, virtual false, abstract: false, final false
  static inline bool IsValid(::UnityEngine::Rendering::Universal::TileSize tileSize);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TileSizeExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TileSizeExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TileSizeExtensions(TileSizeExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TileSizeExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TileSizeExtensions(TileSizeExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13227 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::Universal::TileSizeExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::Universal
