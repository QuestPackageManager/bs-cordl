#pragma once
// IWYU pragma private; include "BGLib/Polyglot/Localization.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BGLib/Polyglot/zzzz__LocalizationLanguage_def.hpp"
#include "UnityEngine/zzzz__ScriptableObject_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(Localization)
namespace BGLib::Polyglot {
struct LocalizationLanguage;
}
namespace BGLib::Polyglot {
class LocalizationModel;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
// Forward declare root types
namespace BGLib::Polyglot {
class Localization;
}
// Write type traits
MARK_REF_T(::BGLib::Polyglot::Localization*);
DEFINE_IL2CPP_CLASS(::BGLib::Polyglot::Localization*, "BGLib.Polyglot", "Localization");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies BGLib.Polyglot.LocalizationLanguage, UnityEngine.ScriptableObject
namespace BGLib::Polyglot {
// Is value type: false
// CS Name: BGLib.Polyglot.Localization
class CORDL_TYPE Localization : public ::UnityEngine::ScriptableObject {
public:
  // Declarations
  __declspec(property(get = get_FallbackLanguage)) ::BGLib::Polyglot::LocalizationLanguage FallbackLanguage;

  __declspec(property(get = get_SupportedLanguages)) ::System::Collections::Generic::IReadOnlyList_1<::BGLib::Polyglot::LocalizationLanguage>* SupportedLanguages;

  /// @brief Field _instance, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF__instance, put = setStaticF__instance)) ::BGLib::Polyglot::LocalizationModel* _instance;

  /// @brief Field fallbackLanguage, offset 0x24, size 0x4
  __declspec(property(get = __cordl_internal_get_fallbackLanguage, put = __cordl_internal_set_fallbackLanguage)) ::BGLib::Polyglot::LocalizationLanguage fallbackLanguage;

  /// @brief Field selectedLanguage, offset 0x20, size 0x4
  __declspec(property(get = __cordl_internal_get_selectedLanguage, put = __cordl_internal_set_selectedLanguage)) ::BGLib::Polyglot::LocalizationLanguage selectedLanguage;

  __declspec(property(get = get_selectedLanguageIndex)) int32_t selectedLanguageIndex;

  /// @brief Field supportedLanguages, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_supportedLanguages,
                      put = __cordl_internal_set_supportedLanguages)) ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationLanguage>* supportedLanguages;

  /// @brief Method Get, addr 0x35b6e5c, size 0x18, virtual false, abstract: false, final false
  static inline ::StringW Get(::StringW key);

  /// @brief Method HasNoSupportedLanguage, addr 0x35b7090, size 0x58, virtual false, abstract: false, final false
  inline bool HasNoSupportedLanguage();

  /// @brief Method IsLanguageSupported, addr 0x35b70e8, size 0x84, virtual false, abstract: false, final false
  inline bool IsLanguageSupported(::BGLib::Polyglot::LocalizationLanguage language);

  static inline ::BGLib::Polyglot::Localization* New_ctor();

  /// [RuntimeInitializeOnLoadMethod((UnityEngine.RuntimeInitializeLoadType)4)]
  /// @brief Method NoDomainReloadInit, addr 0x35b6e10, size 0x4c, virtual false, abstract: false, final false
  static inline void NoDomainReloadInit();

  /// @brief Method SetSingletonInstance, addr 0x35b6f58, size 0x9c, virtual false, abstract: false, final false
  static inline void SetSingletonInstance(::BGLib::Polyglot::LocalizationModel* model);

  constexpr ::BGLib::Polyglot::LocalizationLanguage const& __cordl_internal_get_fallbackLanguage() const;

  constexpr ::BGLib::Polyglot::LocalizationLanguage& __cordl_internal_get_fallbackLanguage();

  constexpr ::BGLib::Polyglot::LocalizationLanguage const& __cordl_internal_get_selectedLanguage() const;

  constexpr ::BGLib::Polyglot::LocalizationLanguage& __cordl_internal_get_selectedLanguage();

  constexpr ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationLanguage>* const& __cordl_internal_get_supportedLanguages() const;

  constexpr ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationLanguage>*& __cordl_internal_get_supportedLanguages();

  constexpr void __cordl_internal_set_fallbackLanguage(::BGLib::Polyglot::LocalizationLanguage value);

  constexpr void __cordl_internal_set_selectedLanguage(::BGLib::Polyglot::LocalizationLanguage value);

  constexpr void __cordl_internal_set_supportedLanguages(::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationLanguage>* value);

  /// @brief Method .ctor, addr 0x35b716c, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::BGLib::Polyglot::LocalizationModel* getStaticF__instance();

  /// @brief Method get_FallbackLanguage, addr 0x35b6ffc, size 0x8, virtual false, abstract: false, final false
  inline ::BGLib::Polyglot::LocalizationLanguage get_FallbackLanguage();

  /// @brief Method get_Instance, addr 0x35b603c, size 0x98, virtual false, abstract: false, final false
  static inline ::BGLib::Polyglot::LocalizationModel* get_Instance();

  /// @brief Method get_SupportedLanguages, addr 0x35b6ff4, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IReadOnlyList_1<::BGLib::Polyglot::LocalizationLanguage>* get_SupportedLanguages();

  /// @brief Method get_selectedLanguageIndex, addr 0x35b7004, size 0x8c, virtual false, abstract: false, final false
  inline int32_t get_selectedLanguageIndex();

  static inline void setStaticF__instance(::BGLib::Polyglot::LocalizationModel* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Localization();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Localization", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Localization(Localization&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Localization", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Localization(Localization const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23047 };

  /// [Header("Language Support")]
  /// [Tooltip("The supported languages by the game.\n Leave empty if you support them all.")]
  /// [SerializeField]
  /// @brief Field supportedLanguages, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationLanguage>* ___supportedLanguages;

  /// [Tooltip("The currently selected language of the game.\nThis will also be the default when you start the game for the first time.")]
  /// [SerializeField]
  /// @brief Field selectedLanguage, offset: 0x20, size: 0x4, def value: None
  ::BGLib::Polyglot::LocalizationLanguage ___selectedLanguage;

  /// [Tooltip("If we cant find the string for the selected language we fall back to this language.")]
  /// [SerializeField]
  /// @brief Field fallbackLanguage, offset: 0x24, size: 0x4, def value: None
  ::BGLib::Polyglot::LocalizationLanguage ___fallbackLanguage;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BGLib::Polyglot::Localization, ___supportedLanguages) == 0x18, "Offset mismatch!");

static_assert(offsetof(::BGLib::Polyglot::Localization, ___selectedLanguage) == 0x20, "Offset mismatch!");

static_assert(offsetof(::BGLib::Polyglot::Localization, ___fallbackLanguage) == 0x24, "Offset mismatch!");

static_assert(sizeof(::BGLib::Polyglot::Localization) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::Polyglot
