#pragma once
// IWYU pragma private; include "System/Text/RegularExpressions/RegexPrefix.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
CORDL_MODULE_EXPORT(RegexPrefix)
// Forward declare root types
namespace System::Text::RegularExpressions {
struct RegexPrefix;
}
// Write type traits
MARK_VAL_T(::System::Text::RegularExpressions::RegexPrefix);
DEFINE_IL2CPP_CLASS(::System::Text::RegularExpressions::RegexPrefix, "System.Text.RegularExpressions", "RegexPrefix");
// [IsReadOnly]
// Dependencies
namespace System::Text::RegularExpressions {
// Is value type: true
// CS Name: System.Text.RegularExpressions.RegexPrefix
struct CORDL_TYPE RegexPrefix {
public:
  // Declarations
  __declspec(property(get = get_CaseInsensitive)) bool CaseInsensitive;

  __declspec(property(get = get_Prefix)) ::StringW Prefix;

  /// @brief Field <Empty>k__BackingField, offset 0xffffffff, size 0x10
  __declspec(property(get = getStaticF__Empty_k__BackingField, put = setStaticF__Empty_k__BackingField)) ::System::Text::RegularExpressions::RegexPrefix _Empty_k__BackingField;

  /// @brief Method .ctor, addr 0x67d6a2c, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::StringW prefix, bool ci);

  static inline ::System::Text::RegularExpressions::RegexPrefix getStaticF__Empty_k__BackingField();

  /// [CompilerGenerated]
  /// @brief Method get_CaseInsensitive, addr 0x67e0be4, size 0x8, virtual false, abstract: false, final false
  inline bool get_CaseInsensitive();

  /// [CompilerGenerated]
  /// @brief Method get_Empty, addr 0x67e0bec, size 0x5c, virtual false, abstract: false, final false
  static inline ::System::Text::RegularExpressions::RegexPrefix get_Empty();

  /// [CompilerGenerated]
  /// @brief Method get_Prefix, addr 0x67e0c48, size 0x8, virtual false, abstract: false, final false
  inline ::StringW get_Prefix();

  static inline void setStaticF__Empty_k__BackingField(::System::Text::RegularExpressions::RegexPrefix value);

  // Ctor Parameters []
  // @brief default ctor
  constexpr RegexPrefix();

  // Ctor Parameters [CppParam { name: "_CaseInsensitive_k__BackingField", ty: "bool", modifiers: "", def_value: None, comment: None }, CppParam { name: "_Prefix_k__BackingField", ty: "::StringW",
  // modifiers: "", def_value: None, comment: None }]
  constexpr RegexPrefix(bool _CaseInsensitive_k__BackingField, ::StringW _Prefix_k__BackingField) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12060 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// [CompilerGenerated]
  /// @brief Field <CaseInsensitive>k__BackingField, offset: 0x0, size: 0x1, def value: None
  bool _CaseInsensitive_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <Prefix>k__BackingField, offset: 0x8, size: 0x8, def value: None
  ::StringW _Prefix_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Text::RegularExpressions::RegexPrefix, _CaseInsensitive_k__BackingField) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Text::RegularExpressions::RegexPrefix, _Prefix_k__BackingField) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Text::RegularExpressions::RegexPrefix) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Text::RegularExpressions
