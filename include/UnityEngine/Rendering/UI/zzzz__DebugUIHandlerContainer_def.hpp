#pragma once
// IWYU pragma private; include "UnityEngine/Rendering/UI/DebugUIHandlerContainer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(DebugUIHandlerContainer)
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace UnityEngine::Rendering::UI {
class DebugUIHandlerContainer___c__DisplayClass3_0;
}
namespace UnityEngine::Rendering::UI {
class DebugUIHandlerWidget;
}
namespace UnityEngine {
class RectTransform;
}
// Forward declare root types
namespace UnityEngine::Rendering::UI {
class DebugUIHandlerContainer;
}
namespace UnityEngine::Rendering::UI {
class DebugUIHandlerContainer___c__DisplayClass3_0;
}
// Write type traits
MARK_REF_T(::UnityEngine::Rendering::UI::DebugUIHandlerContainer*);
MARK_REF_T(::UnityEngine::Rendering::UI::DebugUIHandlerContainer___c__DisplayClass3_0*);
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::UI::DebugUIHandlerContainer*, "UnityEngine.Rendering.UI", "DebugUIHandlerContainer");
DEFINE_IL2CPP_CLASS(::UnityEngine::Rendering::UI::DebugUIHandlerContainer___c__DisplayClass3_0*, "UnityEngine.Rendering.UI", "DebugUIHandlerContainer/<>c__DisplayClass3_0");
// [CompilerGenerated]
// Dependencies System.Object
namespace UnityEngine::Rendering::UI {
// Is value type: false
// CS Name: UnityEngine.Rendering.UI.DebugUIHandlerContainer/<>c__DisplayClass3_0
class CORDL_TYPE DebugUIHandlerContainer___c__DisplayClass3_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field widget, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_widget, put = __cordl_internal_set_widget)) ::UnityW<::UnityEngine::Rendering::UI::DebugUIHandlerWidget> widget;

  static inline ::UnityEngine::Rendering::UI::DebugUIHandlerContainer___c__DisplayClass3_0* New_ctor();

  /// @brief Method <IsDirectChild>b__0, addr 0x6c56088, size 0x70, virtual false, abstract: false, final false
  inline bool _IsDirectChild_b__0(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* x);

  constexpr ::UnityW<::UnityEngine::Rendering::UI::DebugUIHandlerWidget> const& __cordl_internal_get_widget() const;

  constexpr ::UnityW<::UnityEngine::Rendering::UI::DebugUIHandlerWidget>& __cordl_internal_get_widget();

  constexpr void __cordl_internal_set_widget(::UnityW<::UnityEngine::Rendering::UI::DebugUIHandlerWidget> value);

  /// @brief Method .ctor, addr 0x6c56080, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DebugUIHandlerContainer___c__DisplayClass3_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DebugUIHandlerContainer___c__DisplayClass3_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DebugUIHandlerContainer___c__DisplayClass3_0(DebugUIHandlerContainer___c__DisplayClass3_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DebugUIHandlerContainer___c__DisplayClass3_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DebugUIHandlerContainer___c__DisplayClass3_0(DebugUIHandlerContainer___c__DisplayClass3_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9436 };

  /// @brief Field widget, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::Rendering::UI::DebugUIHandlerWidget> ___widget;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::UI::DebugUIHandlerContainer___c__DisplayClass3_0, ___widget) == 0x10, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::UI::DebugUIHandlerContainer___c__DisplayClass3_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::UI
// Dependencies UnityEngine.MonoBehaviour
namespace UnityEngine::Rendering::UI {
// Is value type: false
// CS Name: UnityEngine.Rendering.UI.DebugUIHandlerContainer
class CORDL_TYPE DebugUIHandlerContainer : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  using __c__DisplayClass3_0 = ::UnityEngine::Rendering::UI::DebugUIHandlerContainer___c__DisplayClass3_0;

  /// @brief Field contentHolder, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_contentHolder, put = __cordl_internal_set_contentHolder)) ::UnityW<::UnityEngine::RectTransform> contentHolder;

  /// @brief Method GetActiveChildren, addr 0x6c55cb4, size 0x3cc, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::UnityW<::UnityEngine::Rendering::UI::DebugUIHandlerWidget>>* GetActiveChildren();

  /// @brief Method GetFirstItem, addr 0x6c528dc, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Rendering::UI::DebugUIHandlerWidget> GetFirstItem();

  /// @brief Method GetLastItem, addr 0x6c525e4, size 0x9c, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::Rendering::UI::DebugUIHandlerWidget> GetLastItem();

  /// @brief Method IsDirectChild, addr 0x6c524dc, size 0x108, virtual false, abstract: false, final false
  inline bool IsDirectChild(::UnityEngine::Rendering::UI::DebugUIHandlerWidget* widget);

  static inline ::UnityEngine::Rendering::UI::DebugUIHandlerContainer* New_ctor();

  constexpr ::UnityW<::UnityEngine::RectTransform> const& __cordl_internal_get_contentHolder() const;

  constexpr ::UnityW<::UnityEngine::RectTransform>& __cordl_internal_get_contentHolder();

  constexpr void __cordl_internal_set_contentHolder(::UnityW<::UnityEngine::RectTransform> value);

  /// @brief Method .ctor, addr 0x6c56084, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DebugUIHandlerContainer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DebugUIHandlerContainer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DebugUIHandlerContainer(DebugUIHandlerContainer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DebugUIHandlerContainer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DebugUIHandlerContainer(DebugUIHandlerContainer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 9437 };

  /// [SerializeField]
  /// @brief Field contentHolder, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::RectTransform> ___contentHolder;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::Rendering::UI::DebugUIHandlerContainer, ___contentHolder) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::Rendering::UI::DebugUIHandlerContainer) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::Rendering::UI
