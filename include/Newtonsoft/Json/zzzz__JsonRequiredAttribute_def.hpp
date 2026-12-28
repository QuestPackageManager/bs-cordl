#pragma once
// IWYU pragma private; include "Newtonsoft/Json/JsonRequiredAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(JsonRequiredAttribute)
// Forward declare root types
namespace Newtonsoft::Json {
class JsonRequiredAttribute;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::JsonRequiredAttribute*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::JsonRequiredAttribute*, "Newtonsoft.Json", "JsonRequiredAttribute");
// [AttributeUsage((System.AttributeTargets)384, AllowMultiple = false)]
// Dependencies System.Attribute
namespace Newtonsoft::Json {
// Is value type: false
// CS Name: Newtonsoft.Json.JsonRequiredAttribute
class CORDL_TYPE JsonRequiredAttribute : public ::System::Attribute {
public:
  // Declarations
  static inline ::Newtonsoft::Json::JsonRequiredAttribute* New_ctor();

  /// @brief Method .ctor, addr 0x611c2fc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonRequiredAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonRequiredAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonRequiredAttribute(JsonRequiredAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonRequiredAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonRequiredAttribute(JsonRequiredAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13514 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::JsonRequiredAttribute) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json
