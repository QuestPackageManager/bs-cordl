#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Bson/BsonBinary.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Bson/zzzz__BsonBinaryType_def.hpp"
#include "Newtonsoft/Json/Bson/zzzz__BsonValue_def.hpp"
#include "beatsaber-hook/arrayw.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BsonBinary)
namespace Newtonsoft::Json::Bson {
struct BsonBinaryType;
}
// Forward declare root types
namespace Newtonsoft::Json::Bson {
class BsonBinary;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Bson::BsonBinary*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Bson::BsonBinary*, "Newtonsoft.Json.Bson", "BsonBinary");
// Dependencies Newtonsoft.Json.Bson.BsonBinaryType, Newtonsoft.Json.Bson.BsonValue
namespace Newtonsoft::Json::Bson {
// Is value type: false
// CS Name: Newtonsoft.Json.Bson.BsonBinary
class CORDL_TYPE BsonBinary : public ::Newtonsoft::Json::Bson::BsonValue {
public:
  // Declarations
  __declspec(property(get = get_BinaryType, put = set_BinaryType)) ::Newtonsoft::Json::Bson::BsonBinaryType BinaryType;

  /// @brief Field <BinaryType>k__BackingField, offset 0x29, size 0x1
  __declspec(property(get = __cordl_internal_get__BinaryType_k__BackingField,
                      put = __cordl_internal_set__BinaryType_k__BackingField)) ::Newtonsoft::Json::Bson::BsonBinaryType _BinaryType_k__BackingField;

  static inline ::Newtonsoft::Json::Bson::BsonBinary* New_ctor(::ArrayW<uint8_t> value, ::Newtonsoft::Json::Bson::BsonBinaryType binaryType);

  constexpr ::Newtonsoft::Json::Bson::BsonBinaryType const& __cordl_internal_get__BinaryType_k__BackingField() const;

  constexpr ::Newtonsoft::Json::Bson::BsonBinaryType& __cordl_internal_get__BinaryType_k__BackingField();

  constexpr void __cordl_internal_set__BinaryType_k__BackingField(::Newtonsoft::Json::Bson::BsonBinaryType value);

  /// @brief Method .ctor, addr 0x61ec3b0, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::ArrayW<uint8_t> value, ::Newtonsoft::Json::Bson::BsonBinaryType binaryType);

  /// [CompilerGenerated]
  /// @brief Method get_BinaryType, addr 0x61ec3a0, size 0x8, virtual false, abstract: false, final false
  inline ::Newtonsoft::Json::Bson::BsonBinaryType get_BinaryType();

  /// [CompilerGenerated]
  /// @brief Method set_BinaryType, addr 0x61ec3a8, size 0x8, virtual false, abstract: false, final false
  inline void set_BinaryType(::Newtonsoft::Json::Bson::BsonBinaryType value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BsonBinary();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BsonBinary", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BsonBinary(BsonBinary&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BsonBinary", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BsonBinary(BsonBinary const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13947 };

  /// [CompilerGenerated]
  /// @brief Field <BinaryType>k__BackingField, offset: 0x29, size: 0x1, def value: None
  ::Newtonsoft::Json::Bson::BsonBinaryType ____BinaryType_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Bson::BsonBinary, ____BinaryType_k__BackingField) == 0x29, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Bson::BsonBinary) == 0x30, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Bson
