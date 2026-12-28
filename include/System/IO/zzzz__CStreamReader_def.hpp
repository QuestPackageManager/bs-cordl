#pragma once
// IWYU pragma private; include "System/IO/CStreamReader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/IO/zzzz__StreamReader_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(CStreamReader)
namespace System::IO {
class Stream;
}
namespace System::Text {
class Encoding;
}
namespace System {
class TermInfoDriver;
}
// Forward declare root types
namespace System::IO {
class CStreamReader;
}
// Write type traits
MARK_REF_T(::System::IO::CStreamReader*);
DEFINE_IL2CPP_CLASS(::System::IO::CStreamReader*, "System.IO", "CStreamReader");
// Dependencies System.IO.StreamReader
namespace System::IO {
// Is value type: false
// CS Name: System.IO.CStreamReader
class CORDL_TYPE CStreamReader : public ::System::IO::StreamReader {
public:
  // Declarations
  /// @brief Field driver, offset 0x60, size 0x8
  __declspec(property(get = __cordl_internal_get_driver, put = __cordl_internal_set_driver)) ::System::TermInfoDriver* driver;

  static inline ::System::IO::CStreamReader* New_ctor(::System::IO::Stream* stream, ::System::Text::Encoding* encoding);

  /// @brief Method Peek, addr 0x605e860, size 0x8c, virtual true, abstract: false, final false
  inline int32_t Peek();

  /// @brief Method Read, addr 0x605e8ec, size 0xd8, virtual true, abstract: false, final false
  inline int32_t Read();

  /// @brief Method Read, addr 0x605e9c4, size 0x1a4, virtual true, abstract: false, final false
  inline int32_t Read(::ArrayW<char16_t> dest, int32_t index, int32_t count);

  /// @brief Method ReadLine, addr 0x605eb68, size 0x9c, virtual true, abstract: false, final false
  inline ::StringW ReadLine();

  /// @brief Method ReadToEnd, addr 0x605ec04, size 0x9c, virtual true, abstract: false, final false
  inline ::StringW ReadToEnd();

  constexpr ::System::TermInfoDriver* const& __cordl_internal_get_driver() const;

  constexpr ::System::TermInfoDriver*& __cordl_internal_get_driver();

  constexpr void __cordl_internal_set_driver(::System::TermInfoDriver* value);

  /// @brief Method .ctor, addr 0x605e734, size 0x12c, virtual false, abstract: false, final false
  inline void _ctor(::System::IO::Stream* stream, ::System::Text::Encoding* encoding);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CStreamReader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CStreamReader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CStreamReader(CStreamReader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CStreamReader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CStreamReader(CStreamReader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 3919 };

  /// @brief Field driver, offset: 0x60, size: 0x8, def value: None
  ::System::TermInfoDriver* ___driver;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::System::IO::CStreamReader, ___driver) == 0x60, "Offset mismatch!");

static_assert(sizeof(::System::IO::CStreamReader) == 0x68, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::IO
