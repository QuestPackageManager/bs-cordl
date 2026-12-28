#pragma once
// IWYU pragma private; include "System/Text/ValueStringBuilder.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Span_1_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ValueStringBuilder)
namespace System {
template <typename T> struct Span_1;
}
// Forward declare root types
namespace System::Text {
struct ValueStringBuilder;
}
// Write type traits
MARK_VAL_T(::System::Text::ValueStringBuilder);
DEFINE_IL2CPP_CLASS(::System::Text::ValueStringBuilder, "System.Text", "ValueStringBuilder");
// [IsByRefLike]
// [DefaultMember("Item")]
// [Obsolete("Types with embedded references are not supported in this version of your compiler.", true)]
// Dependencies System.Span`1<T>
namespace System::Text {
// Is value type: true
// CS Name: System.Text.ValueStringBuilder
struct CORDL_TYPE ValueStringBuilder {
public:
  // Declarations
  __declspec(property(get = get_Item)) char16_t Item[];

  __declspec(property(get = get_Length)) int32_t Length;

  /// @brief Method Append, addr 0x5f22d8c, size 0x90, virtual false, abstract: false, final false
  inline void Append(char16_t c);

  /// @brief Method Append, addr 0x5f23300, size 0x204, virtual false, abstract: false, final false
  inline void Append(char16_t c, int32_t count);

  /// @brief Method Append, addr 0x5f22ea4, size 0xa8, virtual false, abstract: false, final false
  inline void Append(::StringW s);

  /// @brief Method Append, addr 0x5f23504, size 0xf0, virtual false, abstract: false, final false
  inline void Append(char16_t* value, int32_t length);

  /// @brief Method AppendSlow, addr 0x5f22f4c, size 0x138, virtual false, abstract: false, final false
  inline void AppendSlow(::StringW s);

  /// @brief Method AppendSpan, addr 0x5f235f4, size 0xcc, virtual false, abstract: false, final false
  inline ::System::Span_1<char16_t> AppendSpan(int32_t length);

  /// @brief Method Dispose, addr 0x5f236c0, size 0x110, virtual false, abstract: false, final false
  inline void Dispose();

  /// @brief Method Grow, addr 0x5f23084, size 0x27c, virtual false, abstract: false, final false
  inline void Grow(int32_t requiredAdditionalCapacity);

  /// @brief Method GrowAndAppend, addr 0x5f22e1c, size 0x88, virtual false, abstract: false, final false
  inline void GrowAndAppend(char16_t c);

  /// @brief Method ToString, addr 0x5f22bd0, size 0xc8, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method TryCopyTo, addr 0x5f22c98, size 0xf4, virtual false, abstract: false, final false
  inline bool TryCopyTo(::System::Span_1<char16_t> destination, ::by_ref<int32_t> charsWritten);

  /// @brief Method .ctor, addr 0x5f22b98, size 0x10, virtual false, abstract: false, final false
  inline void _ctor(::System::Span_1<char16_t> initialBuffer);

  /// @brief Method get_Item, addr 0x5f22bb0, size 0x20, virtual false, abstract: false, final false
  inline ::by_ref<char16_t> get_Item(int32_t index);

  /// @brief Method get_Length, addr 0x5f22ba8, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_Length();

  // Ctor Parameters []
  // @brief default ctor
  constexpr ValueStringBuilder();

  // Ctor Parameters [CppParam { name: "_arrayToReturnToPool", ty: "::ArrayW<char16_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "_chars", ty: "::System::Span_1<char16_t>",
  // modifiers: "", def_value: None, comment: None }, CppParam { name: "_pos", ty: "int32_t", modifiers: "", def_value: None, comment: None }]
  constexpr ValueStringBuilder(::ArrayW<char16_t> _arrayToReturnToPool, ::System::Span_1<char16_t> _chars, int32_t _pos) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2887 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x20 };

  /// @brief Field _arrayToReturnToPool, offset: 0x0, size: 0x8, def value: None
  ::ArrayW<char16_t> _arrayToReturnToPool;

  /// @brief Field _chars, offset: 0x8, size: 0x10, def value: None
  ::System::Span_1<char16_t> _chars;

  /// @brief Field _pos, offset: 0x18, size: 0x4, def value: None
  int32_t _pos;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Text::ValueStringBuilder, _arrayToReturnToPool) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Text::ValueStringBuilder, _chars) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Text::ValueStringBuilder, _pos) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Text::ValueStringBuilder) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Text
