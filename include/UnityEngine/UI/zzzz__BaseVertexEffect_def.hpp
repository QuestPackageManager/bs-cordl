#pragma once
// IWYU pragma private; include "UnityEngine/UI/BaseVertexEffect.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(BaseVertexEffect)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine {
struct UIVertex;
}
// Forward declare root types
namespace UnityEngine::UI {
class BaseVertexEffect;
}
// Write type traits
MARK_REF_T(::UnityEngine::UI::BaseVertexEffect*);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::BaseVertexEffect*, "UnityEngine.UI", "BaseVertexEffect");
// [Obsolete("Use BaseMeshEffect instead", true)]
// Dependencies System.Object
namespace UnityEngine::UI {
// Is value type: false
// CS Name: UnityEngine.UI.BaseVertexEffect
class CORDL_TYPE BaseVertexEffect : public ::System::Object {
public:
  // Declarations
  /// [EditorBrowsable((System.ComponentModel.EditorBrowsableState)1)]
  /// [Obsolete("Use BaseMeshEffect.ModifyMeshes instead", true)]
  /// @brief Method ModifyVertices, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline void ModifyVertices(::System::Collections::Generic::List_1<::UnityEngine::UIVertex>* vertices);

  static inline ::UnityEngine::UI::BaseVertexEffect* New_ctor();

  /// @brief Method .ctor, addr 0x72d14ec, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BaseVertexEffect();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BaseVertexEffect", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BaseVertexEffect(BaseVertexEffect&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BaseVertexEffect", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BaseVertexEffect(BaseVertexEffect const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18058 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::UI::BaseVertexEffect) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
