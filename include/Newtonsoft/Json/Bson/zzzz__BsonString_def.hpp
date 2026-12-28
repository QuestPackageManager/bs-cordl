#pragma once
// IWYU pragma private; include "Newtonsoft/Json/Bson/BsonString.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "Newtonsoft/Json/Bson/zzzz__BsonValue_def.hpp"
#include <cstdint>
CORDL_MODULE_EXPORT(BsonString)
namespace System {
class Object;
}
// Forward declare root types
namespace Newtonsoft::Json::Bson {
class BsonString;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::Bson::BsonString*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::Bson::BsonString*, "Newtonsoft.Json.Bson", "BsonString");
// Dependencies Newtonsoft.Json.Bson.BsonValue
namespace Newtonsoft::Json::Bson {
// Is value type: false
// CS Name: Newtonsoft.Json.Bson.BsonString
class CORDL_TYPE BsonString : public ::Newtonsoft::Json::Bson::BsonValue {
public:
  // Declarations
  __declspec(property(get = get_ByteCount, put = set_ByteCount)) int32_t ByteCount;

  __declspec(property(get = get_IncludeLength)) bool IncludeLength;

  /// @brief Field <ByteCount>k__BackingField, offset 0x2c, size 0x4
  __declspec(property(get = __cordl_internal_get__ByteCount_k__BackingField, put = __cordl_internal_set__ByteCount_k__BackingField)) int32_t _ByteCount_k__BackingField;

  /// @brief Field <IncludeLength>k__BackingField, offset 0x30, size 0x1
  __declspec(property(get = __cordl_internal_get__IncludeLength_k__BackingField, put = __cordl_internal_set__IncludeLength_k__BackingField)) bool _IncludeLength_k__BackingField;

  static inline ::Newtonsoft::Json::Bson::BsonString* New_ctor(::System::Object* value, bool includeLength);

  constexpr int32_t const& __cordl_internal_get__ByteCount_k__BackingField() const;

  constexpr int32_t& __cordl_internal_get__ByteCount_k__BackingField();

  constexpr bool const& __cordl_internal_get__IncludeLength_k__BackingField() const;

  constexpr bool& __cordl_internal_get__IncludeLength_k__BackingField();

  constexpr void __cordl_internal_set__ByteCount_k__BackingField(int32_t value);

  constexpr void __cordl_internal_set__IncludeLength_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x61ec02c, size 0x14, virtual false, abstract: false, final false
  inline void _ctor(::System::Object* value, bool includeLength);

  /// [CompilerGenerated]
  /// @brief Method get_ByteCount, addr 0x61ec388, size 0x8, virtual false, abstract: false, final false
  inline int32_t get_ByteCount();

  /// [CompilerGenerated]
  /// @brief Method get_IncludeLength, addr 0x61ec398, size 0x8, virtual false, abstract: false, final false
  inline bool get_IncludeLength();

  /// [CompilerGenerated]
  /// @brief Method set_ByteCount, addr 0x61ec390, size 0x8, virtual false, abstract: false, final false
  inline void set_ByteCount(int32_t value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr BsonString();

public:
  // Ctor Parameters [CppParam { name: "", ty: "BsonString", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  BsonString(BsonString&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "BsonString", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  BsonString(BsonString const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13946 };

  /// [CompilerGenerated]
  /// @brief Field <ByteCount>k__BackingField, offset: 0x2c, size: 0x4, def value: None
  int32_t ____ByteCount_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <IncludeLength>k__BackingField, offset: 0x30, size: 0x1, def value: None
  bool ____IncludeLength_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::Bson::BsonString, ____ByteCount_k__BackingField) == 0x2c, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::Bson::BsonString, ____IncludeLength_k__BackingField) == 0x30, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::Bson::BsonString) == 0x38, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json::Bson
