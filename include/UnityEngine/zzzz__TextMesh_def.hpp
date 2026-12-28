#pragma once
// IWYU pragma private; include "UnityEngine/TextMesh.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__Component_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(TextMesh)
namespace System {
struct IntPtr;
}
namespace UnityEngine::Bindings {
struct ManagedSpanWrapper;
}
namespace UnityEngine {
struct TextAlignment;
}
// Forward declare root types
namespace UnityEngine {
class TextMesh;
}
// Write type traits
MARK_REF_T(::UnityEngine::TextMesh*);
DEFINE_IL2CPP_CLASS(::UnityEngine::TextMesh*, "UnityEngine", "TextMesh");
// [NativeHeader("Modules/TextRendering/Public/TextMesh.h")]
// [NativeClass("TextRenderingPrivate::TextMesh")]
// [RequireComponent(typeof(UnityEngine.Transform), typeof(UnityEngine.MeshRenderer))]
// Dependencies UnityEngine.Component
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.TextMesh
class CORDL_TYPE TextMesh : public ::UnityEngine::Component {
public:
  // Declarations
  __declspec(property(get = get_alignment, put = set_alignment)) ::UnityEngine::TextAlignment alignment;

  __declspec(property(put = set_text)) ::StringW text;

  static inline ::UnityEngine::TextMesh* New_ctor();

  /// @brief Method .ctor, addr 0x708f224, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_alignment, addr 0x708f094, size 0x80, virtual false, abstract: false, final false
  inline ::UnityEngine::TextAlignment get_alignment();

  /// @brief Method get_alignment_Injected, addr 0x708f114, size 0x3c, virtual false, abstract: false, final false
  static inline ::UnityEngine::TextAlignment get_alignment_Injected(::System::IntPtr _unity_self);

  /// @brief Method set_alignment, addr 0x708f150, size 0x90, virtual false, abstract: false, final false
  inline void set_alignment(::UnityEngine::TextAlignment value);

  /// @brief Method set_alignment_Injected, addr 0x708f1e0, size 0x44, virtual false, abstract: false, final false
  static inline void set_alignment_Injected(::System::IntPtr _unity_self, ::UnityEngine::TextAlignment value);

  /// @brief Method set_text, addr 0x708eee8, size 0x168, virtual false, abstract: false, final false
  inline void set_text(::StringW value);

  /// @brief Method set_text_Injected, addr 0x708f050, size 0x44, virtual false, abstract: false, final false
  static inline void set_text_Injected(::System::IntPtr _unity_self, ::by_ref<::UnityEngine::Bindings::ManagedSpanWrapper> value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextMesh();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextMesh", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextMesh(TextMesh&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextMesh", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextMesh(TextMesh const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23611 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::TextMesh) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
