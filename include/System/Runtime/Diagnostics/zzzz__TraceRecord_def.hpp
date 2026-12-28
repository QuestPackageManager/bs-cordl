#pragma once
// IWYU pragma private; include "System/Runtime/Diagnostics/TraceRecord.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
CORDL_MODULE_EXPORT(TraceRecord)
namespace System::Xml {
class XmlWriter;
}
// Forward declare root types
namespace System::Runtime::Diagnostics {
class TraceRecord;
}
// Write type traits
MARK_REF_T(::System::Runtime::Diagnostics::TraceRecord*);
DEFINE_IL2CPP_CLASS(::System::Runtime::Diagnostics::TraceRecord*, "System.Runtime.Diagnostics", "TraceRecord");
// Dependencies System.Object
namespace System::Runtime::Diagnostics {
// Is value type: false
// CS Name: System.Runtime.Diagnostics.TraceRecord
class CORDL_TYPE TraceRecord : public ::System::Object {
public:
  // Declarations
  static inline ::System::Runtime::Diagnostics::TraceRecord* New_ctor();

  /// @brief Method WriteTo, addr 0x65ddbe8, size 0x4, virtual true, abstract: false, final false
  inline void WriteTo(::System::Xml::XmlWriter* writer);

  /// @brief Method .ctor, addr 0x65d8d78, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr TraceRecord();

public:
  // Ctor Parameters [CppParam { name: "", ty: "TraceRecord", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  TraceRecord(TraceRecord&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "TraceRecord", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  TraceRecord(TraceRecord const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 22028 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Runtime::Diagnostics::TraceRecord) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Runtime::Diagnostics
