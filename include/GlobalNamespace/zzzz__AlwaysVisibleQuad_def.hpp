#pragma once
// IWYU pragma private; include "GlobalNamespace/AlwaysVisibleQuad.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(AlwaysVisibleQuad)
namespace UnityEngine {
class Mesh;
}
// Forward declare root types
namespace GlobalNamespace {
class AlwaysVisibleQuad;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::AlwaysVisibleQuad*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::AlwaysVisibleQuad*, "", "AlwaysVisibleQuad");
// [ExecuteInEditMode]
// Dependencies UnityEngine.MonoBehaviour
namespace GlobalNamespace {
// Is value type: false
// CS Name: AlwaysVisibleQuad
class CORDL_TYPE AlwaysVisibleQuad : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _mesh, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__mesh, put = __cordl_internal_set__mesh)) ::UnityW<::UnityEngine::Mesh> _mesh;

  static inline ::GlobalNamespace::AlwaysVisibleQuad* New_ctor();

  /// @brief Method OnDisable, addr 0x6380af4, size 0xc, virtual false, abstract: false, final false
  inline void OnDisable();

  /// @brief Method OnEnable, addr 0x63808d0, size 0x224, virtual false, abstract: false, final false
  inline void OnEnable();

  constexpr ::UnityW<::UnityEngine::Mesh> const& __cordl_internal_get__mesh() const;

  constexpr ::UnityW<::UnityEngine::Mesh>& __cordl_internal_get__mesh();

  constexpr void __cordl_internal_set__mesh(::UnityW<::UnityEngine::Mesh> value);

  /// @brief Method .ctor, addr 0x6380b00, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AlwaysVisibleQuad();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AlwaysVisibleQuad", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AlwaysVisibleQuad(AlwaysVisibleQuad&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AlwaysVisibleQuad", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AlwaysVisibleQuad(AlwaysVisibleQuad const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 21164 };

  /// @brief Field _mesh, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Mesh> ____mesh;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::AlwaysVisibleQuad, ____mesh) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::AlwaysVisibleQuad) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
