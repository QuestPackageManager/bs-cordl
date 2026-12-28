#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Utilities/StringReference.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(StringReference)
// Forward declare root types
namespace Newtonsoft::Json::Utilities {
struct StringReference;
}
// Write type traits
MARK_VAL_T(::Newtonsoft::Json::Utilities::StringReference);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Utilities::StringReference, "Newtonsoft.Json.Utilities", "StringReference");
// [NullableContext(1)]
// [Nullable(0)]
// [IsReadOnly]
// [DefaultMember("Item")]
// Dependencies
namespace Newtonsoft::Json::Utilities {
// Is value type: true
// CS Name: Newtonsoft.Json.Utilities.StringReference
struct CORDL_TYPE StringReference {
public:
  // Declarations
  __declspec(property(get = get_Chars)) ::ArrayW<char16_t> Chars;

  __declspec(property(get = get_Item)) char16_t Item[];

  __declspec(property(get = get_Length)) int32_t Length;

  __declspec(property(get = get_StartIndex)) int32_t StartIndex;

  /// @brief Method ToString, addr 0x61713ac, size 0x10, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method .ctor, addr 0x61713a0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<char16_t> chars, int32_t startIndex, int32_t length);

  /// @brief Method get_Chars, addr 0x6171388, size 0x8, virtual false, abstract: false, final false
  inline ::ArrayW<char16_t> get_Chars();

  /// @brief Method get_Item, addr 0x6171358, size 0x30, virtual false, abstract: false, final false
  inline char16_t get_Item(int32_t i);

  /// @brief Method get_Length, addr 0x6171398, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Length();

  /// @brief Method get_StartIndex, addr 0x6171390, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_StartIndex();

  // Ctor Parameters []
  // @brief default ctor
  constexpr StringReference();

  // Ctor Parameters [CppParam { name: "_chars", ty: "::ArrayW<char16_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "_startIndex", ty: "int32_t", modifiers: "", def_value:
  // None, comment: None }, CppParam { name: "_length", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr StringReference(::ArrayW<char16_t> _chars, int32_t _startIndex, int32_t _length) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13704 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x10 };

  /// @brief Field _chars, offset: 0x0, size: 0x8, def value: None
  ::ArrayW<char16_t> _chars;

  /// @brief Field _startIndex, offset: 0x8, size: 0x4, def value: None
  int32_t _startIndex;

  /// @brief Field _length, offset: 0xc, size: 0x4, def value: None
  int32_t _length;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Utilities::StringReference, _chars) == 0x0, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::StringReference, _startIndex) == 0x8, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Utilities::StringReference, _length) == 0xc, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Utilities::StringReference) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Utilities
