#pragma once
// IWYU pragma private; include "GlobalNamespace/OVRCursor.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(OVRCursor)
namespace UnityEngine {
class Transform;
}
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class OVRCursor;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::OVRCursor*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::OVRCursor*, "", "OVRCursor");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: OVRCursor
class CORDL_TYPE OVRCursor : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  static inline ::GlobalNamespace::OVRCursor* New_ctor();

  /// @brief Method SetCursorRay, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void SetCursorRay(::UnityEngine::Transform* ray);

  /// @brief Method SetCursorStartDest, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void SetCursorStartDest(::UnityEngine::Vector3 start, ::UnityEngine::Vector3 dest, ::UnityEngine::Vector3 normal);

  /// @brief Method .ctor, addr 0x63364f8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr OVRCursor();

public:
  // Ctor Parameters [CppParam { name: "", ty: "OVRCursor", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  OVRCursor(OVRCursor&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "OVRCursor", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  OVRCursor(OVRCursor const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 7999 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::OVRCursor) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
