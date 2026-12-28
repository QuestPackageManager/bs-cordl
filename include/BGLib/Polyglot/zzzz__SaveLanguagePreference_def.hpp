#pragma once
// IWYU pragma private; include "BGLib/Polyglot/SaveLanguagePreference.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "UnityEngine/zzzz__MonoBehaviour_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SaveLanguagePreference)
namespace BGLib::Polyglot {
class ILocalize;
}
namespace BGLib::Polyglot {
class LocalizationModel;
}
// Forward declare root types
namespace BGLib::Polyglot {
class SaveLanguagePreference;
}
// Write type traits
MARK_REF_T(::BGLib::Polyglot::SaveLanguagePreference*);
DEFINE_IL2CPP_CLASS(::BGLib::Polyglot::SaveLanguagePreference*, "BGLib.Polyglot", "SaveLanguagePreference");
// Dependencies UnityEngine.MonoBehaviour
namespace BGLib::Polyglot {
// Is value type: false
// CS Name: BGLib.Polyglot.SaveLanguagePreference
class CORDL_TYPE SaveLanguagePreference : public ::UnityEngine::MonoBehaviour {
public:
  // Declarations
  /// @brief Field preferenceKey, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get_preferenceKey, put = __cordl_internal_set_preferenceKey)) ::StringW preferenceKey;

  /// @brief Convert operator to "::BGLib::Polyglot::ILocalize"
  constexpr operator ::BGLib::Polyglot::ILocalize*() noexcept;

  static inline ::BGLib::Polyglot::SaveLanguagePreference* New_ctor();

  /// [NullableContext(1)]
  /// @brief Method OnLocalize, addr 0x35bbcc8, size 0x28, virtual true, abstract: false, final true
  inline void OnLocalize(::BGLib::Polyglot::LocalizationModel* localization);

  /// @brief Method Start, addr 0x35bbc84, size 0x44, virtual false, abstract: false, final false
  inline void Start();

  constexpr ::StringW const& __cordl_internal_get_preferenceKey() const;

  constexpr ::StringW& __cordl_internal_get_preferenceKey();

  constexpr void __cordl_internal_set_preferenceKey(::StringW value);

  /// @brief Method .ctor, addr 0x35bbcf0, size 0x50, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Convert to "::BGLib::Polyglot::ILocalize"
  constexpr ::BGLib::Polyglot::ILocalize* i___BGLib__Polyglot__ILocalize() noexcept;

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SaveLanguagePreference();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SaveLanguagePreference", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SaveLanguagePreference(SaveLanguagePreference&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SaveLanguagePreference", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SaveLanguagePreference(SaveLanguagePreference const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23058 };

  /// [Nullable(1)]
  /// [SerializeField]
  /// @brief Field preferenceKey, offset: 0x20, size: 0x8, def value: None
  ::StringW ___preferenceKey;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BGLib::Polyglot::SaveLanguagePreference, ___preferenceKey) == 0x20, "Offset mismatch!");

static_assert(sizeof(::BGLib::Polyglot::SaveLanguagePreference) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::Polyglot
