#pragma once
// IWYU pragma private; include "AYellowpaper/SerializedCollections/SerializedDictionaryAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
#include "beatsaber-hook/stringw.hpp"
CORDL_MODULE_EXPORT(SerializedDictionaryAttribute)
// Forward declare root types
namespace AYellowpaper::SerializedCollections {
class SerializedDictionaryAttribute;
}
// Write type traits
MARK_REF_T(::AYellowpaper::SerializedCollections::SerializedDictionaryAttribute*);
DEFINE_IL2CPP_CLASS(::AYellowpaper::SerializedCollections::SerializedDictionaryAttribute*, "AYellowpaper.SerializedCollections", "SerializedDictionaryAttribute");
// [Conditional("UNITY_EDITOR")]
// Dependencies System.Attribute
namespace AYellowpaper::SerializedCollections {
// Is value type: false
// CS Name: AYellowpaper.SerializedCollections.SerializedDictionaryAttribute
class CORDL_TYPE SerializedDictionaryAttribute : public ::System::Attribute {
public:
  // Declarations
  /// @brief Field KeyName, offset 0x10, size 0x8
  __declspec(property(get = __cordl_internal_get_KeyName, put = __cordl_internal_set_KeyName)) ::StringW KeyName;

  /// @brief Field ValueName, offset 0x18, size 0x8
  __declspec(property(get = __cordl_internal_get_ValueName, put = __cordl_internal_set_ValueName)) ::StringW ValueName;

  static inline ::AYellowpaper::SerializedCollections::SerializedDictionaryAttribute* New_ctor(::StringW keyName, ::StringW valueName);

  constexpr ::StringW const& __cordl_internal_get_KeyName() const;

  constexpr ::StringW& __cordl_internal_get_KeyName();

  constexpr ::StringW const& __cordl_internal_get_ValueName() const;

  constexpr ::StringW& __cordl_internal_get_ValueName();

  constexpr void __cordl_internal_set_KeyName(::StringW value);

  constexpr void __cordl_internal_set_ValueName(::StringW value);

  /// @brief Method .ctor, addr 0x34eae28, size 0x8, virtual false, abstract: false, final false
  inline void _ctor(::StringW keyName, ::StringW valueName);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr SerializedDictionaryAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "SerializedDictionaryAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  SerializedDictionaryAttribute(SerializedDictionaryAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "SerializedDictionaryAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  SerializedDictionaryAttribute(SerializedDictionaryAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 24141 };

  /// @brief Field KeyName, offset: 0x10, size: 0x8, def value: None
  ::StringW ___KeyName;

  /// @brief Field ValueName, offset: 0x18, size: 0x8, def value: None
  ::StringW ___ValueName;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::AYellowpaper::SerializedCollections::SerializedDictionaryAttribute, ___KeyName) == 0x10, "Offset mismatch!");

static_assert(offsetof(::AYellowpaper::SerializedCollections::SerializedDictionaryAttribute, ___ValueName) == 0x18, "Offset mismatch!");

static_assert(sizeof(::AYellowpaper::SerializedCollections::SerializedDictionaryAttribute) == 0x20, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace AYellowpaper::SerializedCollections
