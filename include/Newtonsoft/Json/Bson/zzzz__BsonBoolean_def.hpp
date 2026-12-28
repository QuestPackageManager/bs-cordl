#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Bson/BsonBoolean.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Bson/zzzz__BsonValue_def.hpp"
CORDL_MODULE_EXPORT(BsonBoolean)
// Forward declare root types
namespace Newtonsoft::Json::Bson {
class BsonBoolean;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Bson::BsonBoolean*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Bson::BsonBoolean*, "Newtonsoft.Json.Bson", "BsonBoolean");
// Dependencies Newtonsoft.Json.Bson.BsonValue
namespace Newtonsoft::Json::Bson {
// Is value type: false
// CS Name: Newtonsoft.Json.Bson.BsonBoolean
class CORDL_TYPE BsonBoolean : public ::Newtonsoft::Json::Bson::BsonValue {
public:
  // Declarations
  /// @brief Field False, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_False, put = setStaticF_False)) ::Newtonsoft::Json::Bson::BsonBoolean* False;

  /// @brief Field True, offset 0xffffffff, size 0x8
  __declspec(property(get = getStaticF_True, put = setStaticF_True)) ::Newtonsoft::Json::Bson::BsonBoolean* True;

  static inline ::Newtonsoft::Json::Bson::BsonBoolean* New_ctor(bool value);

  /// @brief Method .ctor, addr 0x61ec29c, size 0x38, virtual false, abstract: false, final false
  inline void _ctor(bool value);

  static inline ::Newtonsoft::Json::Bson::BsonBoolean* getStaticF_False();

  static inline ::Newtonsoft::Json::Bson::BsonBoolean* getStaticF_True();

  static inline void setStaticF_False(::Newtonsoft::Json::Bson::BsonBoolean* value);

  static inline void setStaticF_True(::Newtonsoft::Json::Bson::BsonBoolean* value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BsonBoolean();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BsonBoolean", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BsonBoolean(BsonBoolean&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BsonBoolean", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BsonBoolean(BsonBoolean const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13945 };

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(sizeof(::Newtonsoft::Json::Bson::BsonBoolean) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Bson
