#pragma once
// IWYU pragma private; include "BGLib/Polyglot/LocalizationLanguageExtensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(LocalizationLanguageExtensions)
namespace BGLib::Polyglot {
struct LanguageDirection;
}
namespace BGLib::Polyglot {
struct LocalizationLanguage;
}
namespace System {
template <typename T1, typename T2> struct ValueTuple_2;
}
namespace UnityEngine {
struct SystemLanguage;
}
// Forward declare root types
namespace BGLib::Polyglot {
class LocalizationLanguageExtensions;
}
// Write type traits
MARK_REF_T(::BGLib::Polyglot::LocalizationLanguageExtensions*);
DEFINE_IL2CPP_CLASS(::BGLib::Polyglot::LocalizationLanguageExtensions*, "BGLib.Polyglot", "LocalizationLanguageExtensions");
// [NullableContext(1)]
// [Nullable(0)]
// [Extension]
// Dependencies System.Object
namespace BGLib::Polyglot {
// Is value type: false
// CS Name: BGLib.Polyglot.LocalizationLanguageExtensions
class CORDL_TYPE LocalizationLanguageExtensions : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method GetLanguageDirection, addr 0x35b9fd0, size 0x10, virtual false, abstract: false, final false
  static inline ::BGLib::Polyglot::LanguageDirection GetLanguageDirection(::BGLib::Polyglot::LocalizationLanguage language);

  /// [Extension]
  /// @brief Method ToCultureInfoName, addr 0x35b89ac, size 0xe8, virtual false, abstract: false, final false
  static inline ::StringW ToCultureInfoName(::BGLib::Polyglot::LocalizationLanguage language);

  /// [Extension]
  /// @brief Method ToLocalizationLanguage, addr 0x35b8a94, size 0x1458, virtual false, abstract: false, final false
  static inline ::BGLib::Polyglot::LocalizationLanguage ToLocalizationLanguage(::StringW serializedName);

  /// [NullableContext(0)]
  /// [Extension]
  /// @brief Method ToLocalizationLanguage, addr 0x35b9f2c, size 0x8c, virtual false, abstract: false, final false
  static inline ::System::ValueTuple_2<bool, ::BGLib::Polyglot::LocalizationLanguage> ToLocalizationLanguage(::UnityEngine::SystemLanguage systemLanguage);

  /// [Extension]
  /// @brief Method ToSerializedName, addr 0x35b86ec, size 0x2c0, virtual false, abstract: false, final false
  static inline ::StringW ToSerializedName(::BGLib::Polyglot::LocalizationLanguage language);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr LocalizationLanguageExtensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "LocalizationLanguageExtensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  LocalizationLanguageExtensions(LocalizationLanguageExtensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "LocalizationLanguageExtensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  LocalizationLanguageExtensions(LocalizationLanguageExtensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23053 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BGLib::Polyglot::LocalizationLanguageExtensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::Polyglot
