#pragma once
// IWYU pragma private; include "Newtonsoft/Json/JsonExtensionDataAttribute.hpp"
#include "beatsaber-hook/types.hpp"
#include "../../cordl_internals/cordl_internals.hpp"
CORDL_MODULE_INIT
#include "System/zzzz__Attribute_def.hpp"
CORDL_MODULE_EXPORT(JsonExtensionDataAttribute)
// Forward declare root types
namespace Newtonsoft::Json {
class JsonExtensionDataAttribute;
}
// Write type traits
MARK_REF_T(::Newtonsoft::Json::JsonExtensionDataAttribute*);
DEFINE_IL2CPP_CLASS(::Newtonsoft::Json::JsonExtensionDataAttribute*, "Newtonsoft.Json", "JsonExtensionDataAttribute");
// [AttributeUsage((System.AttributeTargets)384, AllowMultiple = false)]
// Dependencies System.Attribute
namespace Newtonsoft::Json {
// Is value type: false
// CS Name: Newtonsoft.Json.JsonExtensionDataAttribute
class CORDL_TYPE JsonExtensionDataAttribute : public ::System::Attribute {
public:
  // Declarations
  __declspec(property(get = get_ReadData, put = set_ReadData)) bool ReadData;

  __declspec(property(get = get_WriteData, put = set_WriteData)) bool WriteData;

  /// @brief Field <ReadData>k__BackingField, offset 0x11, size 0x1
  __declspec(property(get = __cordl_internal_get__ReadData_k__BackingField, put = __cordl_internal_set__ReadData_k__BackingField)) bool _ReadData_k__BackingField;

  /// @brief Field <WriteData>k__BackingField, offset 0x10, size 0x1
  __declspec(property(get = __cordl_internal_get__WriteData_k__BackingField, put = __cordl_internal_set__WriteData_k__BackingField)) bool _WriteData_k__BackingField;

  static inline ::Newtonsoft::Json::JsonExtensionDataAttribute* New_ctor();

  constexpr bool const& __cordl_internal_get__ReadData_k__BackingField() const;

  constexpr bool& __cordl_internal_get__ReadData_k__BackingField();

  constexpr bool const& __cordl_internal_get__WriteData_k__BackingField() const;

  constexpr bool& __cordl_internal_get__WriteData_k__BackingField();

  constexpr void __cordl_internal_set__ReadData_k__BackingField(bool value);

  constexpr void __cordl_internal_set__WriteData_k__BackingField(bool value);

  /// @brief Method .ctor, addr 0x6114fd8, size 0xc, virtual false, abstract: false, final false
  inline void _ctor();

  /// [CompilerGenerated]
  /// @brief Method get_ReadData, addr 0x6114fc8, size 0x8, virtual false, abstract: false, final false
  inline bool get_ReadData();

  /// [CompilerGenerated]
  /// @brief Method get_WriteData, addr 0x6114fb8, size 0x8, virtual false, abstract: false, final false
  inline bool get_WriteData();

  /// [CompilerGenerated]
  /// @brief Method set_ReadData, addr 0x6114fd0, size 0x8, virtual false, abstract: false, final false
  inline void set_ReadData(bool value);

  /// [CompilerGenerated]
  /// @brief Method set_WriteData, addr 0x6114fc0, size 0x8, virtual false, abstract: false, final false
  inline void set_WriteData(bool value);

protected:
  // Ctor Parameters []
  // @brief default ctor
  constexpr JsonExtensionDataAttribute();

public:
  // Ctor Parameters [CppParam { name: "", ty: "JsonExtensionDataAttribute", modifiers: "&&", def_value: None, comment: None }]
  // @brief delete move ctor to prevent accidental deref moves
  JsonExtensionDataAttribute(JsonExtensionDataAttribute&&) = delete;

  // Ctor Parameters [CppParam { name: "", ty: "JsonExtensionDataAttribute", modifiers: "const&", def_value: None, comment: None }]
  // @brief delete copy ctor to prevent accidental deref copies
  JsonExtensionDataAttribute(JsonExtensionDataAttribute const&) = delete;

  /// @brief IL2CPP Metadata Type Index
  static constexpr uint32_t __IL2CPP_TYPE_DEFINITION_INDEX{ 13499 };

  /// [CompilerGenerated]
  /// @brief Field <WriteData>k__BackingField, offset: 0x10, size: 0x1, def value: None
  bool ____WriteData_k__BackingField;

  /// [CompilerGenerated]
  /// @brief Field <ReadData>k__BackingField, offset: 0x11, size: 0x1, def value: None
  bool ____ReadData_k__BackingField;

  static constexpr bool __IL2CPP_IS_VALUE_TYPE = false;
};
// Non member Declarations
#ifdef CORDL_CHECKS
static_assert(offsetof(::Newtonsoft::Json::JsonExtensionDataAttribute, ____WriteData_k__BackingField) == 0x10, "Offset mismatch!");

static_assert(offsetof(::Newtonsoft::Json::JsonExtensionDataAttribute, ____ReadData_k__BackingField) == 0x11, "Offset mismatch!");

static_assert(sizeof(::Newtonsoft::Json::JsonExtensionDataAttribute) == 0x18, "Size mismatch!");

#endif // CORDL_CHECKS
} // namespace Newtonsoft::Json
