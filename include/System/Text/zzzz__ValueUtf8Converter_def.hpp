#pragma once
// IWYU pragma private; include "System/Text/ValueUtf8Converter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Span_1_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(ValueUtf8Converter)
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
namespace System {
template <typename T> struct Span_1;
}
// Forward declare root types
namespace System::Text {
struct ValueUtf8Converter;
}
// Write type traits
MARK_VAL_T(::System::Text::ValueUtf8Converter);
DEFINE_IL2CPP_CLASS(::System::Text::ValueUtf8Converter, "System.Text", "ValueUtf8Converter");
// [Obsolete("Types with embedded references are not supported in this version of your compiler.", true)]
// [IsByRefLike]
// Dependencies System.Span`1<T>
namespace System::Text {
// Is value type: true
// CS Name: System.Text.ValueUtf8Converter
struct CORDL_TYPE ValueUtf8Converter {
public:
  // Declarations
  /// @brief Method ConvertAndTerminateString, addr 0x5f237dc, size 0x228, virtual false, abstract: false, final false
  inline ::System::Span_1<uint8_t> ConvertAndTerminateString(::System::ReadOnlySpan_1<char16_t> value);

  /// @brief Method Dispose, addr 0x5f23ac4, size 0x10c, virtual false, abstract: false, final false
  inline void Dispose();

  /// @brief Method .ctor, addr 0x5f237d0, size 0xc, virtual false, abstract: false, final false
  inline void _ctor(::System::Span_1<uint8_t> initialBuffer);

  // Ctor Parameters []
  // @brief default ctor
  constexpr ValueUtf8Converter();

  // Ctor Parameters [CppParam { name: "_arrayToReturnToPool", ty: "::ArrayW<uint8_t>", modifiers: "", def_value: None, comment: None }, CppParam { name: "_bytes", ty: "::System::Span_1<uint8_t>",
  // modifiers: "", def_value: None, comment: None }]
  constexpr ValueUtf8Converter(::ArrayW<uint8_t> _arrayToReturnToPool, ::System::Span_1<uint8_t> _bytes) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2888 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field _arrayToReturnToPool, offset: 0x0, size: 0x8, def value: None
  ::ArrayW<uint8_t> _arrayToReturnToPool;

  /// @brief Field _bytes, offset: 0x8, size: 0x10, def value: None
  ::System::Span_1<uint8_t> _bytes;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Text::ValueUtf8Converter, _arrayToReturnToPool) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Text::ValueUtf8Converter, _bytes) == 0x8, "Offset mismatch!");

static_assert(sizeof(::System::Text::ValueUtf8Converter) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Text
