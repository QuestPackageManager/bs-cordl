#pragma once
// IWYU pragma private; include "System/Xml/Schema/AutoValidator.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/Xml/Schema/zzzz__BaseValidator_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(AutoValidator)
namespace System::Xml::Schema {
class XmlSchemaCollection;
}
namespace System::Xml {
class IValidationEventHandling;
}
namespace System::Xml {
struct ValidationType;
}
namespace System::Xml {
class XmlValidatingReaderImpl;
}
namespace System {
class Object;
}
// Forward declare root types
namespace System::Xml::Schema {
class AutoValidator;
}
// Write type traits
MARK_REF_T(::System::Xml::Schema::AutoValidator*);
DEFINE_IL2CPP_CLASS(::System::Xml::Schema::AutoValidator*, "System.Xml.Schema", "AutoValidator");
// Dependencies System.Xml.Schema.BaseValidator
namespace System::Xml::Schema {
// Is value type: false
// CS Name: System.Xml.Schema.AutoValidator
class CORDL_TYPE AutoValidator : public ::System::Xml::Schema::BaseValidator {
public:
  // Declarations
  __declspec(property(get = get_PreserveWhitespace)) bool PreserveWhitespace;

  /// @brief Method CompleteValidation, addr 0x6764f04, size 0x4, virtual true, abstract: false, final false
  inline void CompleteValidation();

  /// @brief Method DetectValidationType, addr 0x6764bd0, size 0x334, virtual false, abstract: false, final false
  inline ::System::Xml::ValidationType DetectValidationType();

  /// @brief Method FindId, addr 0x6764f08, size 0x8, virtual true, abstract: false, final false
  inline ::System::Object* FindId(::StringW name);

  static inline ::System::Xml::Schema::AutoValidator* New_ctor(::System::Xml::XmlValidatingReaderImpl* reader, ::System::Xml::Schema::XmlSchemaCollection* schemaCollection,
                                                               ::System::Xml::IValidationEventHandling* eventHandling);

  /// @brief Method Validate, addr 0x6764ae0, size 0xf0, virtual true, abstract: false, final false
  inline void Validate();

  /// @brief Method .ctor, addr 0x6764988, size 0x8c, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::XmlValidatingReaderImpl* reader, ::System::Xml::Schema::XmlSchemaCollection* schemaCollection, ::System::Xml::IValidationEventHandling* eventHandling);

  /// @brief Method get_PreserveWhitespace, addr 0x6764ad8, size 0x8, virtual true, abstract: false, final false
  inline bool get_PreserveWhitespace();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr AutoValidator();

public:
  // Ctor Parameters [CppParam { name: "", ty: "AutoValidator", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  AutoValidator(AutoValidator&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "AutoValidator", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  AutoValidator(AutoValidator const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 11541 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::System::Xml::Schema::AutoValidator) == 0x80, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace System::Xml::Schema
