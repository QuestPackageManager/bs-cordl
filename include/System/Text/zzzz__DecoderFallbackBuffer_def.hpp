#pragma once
// IWYU pragma private; include "System/Text/DecoderFallbackBuffer.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DecoderFallbackBuffer)
// Forward declare root types
namespace System::Text {
class DecoderFallbackBuffer;
}
// Write type traits
MARK_REF_T(::System::Text::DecoderFallbackBuffer*);
DEFINE_IL2CPP_CLASS(::System::Text::DecoderFallbackBuffer*, "System.Text", "DecoderFallbackBuffer");
// Dependencies System.Object
namespace System::Text {
// Is value type: false
// CS Name: System.Text.DecoderFallbackBuffer
class CORDL_TYPE DecoderFallbackBuffer : public ::System::Object {
public:
  // Declarations
  __declspec(property(get = get_Remaining)) int32_t Remaining;

  /// @brief Field byteStart, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_byteStart, put = __cordl_internal_set_byteStart)) uint8_t* byteStart;

  /// @brief Field charEnd, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_charEnd, put = __cordl_internal_set_charEnd)) char16_t* charEnd;

  /// @brief Method Fallback, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline bool Fallback(::ArrayW<uint8_t> bytesUnknown, int32_t index);

  /// @brief Method GetNextChar, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline char16_t GetNextChar();

  /// @brief Method InternalFallback, addr 0x6109b00, size 0x160, virtual true, abstract: false, final false
  inline bool InternalFallback(::ArrayW<uint8_t> bytes, uint8_t* pBytes, ::by_ref<char16_t*> chars);

  /// @brief Method InternalFallback, addr 0x6109c60, size 0x140, virtual true, abstract: false, final false
  inline int32_t InternalFallback(::ArrayW<uint8_t> bytes, uint8_t* pBytes);

  /// @brief Method InternalInitialize, addr 0x61080d0, size 0x8, virtual false, abstract: false, final false
  inline void InternalInitialize(uint8_t* byteStart, char16_t* charEnd);

  /// @brief Method InternalReset, addr 0x6108378, size 0x10, virtual false, abstract: false, final false
  inline void InternalReset();

  static inline ::System::Text::DecoderFallbackBuffer* New_ctor();

  /// @brief Method Reset, addr 0x6109ad8, size 0x28, virtual true, abstract: false, final false
  inline void Reset();

  /// @brief Method ThrowLastBytesRecursive, addr 0x6109da0, size 0x3c0, virtual false, abstract: false, final false
  inline void ThrowLastBytesRecursive(::ArrayW<uint8_t> bytesUnknown);

  constexpr uint8_t* const& __cordl_internal_get_byteStart() const;

  constexpr uint8_t*& __cordl_internal_get_byteStart();

  constexpr char16_t* const& __cordl_internal_get_charEnd() const;

  constexpr char16_t*& __cordl_internal_get_charEnd();

  constexpr void __cordl_internal_set_byteStart(uint8_t* value);

  constexpr void __cordl_internal_set_charEnd(char16_t* value);

  /// @brief Method .ctor, addr 0x61094f8, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method get_Remaining, addr 0x0, size 0xffffffffffffffff, virtual true, abstract: true, final false
  inline int32_t get_Remaining();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DecoderFallbackBuffer();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DecoderFallbackBuffer", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DecoderFallbackBuffer(DecoderFallbackBuffer&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DecoderFallbackBuffer", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DecoderFallbackBuffer(DecoderFallbackBuffer const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2853 };

  /// @brief Field byteStart, offset: 0x10, size: 0x8, def value: None
  uint8_t* ___byteStart;

  /// @brief Field charEnd, offset: 0x18, size: 0x8, def value: None
  char16_t* ___charEnd;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::Text::DecoderFallbackBuffer, ___byteStart) == 0x10, "Offset mismatch!");

static_assert(offsetof(::System::Text::DecoderFallbackBuffer, ___charEnd) == 0x18, "Offset mismatch!");

static_assert(sizeof(::System::Text::DecoderFallbackBuffer) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Text
