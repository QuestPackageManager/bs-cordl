#pragma once
// IWYU pragma private; include "System/IO/StringWriter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__TextWriter_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(StringWriter)
namespace System::Text {
class Encoding;
}
namespace System::Text {
class StringBuilder;
}
namespace System::Text {
class UnicodeEncoding;
}
namespace System::Threading::Tasks {
class Task;
}
namespace System {
class IFormatProvider;
}
// Forward declare root types
namespace System::IO {
class StringWriter;
}
// Write type traits
MARK_REF_T(::System::IO::StringWriter*);
DEFINE_IL2CPP_CLASS(::System::IO::StringWriter*, "System.IO", "StringWriter");
// [ComVisible(true)]
// Dependencies System.IO.TextWriter
namespace System::IO {
// Is value type: false
// CS Name: System.IO.StringWriter
class CORDL_TYPE StringWriter : public ::System::IO::TextWriter {
public:
  // Declarations
  __declspec(property(get = get_Encoding)) ::System::Text::Encoding* Encoding;

  /// @brief Field _isOpen, offset 0x38, size 0x1
  __declspec(property(get = __cordl_internal_get__isOpen, put = __cordl_internal_set__isOpen)) bool _isOpen;

  /// @brief Field _sb, offset 0x30, size 0x8
  __declspec(property(get = __cordl_internal_get__sb, put = __cordl_internal_set__sb)) ::System::Text::StringBuilder* _sb;

  /// @brief Field m_encoding, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_m_encoding, put = setStaticF_m_encoding)) ::System::Text::UnicodeEncoding* m_encoding;

  /// @brief Method Close, addr 0x60556dc, size 0x10, virtual true, abstract: false, final false
  inline void Close();

  /// @brief Method Dispose, addr 0x60556ec, size 0x8, virtual true, abstract: false, final false
  inline void Dispose(bool disposing);

  /// [ComVisible(false)]
  /// @brief Method FlushAsync, addr 0x6055bb0, size 0x94, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* FlushAsync();

  static inline ::System::IO::StringWriter* New_ctor();

  static inline ::System::IO::StringWriter* New_ctor(::System::IFormatProvider* formatProvider);

  static inline ::System::IO::StringWriter* New_ctor(::System::Text::StringBuilder* sb);

  static inline ::System::IO::StringWriter* New_ctor(::System::Text::StringBuilder* sb, ::System::IFormatProvider* formatProvider);

  /// @brief Method ToString, addr 0x6055c44, size 0x1c, virtual true, abstract: false, final false
  inline ::StringW ToString();

  /// @brief Method Write, addr 0x60557dc, size 0x154, virtual true, abstract: false, final false
  inline void Write(::ArrayW<char16_t> buffer, int32_t index, int32_t count);

  /// @brief Method Write, addr 0x6055930, size 0x34, virtual true, abstract: false, final false
  inline void Write(::StringW value);

  /// @brief Method Write, addr 0x60557b4, size 0x28, virtual true, abstract: false, final false
  inline void Write(char16_t value);

  /// [ComVisible(false)]
  /// @brief Method WriteAsync, addr 0x6055adc, size 0xd4, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* WriteAsync(::ArrayW<char16_t> buffer, int32_t index, int32_t count);

  /// [ComVisible(false)]
  /// @brief Method WriteAsync, addr 0x6055a20, size 0xbc, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* WriteAsync(::StringW value);

  /// [ComVisible(false)]
  /// @brief Method WriteAsync, addr 0x6055964, size 0xbc, virtual true, abstract: false, final false
  inline ::System::Threading::Tasks::Task* WriteAsync(char16_t value);

  constexpr bool const& __cordl_internal_get__isOpen() const;

  constexpr bool& __cordl_internal_get__isOpen();

  constexpr ::System::Text::StringBuilder* const& __cordl_internal_get__sb() const;

  constexpr ::System::Text::StringBuilder*& __cordl_internal_get__sb();

  constexpr void __cordl_internal_set__isOpen(bool value);

  constexpr void __cordl_internal_set__sb(::System::Text::StringBuilder* value);

  /// @brief Method .ctor, addr 0x6055484, size 0x94, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x60555f8, size 0x70, virtual false, abstract: false, final false
  inline void _ctor(::System::IFormatProvider* formatProvider);

  /// @brief Method .ctor, addr 0x6055668, size 0x74, virtual false, abstract: false, final false
  inline void _ctor(::System::Text::StringBuilder* sb);

  /// @brief Method .ctor, addr 0x6055518, size 0xe0, virtual false, abstract: false, final false
  inline void _ctor(::System::Text::StringBuilder* sb, ::System::IFormatProvider* formatProvider);

  static inline ::System::Text::UnicodeEncoding* getStaticF_m_encoding();

  /// @brief Method get_Encoding, addr 0x60556f4, size 0xc0, virtual true, abstract: false, final false
  inline ::System::Text::Encoding* get_Encoding();

  static inline void setStaticF_m_encoding(::System::Text::UnicodeEncoding* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr StringWriter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "StringWriter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  StringWriter(StringWriter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "StringWriter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  StringWriter(StringWriter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3906 };

  /// @brief Field _sb, offset: 0x30, size: 0x8, def value: None
  ::System::Text::StringBuilder* ____sb;

  /// @brief Field _isOpen, offset: 0x38, size: 0x1, def value: None
  bool ____isOpen;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::IO::StringWriter, ____sb) == 0x30, "Offset mismatch!");

static_assert(offsetof(::System::IO::StringWriter, ____isOpen) == 0x38, "Offset mismatch!");

static_assert(sizeof(::System::IO::StringWriter) == 0x40, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
