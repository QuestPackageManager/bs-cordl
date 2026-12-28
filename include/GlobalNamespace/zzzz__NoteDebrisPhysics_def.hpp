#pragma once
// IWYU pragma private; include "GlobalNamespace/NoteDebrisPhysics.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(NoteDebrisPhysics)
namespace UnityEngine {
struct Vector3;
}
// Forward declare root types
namespace GlobalNamespace {
class NoteDebrisPhysics;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::NoteDebrisPhysics*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::NoteDebrisPhysics*, "", "NoteDebrisPhysics");
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: NoteDebrisPhysics
class CORDL_TYPE NoteDebrisPhysics : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Method Init, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void Init(::UnityEngine::Vector3 linearVelocity, ::UnityEngine::Vector3 angularVelocity, bool forceOnlySimplePhysics);

  static inline ::GlobalNamespace::NoteDebrisPhysics* New_ctor();

  /// @brief Method .ctor, addr 0x5d0ceb4, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr NoteDebrisPhysics();

public:
  // Ctor Parameters [CppParam { name: "", ty: "NoteDebrisPhysics", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  NoteDebrisPhysics(NoteDebrisPhysics&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "NoteDebrisPhysics", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  NoteDebrisPhysics(NoteDebrisPhysics const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 5805 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::GlobalNamespace::NoteDebrisPhysics) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
