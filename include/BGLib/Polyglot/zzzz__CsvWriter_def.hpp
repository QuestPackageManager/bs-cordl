#pragma once
// IWYU pragma private; include "BGLib/Polyglot/CsvWriter.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(CsvWriter)
namespace System::Collections::Generic {
template <typename T> class IEnumerable_1;
}
namespace System::Collections::Generic {
template <typename T> class List_1;
}
namespace System::Text {
class StringBuilder;
}
// Forward declare root types
namespace BGLib::Polyglot {
class CsvWriter;
}
// Write type traits
MARK_REF_T(::BGLib::Polyglot::CsvWriter*);
DEFINE_IL2CPP_CLASS(::BGLib::Polyglot::CsvWriter*, "BGLib.Polyglot", "CsvWriter");
// [NullableContext(1)]
// [Nullable(0)]
// [Extension]
// Dependencies System.Object
namespace BGLib::Polyglot {
// Is value type: false
// CS Name: BGLib.Polyglot.CsvWriter
class CORDL_TYPE CsvWriter : public ::System::Object {
public:
  // Declarations
  /// [Extension]
  /// @brief Method AppendCSVLine, addr 0x35bbc58, size 0x2c, virtual false, abstract: false, final false
  static inline void AppendCSVLine(::System::Text::StringBuilder* buffer, /* [ParamArray] */ ::ArrayW<::StringW> values);

  /// [Extension]
  /// @brief Method AppendCSVLine, addr 0x35bbc2c, size 0x2c, virtual false, abstract: false, final false
  static inline void AppendCSVLine(::System::Text::StringBuilder* buffer, ::System::Collections::Generic::IEnumerable_1<::StringW>* values);

  /// @brief Method AppendElement, addr 0x35bbb98, size 0x94, virtual false, abstract: false, final false
  static inline void AppendElement(::System::Text::StringBuilder* buffer, ::StringW element);

  /// @brief Method AppendRow, addr 0x35bb590, size 0x1d0, virtual false, abstract: false, final false
  static inline void AppendRow(::StringW filePath, ::System::Collections::Generic::List_1<::StringW>* row);

  /// @brief Method AppendRowInternal, addr 0x35bb760, size 0x35c, virtual false, abstract: false, final false
  static inline void AppendRowInternal(::System::Text::StringBuilder* buffer, ::System::Collections::Generic::IEnumerable_1<::StringW>* row);

  /// @brief Method HasEscapeChars, addr 0x35bbabc, size 0xdc, virtual false, abstract: false, final false
  static inline bool HasEscapeChars(::StringW element);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr CsvWriter();

public:
  // Ctor Parameters [CppParam { name: "", ty: "CsvWriter", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  CsvWriter(CsvWriter&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "CsvWriter", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  CsvWriter(CsvWriter const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 23057 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::BGLib::Polyglot::CsvWriter) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace BGLib::Polyglot
