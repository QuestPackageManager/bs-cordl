#pragma once
// IWYU pragma private; include "System/Xml/Schema/XmlSchemaInferenceException.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__XmlSchemaException_def.hpp"
#include "beatsaber-hook/stringw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(XmlSchemaInferenceException)
namespace System::Runtime::Serialization {
class SerializationInfo;
}
namespace System::Runtime::Serialization {
struct StreamingContext;
}
// Forward declare root types
namespace System::Xml::Schema {
class XmlSchemaInferenceException;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::XmlSchemaInferenceException*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::XmlSchemaInferenceException*, "System.Xml.Schema", "XmlSchemaInferenceException");
// Dependencies System.Xml.Schema.XmlSchemaException
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.XmlSchemaInferenceException
class CORDL_TYPE XmlSchemaInferenceException : public ::System::Xml::Schema::XmlSchemaException {
public:
  // Declarations
  /// @brief Method GetObjectData, addr 0x6629ef4, size 0x8, virtual true, abstract: false, final false
  inline void GetObjectData(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Xml::Schema::XmlSchemaInferenceException* New_ctor();

  static inline ::System::Xml::Schema::XmlSchemaInferenceException* New_ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  static inline ::System::Xml::Schema::XmlSchemaInferenceException* New_ctor(::StringW res, ::StringW arg);

  static inline ::System::Xml::Schema::XmlSchemaInferenceException* New_ctor(::StringW res, int32_t lineNumber, int32_t linePosition);

  /// @brief Method .ctor, addr 0x6629efc, size 0x14, virtual false, abstract: false, final false
  inline void _ctor();

  /// @brief Method .ctor, addr 0x6629eec, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Runtime::Serialization::SerializationInfo* info, ::System::Runtime::Serialization::StreamingContext context);

  /// @brief Method .ctor, addr 0x6628358, size 0xb4, virtual false, abstract: false, final false
  inline void _ctor(::StringW res, ::StringW arg);

  /// @brief Method .ctor, addr 0x6621ac4, size 0x54, virtual false, abstract: false, final false
  inline void _ctor(::StringW res, int32_t lineNumber, int32_t linePosition);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XmlSchemaInferenceException();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaInferenceException", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XmlSchemaInferenceException(XmlSchemaInferenceException&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XmlSchemaInferenceException", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XmlSchemaInferenceException(XmlSchemaInferenceException const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11664 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::XmlSchemaInferenceException) == 0xc0, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
