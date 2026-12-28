#pragma once
// IWYU pragma private; include "System/Text/ASCIIEncoding.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Text/zzzz__Encoding_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(ASCIIEncoding)
namespace GlobalNamespace {
class ASCIIEncoding_ASCIIEncodingSealed;
}
namespace System::Text {
class DecoderNLS;
}
namespace System::Text {
class Decoder;
}
namespace System::Text {
class EncoderNLS;
}
namespace System::Text {
class Encoder;
}
// Forward declare root types
namespace System::Text {
class ASCIIEncoding;
}
// Write type traits
MARK_REF_T(::System::Text::ASCIIEncoding*);
DEFINE_IL2CPP_CLASS(::System::Text::ASCIIEncoding*, "System.Text", "ASCIIEncoding");
// Dependencies System.Text.Encoding
namespace System::Text {
// Is value type: false
// CS Name: System.Text.ASCIIEncoding
class CORDL_TYPE ASCIIEncoding : public ::System::Text::Encoding {
public:
  // Declarations
  using ASCIIEncodingSealed = ::GlobalNamespace::ASCIIEncoding_ASCIIEncodingSealed;

  /// @brief Field s_default, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_s_default, put = setStaticF_s_default)) ::GlobalNamespace::ASCIIEncoding_ASCIIEncodingSealed* s_default;

  /// @brief Method GetByteCount, addr 0x610680c, size 0x188, virtual true, abstract: false, final false
  inline int32_t GetByteCount(::ArrayW<char16_t> chars, int32_t index, int32_t count);

  /// @brief Method GetByteCount, addr 0x6106994, size 0x6c, virtual true, abstract: false, final false
  inline int32_t GetByteCount(::StringW chars);

  /// @brief Method GetByteCount, addr 0x61077f4, size 0x2fc, virtual true, abstract: false, final false
  inline int32_t GetByteCount(char16_t* chars, int32_t charCount, ::System::Text::EncoderNLS* encoder);

  /// [CLSCompliant(false)]
  /// @brief Method GetByteCount, addr 0x6106a00, size 0xd0, virtual true, abstract: false, final false
  inline int32_t GetByteCount(char16_t* chars, int32_t count);

  /// @brief Method GetBytes, addr 0x6106d18, size 0x280, virtual true, abstract: false, final false
  inline int32_t GetBytes(::ArrayW<char16_t> chars, int32_t charIndex, int32_t charCount, ::ArrayW<uint8_t> bytes, int32_t byteIndex);

  /// @brief Method GetBytes, addr 0x6106ad0, size 0x248, virtual true, abstract: false, final false
  inline int32_t GetBytes(::StringW chars, int32_t charIndex, int32_t charCount, ::ArrayW<uint8_t> bytes, int32_t byteIndex);

  /// [CLSCompliant(false)]
  /// @brief Method GetBytes, addr 0x6106f98, size 0xf8, virtual true, abstract: false, final false
  inline int32_t GetBytes(char16_t* chars, int32_t charCount, uint8_t* bytes, int32_t byteCount);

  /// @brief Method GetBytes, addr 0x6107af0, size 0x44c, virtual true, abstract: false, final false
  inline int32_t GetBytes(char16_t* chars, int32_t charCount, uint8_t* bytes, int32_t byteCount, ::System::Text::EncoderNLS* encoder);

  /// @brief Method GetCharCount, addr 0x6107090, size 0x188, virtual true, abstract: false, final false
  inline int32_t GetCharCount(::ArrayW<uint8_t> bytes, int32_t index, int32_t count);

  /// [CLSCompliant(false)]
  /// @brief Method GetCharCount, addr 0x6107218, size 0xd0, virtual true, abstract: false, final false
  inline int32_t GetCharCount(uint8_t* bytes, int32_t count);

  /// @brief Method GetCharCount, addr 0x6107f3c, size 0x158, virtual true, abstract: false, final false
  inline int32_t GetCharCount(uint8_t* bytes, int32_t count, ::System::Text::DecoderNLS* decoder);

  /// @brief Method GetChars, addr 0x61072e8, size 0x284, virtual true, abstract: false, final false
  inline int32_t GetChars(::ArrayW<uint8_t> bytes, int32_t byteIndex, int32_t byteCount, ::ArrayW<char16_t> chars, int32_t charIndex);

  /// [CLSCompliant(false)]
  /// @brief Method GetChars, addr 0x610756c, size 0xf8, virtual true, abstract: false, final false
  inline int32_t GetChars(uint8_t* bytes, int32_t byteCount, char16_t* chars, int32_t charCount);

  /// @brief Method GetChars, addr 0x61080d8, size 0x2a0, virtual true, abstract: false, final false
  inline int32_t GetChars(uint8_t* bytes, int32_t byteCount, char16_t* chars, int32_t charCount, ::System::Text::DecoderNLS* decoder);

  /// @brief Method GetDecoder, addr 0x6108580, size 0x74, virtual true, abstract: false, final false
  inline ::System::Text::Decoder* GetDecoder();

  /// @brief Method GetEncoder, addr 0x61085f4, size 0x74, virtual true, abstract: false, final false
  inline ::System::Text::Encoder* GetEncoder();

  /// @brief Method GetMaxByteCount, addr 0x6108388, size 0xfc, virtual true, abstract: false, final false
  inline int32_t GetMaxByteCount(int32_t charCount);

  /// @brief Method GetMaxCharCount, addr 0x6108484, size 0xfc, virtual true, abstract: false, final false
  inline int32_t GetMaxCharCount(int32_t byteCount);

  /// @brief Method GetString, addr 0x6107664, size 0x190, virtual true, abstract: false, final false
  inline ::StringW GetString(::ArrayW<uint8_t> bytes, int32_t byteIndex, int32_t byteCount);

  static inline ::System::Text::ASCIIEncoding* New_ctor();

  /// @brief Method SetDefaultFallbacks, addr 0x6106740, size 0x24, virtual true, abstract: false, final false
  inline void SetDefaultFallbacks();

  /// @brief Method .ctor, addr 0x6106724, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor();

  static inline ::GlobalNamespace::ASCIIEncoding_ASCIIEncodingSealed* getStaticF_s_default();

  static inline void setStaticF_s_default(::GlobalNamespace::ASCIIEncoding_ASCIIEncodingSealed* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr ASCIIEncoding();

public:
  // Ctor Parameters [CppParam { name: "", ty: "ASCIIEncoding", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  ASCIIEncoding(ASCIIEncoding&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "ASCIIEncoding", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  ASCIIEncoding(ASCIIEncoding const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 2845 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Text::ASCIIEncoding) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Text
