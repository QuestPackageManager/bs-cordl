#pragma once
// IWYU pragma private; include "System/Net/Mail/DotAtomReader.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(DotAtomReader)
// Forward declare root types
namespace System::Net::Mail {
class DotAtomReader;
}
// Write type traits
MARK_REF_T(::System::Net::Mail::DotAtomReader*);
DEFINE_IL2CPP_CLASS(::System::Net::Mail::DotAtomReader*, "System.Net.Mail", "DotAtomReader");
// Dependencies System.Object
namespace System::Net::Mail {
// Is value type: false
// CS Name: System.Net.Mail.DotAtomReader
class CORDL_TYPE DotAtomReader : public ::System::Object {
public:
  // Declarations
  /// @brief Method ReadReverse, addr 0x67baec0, size 0x230, virtual false, abstract: false, final false
  static inline int32_t ReadReverse(::StringW data, int32_t index);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DotAtomReader();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DotAtomReader", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DotAtomReader(DotAtomReader&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DotAtomReader", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DotAtomReader(DotAtomReader const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 12730 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Net::Mail::DotAtomReader) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Net::Mail
