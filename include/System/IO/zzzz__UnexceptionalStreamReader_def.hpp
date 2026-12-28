#pragma once
// IWYU pragma private; include "System/IO/UnexceptionalStreamReader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__StreamReader_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(UnexceptionalStreamReader)
namespace System::IO {
class Stream;
}
namespace System::Text {
class Encoding;
}
// Forward declare root types
namespace System::IO {
class UnexceptionalStreamReader;
}
// Write type traits
MARK_REF_T(::System::IO::UnexceptionalStreamReader*);
DEFINE_IL2CPP_CLASS(::System::IO::UnexceptionalStreamReader*, "System.IO", "UnexceptionalStreamReader");
// Dependencies System.IO.StreamReader
namespace System::IO {
// Is value type: false
// CS Name: System.IO.UnexceptionalStreamReader
class CORDL_TYPE UnexceptionalStreamReader : public ::System::IO::StreamReader {
public:
  // Declarations
  /// @brief Field newline, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_newline, put = setStaticF_newline)) ::ArrayW<bool> newline;

  /// @brief Field newlineChar, offset 0xffffffff, size 0x2
  __declspec(property(get = getStaticF_newlineChar, put = setStaticF_newlineChar)) char16_t newlineChar;

  /// @brief Method CheckEOL, addr 0x605e144, size 0x1a4, virtual false, abstract: false, final false
  inline bool CheckEOL(char16_t current);

  static inline ::System::IO::UnexceptionalStreamReader* New_ctor(::System::IO::Stream* stream, ::System::Text::Encoding* encoding);

  /// @brief Method Peek, addr 0x605dda0, size 0x8c, virtual true, abstract: false, final false
  inline int32_t Peek();

  /// @brief Method Read, addr 0x605de2c, size 0x8c, virtual true, abstract: false, final false
  inline int32_t Read();

  /// @brief Method Read, addr 0x605deb8, size 0x28c, virtual true, abstract: false, final false
  inline int32_t Read(::ArrayW<char16_t> dest_buffer, int32_t index, int32_t count);

  /// @brief Method ReadLine, addr 0x605e2e8, size 0x8c, virtual true, abstract: false, final false
  inline ::StringW ReadLine();

  /// @brief Method ReadToEnd, addr 0x605e374, size 0x8c, virtual true, abstract: false, final false
  inline ::StringW ReadToEnd();

  /// @brief Method .ctor, addr 0x605dd24, size 0x7c, virtual false, abstract: false, final false
  inline void _ctor(::System::IO::Stream* stream, ::System::Text::Encoding* encoding);

  static inline ::ArrayW<bool> getStaticF_newline();

  static inline char16_t getStaticF_newlineChar();

  static inline void setStaticF_newline(::ArrayW<bool> value);

  static inline void setStaticF_newlineChar(char16_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr UnexceptionalStreamReader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "UnexceptionalStreamReader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  UnexceptionalStreamReader(UnexceptionalStreamReader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "UnexceptionalStreamReader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  UnexceptionalStreamReader(UnexceptionalStreamReader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3917 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::IO::UnexceptionalStreamReader) == 0x60, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
