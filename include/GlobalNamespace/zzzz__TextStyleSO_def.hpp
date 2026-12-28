#pragma once
// IWYU pragma private; include "GlobalNamespace/TextStyleSO.hpp"
#include "beatsaber-hook/types.hpp"
#include "../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "GlobalNamespace/zzzz__PersistentScriptableObject_def.hpp"
CORDL_MODULE_EXPORT(TextStyleSO)
namespace BGLib::Polyglot {
struct LocalizationLanguage;
}
namespace BGLib::UnityExtension {
template <typename TKey, typename TValue> class SerializableDictionary_2;
}
namespace GlobalNamespace {
class IReadOnlyTextStyle;
}
namespace GlobalNamespace {
class TextStyle;
}
// Forward declare root types
namespace GlobalNamespace {
class TextStyleSO;
}
// Write type traits
MARK_REF_T(::GlobalNamespace::TextStyleSO*);
DEFINE_IL2CPP_CLASS(::GlobalNamespace::TextStyleSO*, "", "TextStyleSO");
// Dependencies PersistentScriptableObject
namespace GlobalNamespace {
// Is value type: false
// CS Name: TextStyleSO
class CORDL_TYPE TextStyleSO : public ::GlobalNamespace::PersistentScriptableObject {
public:
  // Declarations
  /// @brief Field _languageOverrides, offset 0x20, size 0x8
  __declspec(property(
      get = __cordl_internal_get__languageOverrides,
      put = __cordl_internal_set__languageOverrides)) ::BGLib::UnityExtension::SerializableDictionary_2<::BGLib::Polyglot::LocalizationLanguage, ::GlobalNamespace::TextStyle*>* _languageOverrides;

  /// @brief Field _textStyle, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get__textStyle, put = __cordl_internal_set__textStyle)) ::GlobalNamespace::TextStyle* _textStyle;

  __declspec(property(get = get_languageOverrides)) ::BGLib::UnityExtension::SerializableDictionary_2<::BGLib::Polyglot::LocalizationLanguage, ::GlobalNamespace::TextStyle*>* languageOverrides;

  __declspec(property(get = get_textStyle)) ::GlobalNamespace::IReadOnlyTextStyle* textStyle;

  static inline ::GlobalNamespace::TextStyleSO* New_ctor();

  constexpr ::BGLib::UnityExtension::SerializableDictionary_2<::BGLib::Polyglot::LocalizationLanguage, ::GlobalNamespace::TextStyle*>* const& __cordl_internal_get__languageOverrides() const;

  constexpr ::BGLib::UnityExtension::SerializableDictionary_2<::BGLib::Polyglot::LocalizationLanguage, ::GlobalNamespace::TextStyle*>*& __cordl_internal_get__languageOverrides();

  constexpr ::GlobalNamespace::TextStyle* const& __cordl_internal_get__textStyle() const;

  constexpr ::GlobalNamespace::TextStyle*& __cordl_internal_get__textStyle();

  constexpr void __cordl_internal_set__languageOverrides(::BGLib::UnityExtension::SerializableDictionary_2<::BGLib::Polyglot::LocalizationLanguage, ::GlobalNamespace::TextStyle*>* value);

  constexpr void __cordl_internal_set__textStyle(::GlobalNamespace::TextStyle* value);

  /// @brief Method .ctor, addr 0x3560c84, size 0x8, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_languageOverrides, addr 0x3560c7c, size 0x8, virtual false, abstract: false, final false
  inline ::BGLib::UnityExtension::SerializableDictionary_2<::BGLib::Polyglot::LocalizationLanguage, ::GlobalNamespace::TextStyle*>* get_languageOverrides();

  /// @brief Method get_textStyle, addr 0x3560c74, size 0x8, virtual false, abstract: false, final false
  inline ::GlobalNamespace::IReadOnlyTextStyle* get_textStyle();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TextStyleSO();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TextStyleSO", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TextStyleSO(TextStyleSO&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TextStyleSO", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TextStyleSO(TextStyleSO const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24363 };

  /// [SerializeField]
  /// @brief Field _textStyle, offset: 0x18, size: 0x8, def value: None
  ::GlobalNamespace::TextStyle* ____textStyle;

  /// [Space]
  /// [NullAllowed((NullAllowedContext)0)]
  /// [SerializeField]
  /// @brief Field _languageOverrides, offset: 0x20, size: 0x8, def value: None
  ::BGLib::UnityExtension::SerializableDictionary_2<::BGLib::Polyglot::LocalizationLanguage, ::GlobalNamespace::TextStyle*>* ____languageOverrides;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::GlobalNamespace::TextStyleSO, ____textStyle) == 0x18, "Offset mismatch!");

static_assert(offsetof(::GlobalNamespace::TextStyleSO, ____languageOverrides) == 0x20, "Offset mismatch!");

static_assert(sizeof(::GlobalNamespace::TextStyleSO) == 0x28, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace GlobalNamespace
