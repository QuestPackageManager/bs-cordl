#pragma once
// IWYU pragma private; include "UnityEngine/UI/Navigation.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(Navigation)
namespace System {
template <typename T> class IEquatable_1;
}
namespace UnityEngine::UI {
struct Navigation_Mode;
}
namespace UnityEngine::UI {
class Selectable;
}
// Forward declare root types
namespace UnityEngine::UI {
struct Navigation_Mode;
}
namespace UnityEngine::UI {
struct Navigation;
}
// Write type traits
MARK_VAL_T(::UnityEngine::UI::Navigation_Mode);
MARK_VAL_T(::UnityEngine::UI::Navigation);
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::Navigation_Mode, "UnityEngine.UI", "Navigation/Mode");
DEFINE_IL2CPP_CLASS(::UnityEngine::UI::Navigation, "UnityEngine.UI", "Navigation");
// [Flags]
// Dependencies
namespace UnityEngine::UI {
// Is value type: true
// CS Name: UnityEngine.UI.Navigation/Mode
struct CORDL_TYPE Navigation_Mode {
public:
  // Declarations
  using __CORDL_BACKING_ENUM_TYPE = int32_t;

  /// @brief Nested struct __Navigation_Mode_Unwrapped
  enum struct __Navigation_Mode_Unwrapped : int32_t {
    __E_None = static_cast<int32_t>(0x0),
    __E_Horizontal = static_cast<int32_t>(0x1),
    __E_Vertical = static_cast<int32_t>(0x2),
    __E_Automatic = static_cast<int32_t>(0x3),
    __E_Explicit = static_cast<int32_t>(0x4),
  };

  /// @brief Conversion into unwrapped enum value
  constexpr operator __Navigation_Mode_Unwrapped() const noexcept {
    return static_cast<__Navigation_Mode_Unwrapped>(this->value__);
  }

  /// @brief Conversion into unwrapped enum value
  constexpr explicit operator int32_t() const noexcept {
    return static_cast<int32_t>(this->value__);
  }

  // Ctor Parameters []
  // @brief default ctor
  constexpr Navigation_Mode();

  // Ctor Parameters [CppParam { name: "value__", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr Navigation_Mode(int32_t value__) noexcept;

  /// @brief Field Automatic value: I32(3)
  static ::UnityEngine::UI::Navigation_Mode const Automatic;

  /// @brief Field Explicit value: I32(4)
  static ::UnityEngine::UI::Navigation_Mode const Explicit;

  /// @brief Field Horizontal value: I32(1)
  static ::UnityEngine::UI::Navigation_Mode const Horizontal;

  /// @brief Field None value: I32(0)
  static ::UnityEngine::UI::Navigation_Mode const None;

  /// @brief Field Vertical value: I32(2)
  static ::UnityEngine::UI::Navigation_Mode const Vertical;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18020 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x4 };

  /// @brief Field value__, offset: 0x0, size: 0x4, def value: None
  int32_t value__;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UI::Navigation_Mode, value__) == 0x0, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UI::Navigation_Mode) == 0x4, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
// Dependencies UnityEngine.UI.Navigation::Mode
namespace UnityEngine::UI {
// Is value type: true
// CS Name: UnityEngine.UI.Navigation
struct CORDL_TYPE Navigation {
public:
  // Declarations
  using Mode = ::UnityEngine::UI::Navigation_Mode;

  __declspec(property(get = get_mode, put = set_mode)) ::UnityEngine::UI::Navigation_Mode mode;

  __declspec(property(get = get_selectOnDown, put = set_selectOnDown)) ::UnityW<::UnityEngine::UI::Selectable> selectOnDown;

  __declspec(property(get = get_selectOnLeft, put = set_selectOnLeft)) ::UnityW<::UnityEngine::UI::Selectable> selectOnLeft;

  __declspec(property(get = get_selectOnRight, put = set_selectOnRight)) ::UnityW<::UnityEngine::UI::Selectable> selectOnRight;

  __declspec(property(get = get_selectOnUp, put = set_selectOnUp)) ::UnityW<::UnityEngine::UI::Selectable> selectOnUp;

  __declspec(property(get = get_wrapAround, put = set_wrapAround)) bool wrapAround;

  /// @brief Convert operator to "::System::IEquatable_1<::UnityEngine::UI::Navigation>"
  constexpr operator ::System::IEquatable_1<::UnityEngine::UI::Navigation>*();

  /// @brief Method Equals, addr 0x72bf830, size 0x11c, virtual true, abstract: false, final true
  inline bool Equals(::UnityEngine::UI::Navigation other);

  /// @brief Method get_defaultNavigation, addr 0x72bf814, size 0x1c, virtual false, abstract: false, final false
  static inline ::UnityEngine::UI::Navigation get_defaultNavigation();

  /// @brief Method get_mode, addr 0x72bf7b4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityEngine::UI::Navigation_Mode get_mode();

