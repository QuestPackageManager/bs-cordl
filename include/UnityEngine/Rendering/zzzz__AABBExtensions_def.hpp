#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/AABBExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(AABBExtensions)
namespace UnityEngine::Rendering {
struct AABB;
}
namespace UnityEngine {
struct Bounds;
}
// Forward declare root types
namespace UnityEngine::Rendering {
class AABBExtensions;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::AABBExtensions*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::AABBExtensions*, "UnityEngine.Rendering", "AABBExtensions");
// [Extension]
// Dependencies System.Object
namespace UnityEngine::Rendering {
// Is value type: false
// CS Name: UnityEngine.Rendering.AABBExtensions
class CORDL_TYPE AABBExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method ToAABB, addr 0x6c5e6ac, size 0x14, virtual false, abstract: false, final false
  static inline ::UnityEngine::Rendering::AABB ToAABB(::UnityEngine::Bounds bounds);

  /// [Extension]
  /// @brief Method ToBounds, addr 0x6c5e6c0, size 0x68, virtual false, abstract: false, final false
  static inline ::UnityEngine::Bounds ToBounds(::UnityEngine::Rendering::AABB aabb);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AABBExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AABBExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AABBExtensions(AABBExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AABBExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AABBExtensions(AABBExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18144 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::Rendering::AABBExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering
