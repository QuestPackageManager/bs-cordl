#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Converters/XProcessingInstructionWrapper.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Converters/zzzz__XObjectWrapper_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(XProcessingInstructionWrapper)
namespace System::Xml::Linq {
class XProcessingInstruction;
}
// Forward declare root types
namespace Newtonsoft::Json::Converters {
class XProcessingInstructionWrapper;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Converters::XProcessingInstructionWrapper*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Converters::XProcessingInstructionWrapper*, "Newtonsoft.Json.Converters", "XProcessingInstructionWrapper");
// [NullableContext(2)]
// [Nullable(0)]
// Dependencies Newtonsoft.Json.Converters.XObjectWrapper
namespace Newtonsoft::Json::Converters {
// Is value type: false
// CS Name: Newtonsoft.Json.Converters.XProcessingInstructionWrapper
class CORDL_TYPE XProcessingInstructionWrapper : public ::Newtonsoft::Json::Converters::XObjectWrapper {
public:
  // Declarations
  __declspec(property(get = get_LocalName)) ::StringW LocalName;

  /// @brief [Nullable(1)]
  __declspec(property(get = get_ProcessingInstruction)) ::System::Xml::Linq::XProcessingInstruction* ProcessingInstruction;

  __declspec(property(get = get_Value, put = set_Value)) ::StringW Value;

  /// @brief [NullableContext(1)]
  static inline ::Newtonsoft::Json::Converters::XProcessingInstructionWrapper* New_ctor(::System::Xml::Linq::XProcessingInstruction* processingInstruction);

  /// [NullableContext(1)]
  /// @brief Method .ctor, addr 0x61de9c4, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::System::Xml::Linq::XProcessingInstruction* processingInstruction);

  /// @brief Method get_LocalName, addr 0x61df4a4, size 0x1c, virtual true, abstract: false, final false
  inline ::StringW get_LocalName();

  /// [NullableContext(1)]
  /// @brief Method get_ProcessingInstruction, addr 0x61df428, size 0x7c, virtual false, abstract: false, final false
  inline ::System::Xml::Linq::XProcessingInstruction* get_ProcessingInstruction();

  /// @brief Method get_Value, addr 0x61df4c0, size 0x1c, virtual true, abstract: false, final false
  inline ::StringW get_Value();

  /// @brief Method set_Value, addr 0x61df4dc, size 0x38, virtual true, abstract: false, final false
  inline void set_Value(::StringW value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr XProcessingInstructionWrapper();

public:
  // Ctor Parameters [CppParam { name: "", ty: "XProcessingInstructionWrapper", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  XProcessingInstructionWrapper(XProcessingInstructionWrapper&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "XProcessingInstructionWrapper", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  XProcessingInstructionWrapper(XProcessingInstructionWrapper const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13928 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Converters::XProcessingInstructionWrapper) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Converters
