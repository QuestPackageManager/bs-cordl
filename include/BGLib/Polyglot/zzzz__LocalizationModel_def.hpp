#pragma once
// IWYU pragma private; include "BGLib/Polyglot/LocalizationModel.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "BGLib/Polyglot/zzzz__LocalizationLanguage_def.hpp"
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(LocalizationModel)
namespace BGLib::Polyglot {
class ILocalize;
}
namespace BGLib::Polyglot {
struct LanguageDirection;
}
namespace BGLib::Polyglot {
class LocalizationAsset;
}
namespace BGLib::Polyglot {
struct LocalizationLanguage;
}
namespace BGLib::Polyglot {
class Localization;
}
namespace System::Collections::Generic {
template <typename TKey, typename TValue> class Dictionary_2;
}
namespace System::Collections::Generic {
template <typename T> class IReadOnlyList_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Globalization {
class CultureInfo;
}
namespace System {
template <typename T> class Action_1;
}
namespace System {
class Object;
}
namespace UnityEngine {
class TextAsset;
}
// Forward declare root types
namespace BGLib::Polyglot {
class LocalizationModel;
}
// Write type traits
MARK_REF_T(::BGLib::Polyglot::LocalizationModel*);
DEFINE_IL2CPP_CLASS(::BGLib::Polyglot::LocalizationModel*, "BGLib.Polyglot", "LocalizationModel");
// [NullableContext(1)]
// [Nullable(0)]
// Dependencies BGLib.Polyglot.LocalizationLanguage, System.Object
namespace BGLib::Polyglot {
// Is value type: false
// CS Name: BGLib.Polyglot.LocalizationModel
class CORDL_TYPE LocalizationModel : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_SelectedCultureInfo, put = set_SelectedCultureInfo)) ::System::Globalization::CultureInfo* SelectedCultureInfo;

  __declspec(property(get = get_SelectedLanguage, put = set_SelectedLanguage)) ::BGLib::Polyglot::LocalizationLanguage SelectedLanguage;

  /// @brief Field _emptyList, offset 0x28, size 0x8
  __declspec(property(get = __cordl_internal_get__emptyList, put = __cordl_internal_set__emptyList)) ::System::Collections::Generic::List_1<::StringW>* _emptyList;

  /// @brief Field _inputFiles, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__inputFiles, put = __cordl_internal_set__inputFiles)) ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationAsset*>* _inputFiles;

  /// @brief Field _languageStrings, offset 0x20, size 0x8
  __declspec(property(get = __cordl_internal_get__languageStrings,
                      put = __cordl_internal_set__languageStrings)) ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::StringW>*>* _languageStrings;

  /// @brief Field _localization, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get__localization, put = __cordl_internal_set__localization)) ::UnityW<::BGLib::Polyglot::Localization> _localization;

  /// @brief Field _onChangeLanguage, offset 0x38, size 0x8
  __declspec(property(get = __cordl_internal_get__onChangeLanguage, put = __cordl_internal_set__onChangeLanguage)) ::System::Action_1<::BGLib::Polyglot::LocalizationModel*>* _onChangeLanguage;

  /// @brief Field _selectedCulture, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__selectedCulture, put = __cordl_internal_set__selectedCulture)) ::System::Globalization::CultureInfo* _selectedCulture;

  __declspec(property(get = get_englishLanguageNames)) ::System::Collections::Generic::List_1<::StringW>* englishLanguageNames;

  __declspec(property(get = get_fallbackLanguage)) ::BGLib::Polyglot::LocalizationLanguage fallbackLanguage;

  __declspec(property(get = get_inputFiles)) ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationAsset*>* inputFiles;

  __declspec(property(get = get_localizedLanguageNames)) ::System::Collections::Generic::List_1<::StringW>* localizedLanguageNames;

  __declspec(property(get = get_selectedLanguageDirection)) ::BGLib::Polyglot::LanguageDirection selectedLanguageDirection;

  __declspec(property(get = get_selectedLanguageIndex)) int32_t selectedLanguageIndex;

  __declspec(property(get = get_supportedLanguages)) ::System::Collections::Generic::IReadOnlyList_1<::BGLib::Polyglot::LocalizationLanguage>* supportedLanguages;

  /// @brief Method AddLocalizedString, addr 0x35bb510, size 0x7c, virtual false, abstract: false, final false
  inline void AddLocalizedString(::StringW key, ::System::Collections::Generic::List_1<::StringW>* values);

  /// @brief Method AddOnLocalizeEvent, addr 0x35b60d4, size 0x1b8, virtual false, abstract: false, final false
  inline void AddOnLocalizeEvent(::BGLib::Polyglot::ILocalize* localize);

  /// @brief Method ApplyLocalizationContent, addr 0x35bb4e8, size 0x28, virtual false, abstract: false, final false
  inline void ApplyLocalizationContent(::UnityEngine::TextAsset* asset);

  /// @brief Method Get, addr 0x35b6e74, size 0xe4, virtual false, abstract: false, final false
  inline ::StringW Get(::StringW key);

  /// @brief Method GetCultureInfo, addr 0x35ba1c8, size 0xc0, virtual false, abstract: false, final false
  inline ::System::Globalization::CultureInfo* GetCultureInfo(::BGLib::Polyglot::LocalizationLanguage language);

  /// @brief Method GetFormatOrKey, addr 0x35bad7c, size 0x5c, virtual false, abstract: false, final false
  inline ::StringW GetFormatOrKey(::StringW key, /* [ParamArray] */ ::ArrayW<::System::Object*> arguments);

  /// @brief Method GetKeys, addr 0x35bb474, size 0x74, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::StringW>* GetKeys();

  /// @brief Method GetLanguages, addr 0x35baca0, size 0xb0, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::StringW>* GetLanguages(::StringW key);

  /// @brief Method GetLanguages, addr 0x35ba2a0, size 0x4d0, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::StringW>* GetLanguages(::StringW key, ::System::Collections::Generic::IReadOnlyList_1<::BGLib::Polyglot::LocalizationLanguage>* languages);

  /// @brief Method GetLanguagesContains, addr 0x35bb168, size 0x30c, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::StringW>*>* GetLanguagesContains(::StringW key);

  /// @brief Method GetLanguagesStartsWith, addr 0x35bae64, size 0x304, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::StringW>*>* GetLanguagesStartsWith(::StringW key);

  /// @brief Method GetOrKey, addr 0x35bac78, size 0x28, virtual false, abstract: false, final false
  inline ::StringW GetOrKey(::StringW key);

  /// @brief Method IsValueValid, addr 0x35bad50, size 0x2c, virtual false, abstract: false, final false
  static inline bool IsValueValid(::StringW currentString);

  /// @brief Method KeyExist, addr 0x35badd8, size 0x18, virtual false, abstract: false, final false
  inline bool KeyExist(::StringW key);

  /// @brief Method KeyExist, addr 0x35badf0, size 0x74, virtual false, abstract: false, final false
  inline bool KeyExist(::StringW key, ::BGLib::Polyglot::LocalizationLanguage language);

  static inline ::BGLib::Polyglot::LocalizationModel* New_ctor(::BGLib::Polyglot::Localization* localization, ::BGLib::Polyglot::LocalizationLanguage language,
                                                               ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationAsset*>* inputFiles);

  /// @brief Method RemoveOnLocalizeEvent, addr 0x35bab94, size 0xe4, virtual false, abstract: false, final false
  inline void RemoveOnLocalizeEvent(::BGLib::Polyglot::ILocalize* localize);

  /// @brief Method SelectLanguage, addr 0x35baab0, size 0xe4, virtual false, abstract: false, final false
  inline void SelectLanguage(int32_t selected);

  /// @brief Method TryGet, addr 0x35b66d0, size 0x2c8, virtual false, abstract: false, final false
  inline bool TryGet(::StringW key, ::BGLib::Polyglot::LocalizationLanguage language, ::by_ref<::StringW> value);

  constexpr ::System::Collections::Generic::List_1<::StringW>* const& __cordl_internal_get__emptyList() const;

  constexpr ::System::Collections::Generic::List_1<::StringW>*& __cordl_internal_get__emptyList();

  constexpr ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationAsset*>* const& __cordl_internal_get__inputFiles() const;

  constexpr ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationAsset*>*& __cordl_internal_get__inputFiles();

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::StringW>*>* const& __cordl_internal_get__languageStrings() const;

  constexpr ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::StringW>*>*& __cordl_internal_get__languageStrings();

  constexpr ::UnityW<::BGLib::Polyglot::Localization> const& __cordl_internal_get__localization() const;

  constexpr ::UnityW<::BGLib::Polyglot::Localization>& __cordl_internal_get__localization();

  constexpr ::System::Action_1<::BGLib::Polyglot::LocalizationModel*>* const& __cordl_internal_get__onChangeLanguage() const;

  constexpr ::System::Action_1<::BGLib::Polyglot::LocalizationModel*>*& __cordl_internal_get__onChangeLanguage();

  constexpr ::System::Globalization::CultureInfo* const& __cordl_internal_get__selectedCulture() const;

  constexpr ::System::Globalization::CultureInfo*& __cordl_internal_get__selectedCulture();

  constexpr void __cordl_internal_set__emptyList(::System::Collections::Generic::List_1<::StringW>* value);

  constexpr void __cordl_internal_set__inputFiles(::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationAsset*>* value);

  constexpr void __cordl_internal_set__languageStrings(::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::StringW>*>* value);

  constexpr void __cordl_internal_set__localization(::UnityW<::BGLib::Polyglot::Localization> value);

  constexpr void __cordl_internal_set__onChangeLanguage(::System::Action_1<::BGLib::Polyglot::LocalizationModel*>* value);

  constexpr void __cordl_internal_set__selectedCulture(::System::Globalization::CultureInfo* value);

  /// @brief Method .ctor, addr 0x35ba94c, size 0x164, virtual false, abstract: false, final false
  inline void _ctor(::BGLib::Polyglot::Localization* localization, ::BGLib::Polyglot::LocalizationLanguage language,
                    ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationAsset*>* inputFiles);

  /// [CompilerGenerated]
  /// @brief Method add__onChangeLanguage, addr 0x35ba7cc, size 0xc0, virtual false, abstract: false, final false
  inline void add__onChangeLanguage(/* [Nullable(new[] { 2, 1 })] */ ::System::Action_1<::BGLib::Polyglot::LocalizationModel*>* value);

  /// @brief Method get_SelectedCultureInfo, addr 0x35b9fe8, size 0x8, virtual false, abstract: false, final false
  inline ::System::Globalization::CultureInfo* get_SelectedCultureInfo();

  /// @brief Method get_SelectedLanguage, addr 0x35b66b8, size 0x18, virtual false, abstract: false, final false
  inline ::BGLib::Polyglot::LocalizationLanguage get_SelectedLanguage();

  /// @brief Method get_englishLanguageNames, addr 0x35b628c, size 0x5c, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::StringW>* get_englishLanguageNames();

  /// @brief Method get_fallbackLanguage, addr 0x35b9fb8, size 0x18, virtual false, abstract: false, final false
  inline ::BGLib::Polyglot::LocalizationLanguage get_fallbackLanguage();

  /// @brief Method get_inputFiles, addr 0x35b9fe0, size 0x8, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationAsset*>* get_inputFiles();

  /// @brief Method get_localizedLanguageNames, addr 0x35ba770, size 0x5c, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::List_1<::StringW>* get_localizedLanguageNames();

  /// @brief Method get_selectedLanguageDirection, addr 0x35b6998, size 0x24, virtual false, abstract: false, final false
  inline ::BGLib::Polyglot::LanguageDirection get_selectedLanguageDirection();

  /// @brief Method get_selectedLanguageIndex, addr 0x35b62e8, size 0x14, virtual false, abstract: false, final false
  inline int32_t get_selectedLanguageIndex();

  /// @brief Method get_supportedLanguages, addr 0x35ba288, size 0x18, virtual false, abstract: false, final false
  inline ::System::Collections::Generic::IReadOnlyList_1<::BGLib::Polyglot::LocalizationLanguage>* get_supportedLanguages();

  /// [CompilerGenerated]
  /// @brief Method remove__onChangeLanguage, addr 0x35ba88c, size 0xc0, virtual false, abstract: false, final false
  inline void remove__onChangeLanguage(/* [Nullable(new[] { 2, 1 })] */ ::System::Action_1<::BGLib::Polyglot::LocalizationModel*>* value);

  /// @brief Method set_SelectedCultureInfo, addr 0x35b9ff0, size 0x90, virtual false, abstract: false, final false
  inline void set_SelectedCultureInfo(::System::Globalization::CultureInfo* value);

  /// @brief Method set_SelectedLanguage, addr 0x35ba080, size 0x148, virtual false, abstract: false, final false
  inline void set_SelectedLanguage(::BGLib::Polyglot::LocalizationLanguage value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LocalizationModel();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LocalizationModel", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LocalizationModel(LocalizationModel&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LocalizationModel", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LocalizationModel(LocalizationModel const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23054 };

  /// @brief Field kDefaultLanguage value: I32(0)
  static ::BGLib::Polyglot::LocalizationLanguage const kDefaultLanguage;

  /// @brief Field _localization, offset: 0x10, size: 0x8, def value: None
  ::UnityW<::BGLib::Polyglot::Localization> ____localization;

  /// @brief Field _inputFiles, offset: 0x18, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::BGLib::Polyglot::LocalizationAsset*>* ____inputFiles;

  /// @brief Field _languageStrings, offset: 0x20, size: 0x8, def value: None
  ::System::Collections::Generic::Dictionary_2<::StringW, ::System::Collections::Generic::List_1<::StringW>*>* ____languageStrings;

  /// @brief Field _emptyList, offset: 0x28, size: 0x8, def value: None
  ::System::Collections::Generic::List_1<::StringW>* ____emptyList;

  /// @brief Field _selectedCulture, offset: 0x30, size: 0x8, def value: None
  ::System::Globalization::CultureInfo* ____selectedCulture;

  /// [Nullable(new[] { 2, 1 })]
  /// [CompilerGenerated]
  /// @brief Field _onChangeLanguage, offset: 0x38, size: 0x8, def value: None
  ::System::Action_1<::BGLib::Polyglot::LocalizationModel*>* ____onChangeLanguage;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::BGLib::Polyglot::LocalizationModel, ____localization) == 0x10, "Offset mismatch!");

static_assert(offsetof(::BGLib::Polyglot::LocalizationModel, ____inputFiles) == 0x18, "Offset mismatch!");

static_assert(offsetof(::BGLib::Polyglot::LocalizationModel, ____languageStrings) == 0x20, "Offset mismatch!");

static_assert(offsetof(::BGLib::Polyglot::LocalizationModel, ____emptyList) == 0x28, "Offset mismatch!");

static_assert(offsetof(::BGLib::Polyglot::LocalizationModel, ____selectedCulture) == 0x30, "Offset mismatch!");

static_assert(offsetof(::BGLib::Polyglot::LocalizationModel, ____onChangeLanguage) == 0x38, "Offset mismatch!");

static_assert(sizeof(::BGLib::Polyglot::LocalizationModel) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::Polyglot
