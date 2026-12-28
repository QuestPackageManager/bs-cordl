#pragma once
// IWYU pragma private; include "System/Net/Mail/WhitespaceReader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(WhitespaceReader)
// Forward declare root types
namespace System::Net::Mail {
class WhitespaceReader;
}
// Write type traits
MARK_REF_T(::System::Net::Mail::WhitespaceReader*);
DEFINE_IL2CPP_CLASS(::System::Net::Mail::WhitespaceReader*, "System.Net.Mail", "WhitespaceReader");
// Dependencies System.Object
namespace System::Net::Mail {
// Is value type: false
// CS Name: System.Net.Mail.WhitespaceReader
class CORDL_TYPE WhitespaceReader : public ::System::Object {
public:
  // Declarations
  /// @brief Method ReadCfwsReverse, addr 0x67bbb08, size 0x2bc, virtual false, abstract: false, final false
  static inline int32_t ReadCfwsReverse(::StringW data, int32_t index);

  /// @brief Method ReadFwsReverse, addr 0x67bab34, size 0x200, virtual false, abstract: false, final false
  static inline int32_t ReadFwsReverse(::StringW data, int32_t index);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr WhitespaceReader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "WhitespaceReader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  WhitespaceReader(WhitespaceReader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "WhitespaceReader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  WhitespaceReader(WhitespaceReader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12734 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Mail::WhitespaceReader) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Mail
