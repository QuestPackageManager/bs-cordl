#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Converters/DateTimeConverterBase.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/zzzz__JsonConverter_def.hpp"
CORDL_MODULE_EXPORT(DateTimeConverterBase)
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json::Converters {
class DateTimeConverterBase;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Converters::DateTimeConverterBase*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Converters::DateTimeConverterBase*, "Newtonsoft.Json.Converters", "DateTimeConverterBase");
// Dependencies Newtonsoft.Json.JsonConverter
namespace Newtonsoft::Json::Converters {
// Is value type: false
// CS Name: Newtonsoft.Json.Converters.DateTimeConverterBase
class CORDL_TYPE DateTimeConverterBase : public ::Newtonsoft::Json::JsonConverter {
public:
  // Declarations
  /// [NullableContext(1)]
  /// @brief Method CanConvert, addr 0x61d6694, size 0x138, virtual true, abstract: false, final false
  inline bool CanConvert(::System::Type* objectType);

  static inline ::Newtonsoft::Json::Converters::DateTimeConverterBase* New_ctor();

  /// @brief Method .ctor, addr 0x61d67cc, size 0x4, virtual false, abstract: false, final false
  inline void _ctor();

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr DateTimeConverterBase();

public:
  // Ctor Parameters [CppParam { name: "", ty: "DateTimeConverterBase", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  DateTimeConverterBase(DateTimeConverterBase&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "DateTimeConverterBase", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  DateTimeConverterBase(DateTimeConverterBase const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13898 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Converters::DateTimeConverterBase) == 0x10, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Converters
