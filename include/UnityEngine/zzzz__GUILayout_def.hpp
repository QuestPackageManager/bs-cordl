#pragma once
// IWYU pragma private; include "UnityEngine/GUILayout.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cmath>
CORDL_MODULE_EXPORT(GUILayout)
namespace UnityEngine {
class GUIContent;
}
namespace UnityEngine {
class GUILayoutOption;
}
namespace UnityEngine {
class GUIStyle;
}
namespace UnityEngine {
struct Rect;
}
// Forward declare root types
namespace UnityEngine {
class GUILayout;
}
// Write type traits
MARK_REF_T(::UnityEngine::GUILayout*);
DEFINE_IL2CPP_CLASS(::UnityEngine::GUILayout*, "UnityEngine", "GUILayout");
// Dependencies System.Object
namespace UnityEngine {
// Is value type: false
// CS Name: UnityEngine.GUILayout
class CORDL_TYPE GUILayout : public ::System::Object {
public:
  // Declarations
  /// @brief Method BeginArea, addr 0x6fc78b0, size 0xc4, virtual false, abstract: false, final false
  static inline void BeginArea(::UnityEngine::Rect screenRect);

  /// @brief Method BeginArea, addr 0x6fc7974, size 0x1f8, virtual false, abstract: false, final false
  static inline void BeginArea(::UnityEngine::Rect screenRect, ::UnityEngine::GUIContent* content, ::UnityEngine::GUIStyle* style);

  /// @brief Method BeginHorizontal, addr 0x6fc6e8c, size 0x1a4, virtual false, abstract: false, final false
  static inline void BeginHorizontal(::UnityEngine::GUIContent* content, ::UnityEngine::GUIStyle* style, /* [ParamArray] */ ::ArrayW<::UnityEngine::GUILayoutOption*> options);

  /// @brief Method BeginHorizontal, addr 0x6fc6df0, size 0x9c, virtual false, abstract: false, final false
  static inline void BeginHorizontal(/* [ParamArray] */ ::ArrayW<::UnityEngine::GUILayoutOption*> options);

  /// @brief Method BeginVertical, addr 0x6fc740c, size 0x1a4, virtual false, abstract: false, final false
  static inline void BeginVertical(::UnityEngine::GUIContent* content, ::UnityEngine::GUIStyle* style, /* [ParamArray] */ ::ArrayW<::UnityEngine::GUILayoutOption*> options);

  /// @brief Method BeginVertical, addr 0x6fc7370, size 0x9c, virtual false, abstract: false, final false
  static inline void BeginVertical(/* [ParamArray] */ ::ArrayW<::UnityEngine::GUILayoutOption*> options);

  /// @brief Method DoLabel, addr 0x6fc6928, size 0xd4, virtual false, abstract: false, final false
  static inline void DoLabel(::UnityEngine::GUIContent* content, ::UnityEngine::GUIStyle* style, ::ArrayW<::UnityEngine::GUILayoutOption*> options);

  /// @brief Method EndArea, addr 0x6fc7e74, size 0x100, virtual false, abstract: false, final false
  static inline void EndArea();

  /// @brief Method EndVertical, addr 0x6fc75b0, size 0x50, virtual false, abstract: false, final false
  static inline void EndVertical();

  /// @brief Method Height, addr 0x6fc59ac, size 0x84, virtual false, abstract: false, final false
  static inline ::UnityEngine::GUILayoutOption* Height(float_t height);

  /// @brief Method Label, addr 0x6fc6878, size 0xb0, virtual false, abstract: false, final false
  static inline void Label(::StringW text, /* [ParamArray] */ ::ArrayW<::UnityEngine::GUILayoutOption*> options);

  /// @brief Method Space, addr 0x6fc6a6c, size 0x224, virtual false, abstract: false, final false
  static inline void Space(float_t pixels);

  /// @brief Method Width, addr 0x6fc592c, size 0x80, virtual false, abstract: false, final false
  static inline ::UnityEngine::GUILayoutOption* Width(float_t width);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr GUILayout();

public:
  // Ctor Parameters [CppParam { name: "", ty: "GUILayout", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  GUILayout(GUILayout&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "GUILayout", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  GUILayout(GUILayout const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 20201 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::UnityEngine::GUILayout) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine
