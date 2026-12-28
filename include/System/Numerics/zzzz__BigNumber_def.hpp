#pragma once
// IWYU pragma private; include "System/Numerics/BigNumber.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstddef>
#include <cstdint>
CORDL_MODULE_EXPORT(BigNumber)
namespace System::Globalization {
class NumberFormatInfo;
}
namespace System::Globalization {
struct NumberStyles;
}
namespace System::Numerics {
struct BigInteger;
}
namespace System::Numerics {
struct BigNumber_BigNumberBuffer;
}
namespace System::Text {
class StringBuilder;
}
namespace System {
class ArgumentException;
}
namespace System {
template <typename T> struct ReadOnlySpan_1;
}
namespace System {
template <typename T> struct Span_1;
}
// Forward declare root types
namespace System::Numerics {
class BigNumber;
}
namespace System::Numerics {
struct BigNumber_BigNumberBuffer;
}
// Write type traits
MARK_REF_T(::System::Numerics::BigNumber*);
MARK_VAL_T(::System::Numerics::BigNumber_BigNumberBuffer);
DEFINE_IL2CPP_CLASS(::System::Numerics::BigNumber*, "System.Numerics", "BigNumber");
DEFINE_IL2CPP_CLASS(::System::Numerics::BigNumber_BigNumberBuffer, "System.Numerics", "BigNumber/BigNumberBuffer");
// Dependencies
namespace System::Numerics {
// Is value type: true
// CS Name: System.Numerics.BigNumber/BigNumberBuffer
struct CORDL_TYPE BigNumber_BigNumberBuffer {
public:
  // Declarations
  /// @brief Method Create, addr 0x6537d3c, size 0x60, virtual false, abstract: false, final false
  static inline ::System::Numerics::BigNumber_BigNumberBuffer Create();

  // Ctor Parameters []
  // @brief default ctor
  constexpr BigNumber_BigNumberBuffer();

  // Ctor Parameters [CppParam { name: "digits", ty: "::System::Text::StringBuilder*", modifiers: "", def_value: None, comment: None }, CppParam { name: "precision", ty: "int32_t", modifiers: "",
  // def_value: None, comment: None }, CppParam { name: "scale", ty: "int32_t", modifiers: "", def_value: None, comment: None }, CppParam { name: "sign", ty: "bool", modifiers: "", def_value: None,
  // comment: None }]
  constexpr BigNumber_BigNumberBuffer(::System::Text::StringBuilder* digits, int32_t precision, int32_t scale, bool sign) noexcept;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22582 };

  /// @brief The size of the true value type
  static constexpr auto __IL2CPP_VALUE_TYPE_SIZE{ 0x18 };

  /// @brief Field digits, offset: 0x0, size: 0x8, def value: None
  ::System::Text::StringBuilder* digits;

  /// @brief Field precision, offset: 0x8, size: 0x4, def value: None
  int32_t precision;

  /// @brief Field scale, offset: 0xc, size: 0x4, def value: None
  int32_t scale;

  /// @brief Field sign, offset: 0x10, size: 0x1, def value: None
  bool sign;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = true;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Numerics::BigNumber_BigNumberBuffer, digits) == 0x0, "Offset mismatch!");

static_assert(offsetof(::System::Numerics::BigNumber_BigNumberBuffer, precision) == 0x8, "Offset mismatch!");

static_assert(offsetof(::System::Numerics::BigNumber_BigNumberBuffer, scale) == 0xc, "Offset mismatch!");

static_assert(offsetof(::System::Numerics::BigNumber_BigNumberBuffer, sign) == 0x10, "Offset mismatch!");

static_assert(sizeof(::System::Numerics::BigNumber_BigNumberBuffer) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Numerics
// Dependencies System.Object
namespace System::Numerics {
// Is value type: false
// CS Name: System.Numerics.BigNumber
class CORDL_TYPE BigNumber : public ::System::Object {
public:
  // Declarations
  using BigNumberBuffer = ::System::Numerics::BigNumber_BigNumberBuffer;

  /// @brief Method FormatBigInteger, addr 0x6538e9c, size 0xc34, virtual false, abstract: false, final false
  static inline ::StringW FormatBigInteger(bool targetSpan, ::System::Numerics::BigInteger value, ::StringW formatString, ::System::ReadOnlySpan_1<char16_t> formatSpan,
                                           ::System::Globalization::NumberFormatInfo* info, ::System::Span_1<char16_t> destination, ::by_ref<int32_t> charsWritten, ::by_ref<bool> spanSuccess);

  /// @brief Method FormatBigInteger, addr 0x6534208, size 0xb0, virtual false, abstract: false, final false
  static inline ::StringW FormatBigInteger(::System::Numerics::BigInteger value, ::StringW format, ::System::Globalization::NumberFormatInfo* info);

  /// @brief Method FormatBigIntegerToHex, addr 0x653843c, size 0x6c4, virtual false, abstract: false, final false
  static inline ::StringW FormatBigIntegerToHex(bool targetSpan, ::System::Numerics::BigInteger value, char16_t format, int32_t digits, ::System::Globalization::NumberFormatInfo* info,
                                                ::System::Span_1<char16_t> destination, ::by_ref<int32_t> charsWritten, ::by_ref<bool> spanSuccess);

  /// @brief Method HexNumberToBigInteger, addr 0x6537e84, size 0x1a4, virtual false, abstract: false, final false
  static inline bool HexNumberToBigInteger(::by_ref<::System::Numerics::BigNumber_BigNumberBuffer> number, ::by_ref<::System::Numerics::BigInteger> value);

  /// @brief Method NumberToBigInteger, addr 0x6538028, size 0x1d4, virtual false, abstract: false, final false
  static inline bool NumberToBigInteger(::by_ref<::System::Numerics::BigNumber_BigNumberBuffer> number, ::by_ref<::System::Numerics::BigInteger> value);

  /// @brief Method ParseBigInteger, addr 0x6533464, size 0xac, virtual false, abstract: false, final false
  static inline ::System::Numerics::BigInteger ParseBigInteger(::StringW value, ::System::Globalization::NumberStyles style, ::System::Globalization::NumberFormatInfo* info);

  /// @brief Method ParseBigInteger, addr 0x65381fc, size 0x148, virtual false, abstract: false, final false
  static inline ::System::Numerics::BigInteger ParseBigInteger(::System::ReadOnlySpan_1<char16_t> value, ::System::Globalization::NumberStyles style, ::System::Globalization::NumberFormatInfo* info);

  /// @brief Method ParseFormatSpecifier, addr 0x6538344, size 0xf8, virtual false, abstract: false, final false
  static inline char16_t ParseFormatSpecifier(::System::ReadOnlySpan_1<char16_t> format, ::by_ref<int32_t> digits);

  /// @brief Method TryParseBigInteger, addr 0x6537bdc, size 0x160, virtual false, abstract: false, final false
  static inline bool TryParseBigInteger(::System::ReadOnlySpan_1<char16_t> value, ::System::Globalization::NumberStyles style, ::System::Globalization::NumberFormatInfo* info,
                                        ::by_ref<::System::Numerics::BigInteger> result);

  /// @brief Method TryValidateParseStyleInteger, addr 0x6537acc, size 0x110, virtual false, abstract: false, final false
  static inline bool TryValidateParseStyleInteger(::System::Globalization::NumberStyles style, ::by_ref<::System::ArgumentException*> e);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BigNumber();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BigNumber", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BigNumber(BigNumber&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BigNumber", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BigNumber(BigNumber const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22583 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Numerics::BigNumber) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Numerics
