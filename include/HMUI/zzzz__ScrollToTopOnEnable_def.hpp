#pragma once
// IWYU pragma private; include "HMUI/ScrollToTopOnEnable.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(ScrollToTopOnEnable)
namespace HMUI {
class ScrollView;
}
// Forward declare root types
namespace HMUI {
class ScrollToTopOnEnable;
}
// Write type traits
MARK_REF_T(::HMUI::ScrollToTopOnEnable*);
DEFINE_IL2CPP_CLASS(::HMUI::ScrollToTopOnEnable*, "HMUI", "ScrollToTopOnEnable");
// Dependencies UnityEngine.MonoBehaviour
namespace HMUI {
// Is value type: false
// CS Name: HMUI.ScrollToTopOnEnable
class CORDL_TYPE ScrollToTopOnEnable : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field _scrollView, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__scrollView, put = __cordl_internal_set__scrollView)) ::UnityW<::HMUI::ScrollView> _scrollView;

  static inline ::HMUI::ScrollToTopOnEnable* New_ctor();

  /// @brief Method OnEnable, addr 0x5cbe258, size 0x1c, virtual false, abstract: false, final false
  inline void OnEnable();

  constexpr ::UnityW<::HMUI::ScrollView> const& __cordl_internal_get__scrollView() const;

  constexpr ::UnityW<::HMUI::ScrollView>& __cordl_internal_get__scrollView();

  constexpr void __cordl_internal_set__scrollView(::UnityW<::HMUI::ScrollView> value);

  /// @brief Method .ctor, addr 0x5cbe32c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ScrollToTopOnEnable();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ScrollToTopOnEnable", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ScrollToTopOnEnable(ScrollToTopOnEnable&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ScrollToTopOnEnable", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ScrollToTopOnEnable(ScrollToTopOnEnable const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 19694 };

  /// [SerializeField]
  /// @brief Field _scrollView, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::HMUI::ScrollView> ____scrollView;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::HMUI::ScrollToTopOnEnable, ____scrollView) == 0x20, "Offset mismatch!");

static_assert(sizeof(::HMUI::ScrollToTopOnEnable) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace HMUI
