#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Schema/Extensions.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Object_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(Extensions)
namespace Newtonsoft::Json::Linq {
class JToken;
}
namespace Newtonsoft::Json::Schema {
class Extensions___c__DisplayClass0_0;
}
namespace Newtonsoft::Json::Schema {
class Extensions___c__DisplayClass1_0;
}
namespace Newtonsoft::Json::Schema {
class JsonSchema;
}
namespace Newtonsoft::Json::Schema {
class ValidationEventArgs;
}
namespace Newtonsoft::Json::Schema {
class ValidationEventHandler;
}
namespace System::Collections::Generic {
template <typename T> class IList_1;
}
namespace System {
class Object;
}
// Forward declare root types
namespace Newtonsoft::Json::Schema {
class Extensions;
}
namespace Newtonsoft::Json::Schema {
class Extensions___c__DisplayClass0_0;
}
namespace Newtonsoft::Json::Schema {
class Extensions___c__DisplayClass1_0;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Schema::Extensions*);
MARK_REF_T(::Newtonsoft::Json::Schema::Extensions___c__DisplayClass0_0*);
MARK_REF_T(::Newtonsoft::Json::Schema::Extensions___c__DisplayClass1_0*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Schema::Extensions*, "Newtonsoft.Json.Schema", "Extensions");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Schema::Extensions___c__DisplayClass0_0*, "Newtonsoft.Json.Schema", "Extensions/<>c__DisplayClass0_0");
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Schema::Extensions___c__DisplayClass1_0*, "Newtonsoft.Json.Schema", "Extensions/<>c__DisplayClass1_0");
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Schema {
// Is value type: false
// CS Name: Newtonsoft.Json.Schema.Extensions/<>c__DisplayClass0_0
class CORDL_TYPE Extensions___c__DisplayClass0_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field valid, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get_valid, put = __cordl_internal_set_valid)) bool valid;

  static inline ::Newtonsoft::Json::Schema::Extensions___c__DisplayClass0_0* New_ctor();

  /// @brief Method <IsValid>b__0, addr 0x619ae9c, size 0x8, virtual false, abstract: false, final false
  inline void _IsValid_b__0(::System::Object* sender, ::Newtonsoft::Json::Schema::ValidationEventArgs* args);

  constexpr bool const& __cordl_internal_get_valid() const;

  constexpr bool& __cordl_internal_get_valid();

  constexpr void __cordl_internal_set_valid(bool value);

  /// @brief Method .ctor, addr 0x619a99c, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Extensions___c__DisplayClass0_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Extensions___c__DisplayClass0_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Extensions___c__DisplayClass0_0(Extensions___c__DisplayClass0_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Extensions___c__DisplayClass0_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Extensions___c__DisplayClass0_0(Extensions___c__DisplayClass0_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13783 };

  /// @brief Field valid, offset: 0x10, size: 0x1, def value: None
  bool ___valid;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Schema::Extensions___c__DisplayClass0_0, ___valid) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Schema::Extensions___c__DisplayClass0_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Schema
// [CompilerGenerated]
// Dependencies System.Object
namespace Newtonsoft::Json::Schema {
// Is value type: false
// CS Name: Newtonsoft.Json.Schema.Extensions/<>c__DisplayClass1_0
class CORDL_TYPE Extensions___c__DisplayClass1_0 : public ::System::Object {
public:
  // Declarations
  /// @brief Field errors, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_errors, put = __cordl_internal_set_errors)) ::System::Collections::Generic::IList_1<::StringW>* errors;

  static inline ::Newtonsoft::Json::Schema::Extensions___c__DisplayClass1_0* New_ctor();

  /// @brief Method <IsValid>b__0, addr 0x619aea4, size 0xd4, virtual false, abstract: false, final false
  inline void _IsValid_b__0(::System::Object* sender, ::Newtonsoft::Json::Schema::ValidationEventArgs* args);

  constexpr ::System::Collections::Generic::IList_1<::StringW>* const& __cordl_internal_get_errors() const;

  constexpr ::System::Collections::Generic::IList_1<::StringW>*& __cordl_internal_get_errors();

  constexpr void __cordl_internal_set_errors(::System::Collections::Generic::IList_1<::StringW>* value);

  /// @brief Method .ctor, addr 0x619ae90, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Extensions___c__DisplayClass1_0();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Extensions___c__DisplayClass1_0", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Extensions___c__DisplayClass1_0(Extensions___c__DisplayClass1_0&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Extensions___c__DisplayClass1_0", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Extensions___c__DisplayClass1_0(Extensions___c__DisplayClass1_0 const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13784 };

  /// @brief Field errors, offset: 0x10, size: 0x8, def value: None
  ::System::Collections::Generic::IList_1<::StringW>* ___errors;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Schema::Extensions___c__DisplayClass1_0, ___errors) == 0x10, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Schema::Extensions___c__DisplayClass1_0) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Schema
// [Extension]
// [Obsolete("JSON Schema validation has been moved to its own package. See https://www.newtonsoft.com/jsonschema for more details.")]
// Dependencies System.Object
namespace Newtonsoft::Json::Schema {
// Is value type: false
// CS Name: Newtonsoft.Json.Schema.Extensions
class CORDL_TYPE Extensions : public ::System::Object {
public:
  // Declarations
  using __c__DisplayClass0_0 = ::Newtonsoft::Json::Schema::Extensions___c__DisplayClass0_0;

  using __c__DisplayClass1_0 = ::Newtonsoft::Json::Schema::Extensions___c__DisplayClass1_0;

  /// [Extension]
  /// [Obsolete("JSON Schema validation has been moved to its own package. See https://www.newtonsoft.com/jsonschema for more details.")]
  /// @brief Method IsValid, addr 0x619a8d4, size 0xc8, virtual false, abstract: false, final false
  static inline bool IsValid(::Newtonsoft::Json::Linq::JToken* source, ::Newtonsoft::Json::Schema::JsonSchema* schema);

  /// [Extension]
  /// [Obsolete("JSON Schema validation has been moved to its own package. See https://www.newtonsoft.com/jsonschema for more details.")]
  /// @brief Method IsValid, addr 0x619ad00, size 0x190, virtual false, abstract: false, final false
  static inline bool IsValid(::Newtonsoft::Json::Linq::JToken* source, ::Newtonsoft::Json::Schema::JsonSchema* schema, ::by_ref<::System::Collections::Generic::IList_1<::StringW>*> errorMessages);

  /// [Extension]
  /// [Obsolete("JSON Schema validation has been moved to its own package. See https://www.newtonsoft.com/jsonschema for more details.")]
  /// @brief Method Validate, addr 0x619ae94, size 0x8, virtual false, abstract: false, final false
  static inline void Validate(::Newtonsoft::Json::Linq::JToken* source, ::Newtonsoft::Json::Schema::JsonSchema* schema);

  /// [Extension]
  /// [Obsolete("JSON Schema validation has been moved to its own package. See https://www.newtonsoft.com/jsonschema for more details.")]
  /// @brief Method Validate, addr 0x619aae8, size 0x218, virtual false, abstract: false, final false
  static inline void Validate(::Newtonsoft::Json::Linq::JToken* source, ::Newtonsoft::Json::Schema::JsonSchema* schema, ::Newtonsoft::Json::Schema::ValidationEventHandler* validationEventHandler);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr Extensions();

public:
  // Ctor Parameters [CppParam { name: "", ty: "Extensions", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  Extensions(Extensions&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "Extensions", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  Extensions(Extensions const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13785 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Schema::Extensions) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Schema
