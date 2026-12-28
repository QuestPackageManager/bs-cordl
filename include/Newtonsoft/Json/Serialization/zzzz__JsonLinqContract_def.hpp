#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Serialization/JsonLinqContract.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Serialization/zzzz__JsonContract_def.hpp"
CORDL_MODULE_EXPORT(JsonLinqContract)
namespace System {
class Type;
}
// Forward declare root types
namespace Newtonsoft::Json::Serialization {
class JsonLinqContract;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Serialization::JsonLinqContract*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Serialization::JsonLinqContract*, "Newtonsoft.Json.Serialization", "JsonLinqContract");
// Dependencies Newtonsoft.Json.Serialization.JsonContract
namespace Newtonsoft::Json::Serialization {
// Is value type: false
// CS Name: Newtonsoft.Json.Serialization.JsonLinqContract
class CORDL_TYPE JsonLinqContract : public ::Newtonsoft::Json::Serialization::JsonContract {
public:
  // Declarations
  /// @brief [NullableContext(1)]
  static inline ::Newtonsoft::Json::Serialization::JsonLinqContract* New_ctor(::System::Type* underlyingType);

  /// [NullableContext(1)]
  /// @brief Method .ctor, addr 0x617ac28, size 0x1c, virtual false, abstract: false, final false
  inline void _ctor(::System::Type* underlyingType);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonLinqContract();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonLinqContract", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonLinqContract(JsonLinqContract&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonLinqContract", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonLinqContract(JsonLinqContract const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13754 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Serialization::JsonLinqContract) == 0x90, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Serialization