  /// @brief Method get_selectOnDown, addr 0x72bf7e4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::UI::Selectable> get_selectOnDown();

  /// @brief Method get_selectOnLeft, addr 0x72bf7f4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::UI::Selectable> get_selectOnLeft();

  /// @brief Method get_selectOnRight, addr 0x72bf804, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::UI::Selectable> get_selectOnRight();

  /// @brief Method get_selectOnUp, addr 0x72bf7d4, size 0x8, virtual false, abstract: false, final false
  inline ::UnityW<::UnityEngine::UI::Selectable> get_selectOnUp();

  /// @brief Method get_wrapAround, addr 0x72bf7c4, size 0x8, virtual false, abstract: false, final false
  inline bool get_wrapAround();

  /// @brief Convert to "::System::IEquatable_1<::UnityEngine::UI::Navigation>"
  constexpr ::System::IEquatable_1<::UnityEngine::UI::Navigation>* i___System__IEquatable_1___UnityEngine__UI__Navigation_();

  /// @brief Method set_mode, addr 0x72bf7bc, size 0x8, virtual false, abstract: false, final false
  inline void set_mode(::UnityEngine::UI::Navigation_Mode value);

  /// @brief Method set_selectOnDown, addr 0x72bf7ec, size 0x8, virtual false, abstract: false, final false
  inline void set_selectOnDown(::UnityEngine::UI::Selectable* value);

  /// @brief Method set_selectOnLeft, addr 0x72bf7fc, size 0x8, virtual false, abstract: false, final false
  inline void set_selectOnLeft(::UnityEngine::UI::Selectable* value);

  /// @brief Method set_selectOnRight, addr 0x72bf80c, size 0x8, virtual false, abstract: false, final false
  inline void set_selectOnRight(::UnityEngine::UI::Selectable* value);

  /// @brief Method set_selectOnUp, addr 0x72bf7dc, size 0x8, virtual false, abstract: false, final false
  inline void set_selectOnUp(::UnityEngine::UI::Selectable* value);

  /// @brief Method set_wrapAround, addr 0x72bf7cc, size 0x8, virtual false, abstract: false, final false
  inline void set_wrapAround(bool value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr Navigation();

  // Ctor Parameters [CppParam { name: "m_Mode", ty: "::UnityEngine::UI::Navigation_Mode", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_WrapAround", ty: "bool", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "m_SelectOnUp", ty: "::UnityW<::UnityEngine::UI::Selectable>", modifiers: "", def_value: None, comment: None }, CppParam { name:
  // "m_SelectOnDown", ty: "::UnityW<::UnityEngine::UI::Selectable>", modifiers: "", def_value: None, comment: None }, CppParam { name: "m_SelectOnLeft", ty: "::UnityW<::UnityEngine::UI::Selectable>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "m_SelectOnRight", ty: "::UnityW<::UnityEngine::UI::Selectable>", modifiers: "", def_value: None, comment: None }]
  constexpr Navigation(::UnityEngine::UI::Navigation_Mode m_Mode, bool m_WrapAround, ::UnityW<::UnityEngine::UI::Selectable> m_SelectOnUp, ::UnityW<::UnityEngine::UI::Selectable> m_SelectOnDown,
                       ::UnityW<::UnityEngine::UI::Selectable> m_SelectOnLeft, ::UnityW<::UnityEngine::UI::Selectable> m_SelectOnRight) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 18021 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x28 };

  /// [SerializeField]
  /// @brief Field m_Mode, offset: 0x0, size: 0x4, def value: None
  ::UnityEngine::UI::Navigation_Mode m_Mode;

  /// [Tooltip("Enables navigation to wrap around from last to first or first to last element. Does not work for automatic grid navigation")]
  /// [SerializeField]
  /// @brief Field m_WrapAround, offset: 0x4, size: 0x1, def value: None
  bool m_WrapAround;

  /// [SerializeField]
  /// @brief Field m_SelectOnUp, offset: 0x8, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Selectable> m_SelectOnUp;

  /// [SerializeField]
  /// @brief Field m_SelectOnDown, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Selectable> m_SelectOnDown;

  /// [SerializeField]
  /// @brief Field m_SelectOnLeft, offset: 0x18, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Selectable> m_SelectOnLeft;

  /// [SerializeField]
  /// @brief Field m_SelectOnRight, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Selectable> m_SelectOnRight;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::UnityEngine::UI::Navigation, m_Mode) == 0x0, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::Navigation, m_WrapAround) == 0x4, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::Navigation, m_SelectOnUp) == 0x8, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::Navigation, m_SelectOnDown) == 0x10, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::Navigation, m_SelectOnLeft) == 0x18, "Offset mismatch!");

static_assert(offsetof(::UnityEngine::UI::Navigation, m_SelectOnRight) == 0x20, "Offset mismatch!");

static_assert(sizeof(::UnityEngine::UI::Navigation) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace UnityEngine::UI
