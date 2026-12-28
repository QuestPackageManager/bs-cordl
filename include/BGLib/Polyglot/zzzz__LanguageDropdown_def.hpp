#pragma once
// IWYU pragma private; include "BGLib/Polyglot/LanguageDropdown.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
CORDL_MODULE_EXPORT(LanguageDropdown)
namespace BGLib::Polyglot {
class ILocalize;
}
namespace BGLib::Polyglot {
class LocalizationModel;
}
namespace UnityEngine::UI {
class Dropdown;
}
// Forward declare root types
namespace BGLib::Polyglot {
class LanguageDropdown;
}
// Write type traits
MARK_REF_T(::BGLib::Polyglot::LanguageDropdown*);
DEFINE_IL2CPP_CLASS(::BGLib::Polyglot::LanguageDropdown*, "BGLib.Polyglot", "LanguageDropdown");
// [RequireComponent(typeof(UnityEngine.UI.Dropdown))]
// [AddComponentMenu("UI/Language Dropdown", 36)]
// Dependencies UnityEngine.MonoBehaviour
namespace BGLib::Polyglot {
// Is value type: false
// CS Name: BGLib.Polyglot.LanguageDropdown
class CORDL_TYPE LanguageDropdown : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field dropdown, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_dropdown, put = __cordl_internal_set_dropdown)) ::UnityW<::UnityEngine::UI::Dropdown> dropdown;

  /// @brief Convert operator to "::BGLib::Polyglot::ILocalize"
  constexpr operator ::BGLib::Polyglot::ILocalize*() noexcept;

  /// @brief Method CreateDropdown, addr 0x35b5e14, size 0x228, virtual false, abstract: false, final false
  inline void CreateDropdown();

  static inline ::BGLib::Polyglot::LanguageDropdown* New_ctor();

  /// [NullableContext(1)]
  /// @brief Method OnLocalize, addr 0x35b62fc, size 0x17c, virtual true, abstract: false, final true
  inline void OnLocalize(::BGLib::Polyglot::LocalizationModel* localization);

  /// @brief Method Reset, addr 0x35b5da4, size 0x54, virtual false, abstract: false, final false
  inline void Reset();

  /// @brief Method Start, addr 0x35b5df8, size 0x1c, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::UnityW<::UnityEngine::UI::Dropdown> const& __cordl_internal_get_dropdown() const;

  constexpr ::UnityW<::UnityEngine::UI::Dropdown>& __cordl_internal_get_dropdown();

  constexpr void __cordl_internal_set_dropdown(::UnityW<::UnityEngine::UI::Dropdown> value);

  /// @brief Method .ctor, addr 0x35b6478, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::BGLib::Polyglot::ILocalize"
  constexpr ::BGLib::Polyglot::ILocalize* i___BGLib__Polyglot__ILocalize() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LanguageDropdown();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LanguageDropdown", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LanguageDropdown(LanguageDropdown&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LanguageDropdown", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LanguageDropdown(LanguageDropdown const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23040 };

  /// [Nullable(1)]
  /// [Tooltip("The dropdown to populate with all the available languages")]
  /// [SerializeField]
  /// @brief Field dropdown, offset: 0x20, size: 0x8, def value: None
  ::UnityW<::UnityEngine::UI::Dropdown> ___dropdown;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BGLib::Polyglot::LanguageDropdown, ___dropdown) == 0x20, "Offset mismatch!");

static_assert(sizeof(::BGLib::Polyglot::LanguageDropdown) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::Polyglot
