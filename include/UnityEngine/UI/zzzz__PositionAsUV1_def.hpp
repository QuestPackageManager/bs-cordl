#pragma once
// IWYU pragma private; include "UnityEngine/UI/PositionAsUV1.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/UI/zzzz__BaseMeshEffect_def.hpp"
CORDL_MODULE_EXPORT(PositionAsUV1)
namespace UnityEngine::UI {
class VertexHelper;
}
// Forward declare root types
namespace UnityEngine::UI {
class PositionAsUV1;
}
// Write type traits
MARK_REF_T(::UnityEngine::UI::PositionAsUV1*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::PositionAsUV1*, "UnityEngine.UI", "PositionAsUV1");
// [AddComponentMenu("UI (Canvas)/Effects/Position As UV1", 82)]
// Dependencies UnityEngine.UI.BaseMeshEffect
namespace UnityEngine::UI {
// Is value type: false
// CS Name: UnityEngine.UI.PositionAsUV1
class CORDL_TYPE PositionAsUV1 : public ::UnityEngine::UI::BaseMeshEffect {
public:
  // Declarations
  /// @brief Method ModifyMesh, addr 0x72d1b60, size 0xe0, virtual true, abstract: false, final false
  inline void ModifyMesh(::UnityEngine::UI::VertexHelper* vh);

  static inline ::UnityEngine::UI::PositionAsUV1* New_ctor();

  /// @brief Method .ctor, addr 0x72d1b5c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr PositionAsUV1();

public:
  // Ctor Parameters [CppParam { name: "", ty: "PositionAsUV1", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  PositionAsUV1(PositionAsUV1&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "PositionAsUV1", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  PositionAsUV1(PositionAsUV1 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18063 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UI::PositionAsUV1) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
